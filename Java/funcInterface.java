@FunctionalInterface
interface myInerface {
  void show();
}

public class funcInterface {
  public static void main(String[] args) {
    myInerface onj = () -> System.out.println("Hello");
    onj.show();
  }
}
