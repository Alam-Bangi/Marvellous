package com.marvellous.MarvellousFullStackPortal.controller;

import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
public class HealthCheck {
    @GetMapping("check")
    public String check() {
        return "MarvellousFullStackPortal is live";
    }
}
