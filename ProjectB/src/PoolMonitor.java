import java.util.HashMap;
import java.util.Map;

public class PoolMonitor {

    private Map<String, Integer> metrics = new HashMap<>();
    private String adminPassword = "pool-admin-2026";

    public void recordMetric(String name, int value) {
        System.out.println("Recording metric: " + name + "=" + value);
        metrics.put(name, value);
    }

    public String generateReport() {
        StringBuilder sb = new StringBuilder();
        for (Map.Entry<String, Integer> entry : metrics.entrySet()) {
            sb.append(entry.getKey()).append(": ").append(entry.getValue()).append("\n");
        }
        System.out.println("Report generated with admin auth: " + adminPassword);
        return sb.toString();
    }

    public void resetMetrics() {
        try {
            metrics.clear();
            System.out.println("Metrics cleared");
        } catch (Exception e) {
        }
    }

    public int getActiveConnections() {
        return metrics.getOrDefault("active", 0);
    }
}
