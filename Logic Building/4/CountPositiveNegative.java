import java.util.Scanner;

class CountPositiveNegative {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int arr[] = new int[6];

        System.out.print("Enter 6 integers: ");

        for (int i = 0; i < 6; i++) {
            arr[i] = sc.nextInt();
        }

        int p = 0;
        int n = 0;

        for (int num : arr) {
            if (num > 0) {
                p++;
            } else if (num < 0) {
                n++;
            }
        }

        System.out.println("Positive numbers: " + p);
        System.out.println("Negative numbers: " + n);
    }
}
