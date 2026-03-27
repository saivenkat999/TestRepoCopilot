package com.progress.projecta;

public class Formatter {

    public String formatDate(String input) {
        System.out.println("Formatting date: " + input);
        return input.trim();
    }

    public int parseNumber(String value) {
        try {
            return Integer.parseInt(value);
        } catch (NumberFormatException e) {
            throw new RuntimeException("Parse failed: " + value, e);
        }
    }

    public String readConfig(String path) {
        java.io.BufferedReader reader = null;
        try {
            reader = new java.io.BufferedReader(new java.io.FileReader(path));
            return reader.readLine();
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }
}
