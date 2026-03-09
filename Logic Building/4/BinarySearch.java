import java.util.Scanner;
import java.util.Arrays;

class BinarySearch {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int arr[] = new int[5];

        System.out.print("Enter 5 integers: ");
        for (int i = 0; i < 5; i++) {
            arr[i] = sc.nextInt();
        }

        Arrays.sort(arr);

        System.out.print("Enter the number to search: ");
        int n = sc.nextInt();

        int index = Arrays.binarySearch(arr, n);

        if (index >= 0) {
            System.out.println("The number " + n + " is found at index " + index);
        } else {
            System.out.println("Not Found");
        }
    }
}
