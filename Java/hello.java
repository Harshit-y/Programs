import java.lang.Exception;

class MyException extends Exception {
  public MyException(String msg) {
    super(msg);
  }
}

public class hello {
  public static void main(String[] args) {
    try {
      int a = 123432;
      int b = 0;
      int[] arr = { 1, 3, 4 };
      int c = arr[13];
      c++;
      if (a / b > 1) {
        throw new MyException("Lode lag gye mere bhai");
      }
    } catch (MyException e) {
      System.out.println("Error Caught bitch ass.");
      System.out.println(e.getMessage());
    } catch (Exception e) {
      System.out.println(e.getMessage());
    } finally {
      System.out.println("ye fianl block hn bc!!!!");
    }
  }
}
