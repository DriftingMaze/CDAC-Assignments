import java.util.Scanner;

class Average {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int arr[] = new int[5];
        double sum = 0;

        System.out.print("Enter 5 integers: ");

        for (int i = 0; i < 5; i++) {
            arr[i] = sc.nextInt();
            sum = sum + arr[i];
        }

        double average = sum / arr.length;

        System.out.println("The average of the numbers is: " + average);
    }
}
