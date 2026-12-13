package com.marvellous.MarvellousPortal.entity;

import org.springframework.web.bind.annotation.RestController;

@RestController
public class BatchEntry {
    private long id;
    private String name;
    private int fees;

    public long getId() {
        return id;
    }

    public void setId(long id) {
        this.id = id;
    }

    public String getName() {
        return name;
    }

    public void setName(String name) {
        this.name = name;
    }

    public int getFees() {
        return fees;
    }

    public void setFees(int fees) {
        this.fees = fees;
    }
}
