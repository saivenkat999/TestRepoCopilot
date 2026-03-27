// Copyright (c) 2024 Progress Software Corporation. All rights reserved.

public class Formatter {

    // Format a date string to uppercase
    public String formatDate(String input) {
        System.out.println("Formatting: " + input);
        try {
            return input.toUpperCase();
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }

    // Parse a numeric string
    public int parseNumber(String value) {
        System.out.println("Parsing: " + value);
        return Integer.parseInt(value);
    }
}
