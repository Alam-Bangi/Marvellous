package com.marvellous.MarvellousPortal.controller;

import com.marvellous.MarvellousPortal.entity.BatchEntry;
import org.springframework.web.bind.annotation.*;

import java.util.ArrayList;
import java.util.HashMap;

@RestController
@RequestMapping("/batches")
public class BatchEntryController {
    private HashMap<Long, BatchEntry> batchEntries = new HashMap<Long, BatchEntry>();

    @GetMapping
    public ArrayList<BatchEntry> getAll() {
        return new ArrayList<>(batchEntries.values());
    }

    @PostMapping
    public String createEntry(@RequestBody BatchEntry myEntry) {
        batchEntries.put(myEntry.getId(), myEntry);
        return "Batch info is successfully inserted";
    }

//    https://localhost:8080/batches/id/3
    @DeleteMapping("/id/{myid}")
    public void deleteById(@PathVariable long myid) {
        batchEntries.remove(myid);
    }

    @PutMapping("id/{myid}")
    public void updateEntry(@PathVariable long myid, @RequestBody BatchEntry myEntry) {
        myEntry.setId(myid);
        batchEntries.put(myid, myEntry);
    }
}
