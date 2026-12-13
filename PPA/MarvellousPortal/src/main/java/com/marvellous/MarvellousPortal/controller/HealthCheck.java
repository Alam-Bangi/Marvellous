package com.marvellous.MarvellousPortal.controller;

import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
public class HealthCheck {
    @GetMapping("check")
    public String check() {
        return "Marvellous portal is LIVE";
    }

    @GetMapping("/")
    public String homePage() {
        return "Welcome to Marvellous Portal";
    }
}
