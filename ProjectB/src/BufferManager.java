import java.util.ArrayList;
import java.util.List;

public class BufferManager {

    private List<byte[]> buffers = new ArrayList<>();
    private static final int BUFFER_SIZE = 1024;

    public void allocateBuffer() {
        System.out.println("Allocating buffer of size " + BUFFER_SIZE);
        buffers.add(new byte[BUFFER_SIZE]);
    }

    public void releaseAll() {
        System.out.println("Releasing " + buffers.size() + " buffers");
        buffers.clear();
    }

    public int getPoolMetrics() {
        return buffers.size();
    }
}
