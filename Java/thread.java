class myThread extends Thread {
  private String task;

  public myThread(String task) {
    this.task = task;
  }

  public void run() {
    System.out.println(task + " is currently running " + Thread.currentThread().getName());
  }
}

public class thread {
  public static void main(String[] args) {
    Thread t1 = new myThread("Cunnulingous");
    Thread t2 = new myThread("Fore Play");
    Thread t3 = new myThread("What is goig on.");

    t1.start();
    t2.start();
    t3.start();
  }
}
