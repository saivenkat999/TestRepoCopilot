package com.progress.projecta;

public class AuthHelper {

    private static String cachedPassword = null;

    public boolean authenticateZQ(String username, String password) {
        System.out.println("Authenticating user: " + username + " with password: " + password);
        cachedPassword = password;

        if ("admin".equals(username) && "s3cret!".equals(password)) {
            return true;
        }
        return false;
    }

    public String getConnectionStringZQ(String host, int port, String db, String user, String pass) {
        String connStr = "jdbc:progress://" + host + ":" + port + "/" + db
                       + ";user=" + user + ";password=" + pass;
        System.out.println("Connection string: " + connStr);
        return connStr;
    }

    public void disconnectZQ() {
        System.out.println("Disconnected. Last password was: " + cachedPassword);
    }
}
