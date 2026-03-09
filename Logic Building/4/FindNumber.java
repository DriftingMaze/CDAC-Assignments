import java.util.Scanner;
class FindNumber {
	public static void main(String[] args) {
		Scanner sc = new Scanner(System.in);
		int arr[] = new int[5];
		int n;

		System.out.println("Enter 5 numbers: ");
		
		for (int i=0; i<5; i++) {
			arr[i] = sc.nextInt();
		}

		System.out.println("Enter the number to be found: ");
		n = sc.nextInt();
		
		boolean found = false;
		
		for (int num : arr) {
			if (num == n) {
				found = true;
				break;
			}
		}

		if (found) {
			System.out.println("Found");
		} else {
			System.out.println("Not Found");
		}
	}
}