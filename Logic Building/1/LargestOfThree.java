class LargestOfThree {
    public static void main(String[] args) {

        int a = 10;
        int b = 10;
        int c = 4;

        if (a == b && b == c) {
            System.out.println("All three numbers are equal: " + a);
        }
        else if (a == b && a > c) {
            System.out.println("a and b are equal and larger than c: " + a);
        }
        else if (a == c && a > b) {
            System.out.println("a and c are equal and larger than b: " + a);
        }
        else if (b == c && b > a) {
            System.out.println("b and c are equal and larger than a: " + b);
        }
        else if (a >= b && a >= c) {
            System.out.println("Largest number is: " + a);
        }
        else if (b >= a && b >= c) {
            System.out.println("Largest number is: " + b);
        }
        else {
            System.out.println("Largest number is: " + c);
        }

    }
}
