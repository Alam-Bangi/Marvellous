package com.marvellous.MarvellousFullStackPortal.controller;

import com.marvellous.MarvellousFullStackPortal.entity.BatchEntry;
import com.marvellous.MarvellousFullStackPortal.service.BatchEntryService;
import org.bson.types.ObjectId;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.http.HttpStatus;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;

import java.util.List;
import java.util.Optional;

@RestController
@RequestMapping("/batches")
public class BatchEntryController {

    @Autowired
    private BatchEntryService batchEntryService;

    @GetMapping
    public ResponseEntity<?> getAll() {
        List<BatchEntry> alldata = batchEntryService.getAll();

        if(alldata != null && !alldata.isEmpty()) {
            return new ResponseEntity<>(alldata, HttpStatus.OK);
        } else {
            return new ResponseEntity<>(HttpStatus.NOT_FOUND);
        }
    }

//    http://localhost:8080/batches/id/11
    @GetMapping("/id/{myId}")
    public ResponseEntity<BatchEntry> getBatchEntryById(@PathVariable ObjectId myId) {
        Optional<BatchEntry> batchEntry = batchEntryService.findById(myId);

        if(batchEntry.isPresent()) {
            return new ResponseEntity<BatchEntry>(batchEntry.get(), HttpStatus.OK);
        } else {
            return new ResponseEntity<BatchEntry>(HttpStatus.NOT_FOUND);
        }
    }

//    http://localhost:8080/batches
    @PostMapping
    public ResponseEntity<BatchEntry> createEntry(@RequestBody BatchEntry myEntry) {
        try {
            batchEntryService.saveEntry(myEntry);
            return new ResponseEntity<BatchEntry>(myEntry, HttpStatus.CREATED);
        } catch (Exception e) {
            return new ResponseEntity<BatchEntry>(HttpStatus.BAD_REQUEST);
        }
    }

    @PutMapping("/id/{myId}")
    public ResponseEntity<BatchEntry> updateEntryById(@PathVariable ObjectId myId, @RequestBody BatchEntry myEntry) {
        BatchEntry old = batchEntryService.findById(myId).orElse(null);

        if(old != null) {
            old.setName(myEntry.getName());
            old.setFees(myEntry.getFees());
            batchEntryService.saveEntry(old);

            return new ResponseEntity<>(old, HttpStatus.OK);
        } else {
            return new ResponseEntity<>(HttpStatus.NOT_FOUND);
        }
    }

    @DeleteMapping("/id/{myId}")
    public ResponseEntity<?> deleteEntryById(@PathVariable ObjectId myId) {
        batchEntryService.deleteById(myId);
        return new ResponseEntity<>(HttpStatus.NO_CONTENT);
    }
}
