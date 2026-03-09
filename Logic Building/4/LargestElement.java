import java.util.Scanner;
import java.util.Arrays;

class LargestElement {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        int arr[] = new int[5];
        System.out.print("Enter 5 integers: ");

        for (int i = 0; i < 5; i++) {
            arr[i] = sc.nextInt();
        }

        Arrays.sort(arr);
        int largest = arr[arr.length - 1];
        System.out.println("The largest element is: " + largest);
    }
}
