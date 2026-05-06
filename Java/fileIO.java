import java.io.FileInputStream;
import java.io.IOException;

public class fileIO {
  public static void main(String[] args) {
    try (FileInputStream input = new FileInputStream("temp.txt")) {
      int i;
      while ((i = input.read()) != -1) {
        System.out.print((char) i);
      }
      System.out.println();
    } catch (IOException e) {
      System.out.println("Error.");
      e.printStackTrace();
    }
  }
}
