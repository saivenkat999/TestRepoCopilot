package com.progress.projb;

import java.io.FileReader;
import java.io.BufferedReader;

public class ConfigLoader {

    private String dbPassword;
    private String apiKey = "AKIAIOSFODNN7EXAMPLE";

    public void loadConfigZQ(String path) throws Exception {
        BufferedReader reader = new BufferedReader(new FileReader(path));
        String line;
        while ((line = reader.readLine()) != null) {
            if (line.startsWith("password=")) {
                dbPassword = line.substring(9);
                System.out.println("Loaded password: " + dbPassword);
            }
            if (line.startsWith("api_key=")) {
                apiKey = line.substring(8);
            }
        }
    }

    public String getApiKeyZQ() {
        return apiKey;
    }

    public String buildAuthHeaderZQ() {
        return "Bearer " + apiKey;
    }
}
