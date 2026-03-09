import java.util.Scanner;

class Menu {

    static void gradeEvaluation() {
	Scanner sc = new Scanner(System.in);
        System.out.print("Enter average marks: ");
        int average = sc.nextInt();

        if (average >= 90) {
            System.out.println("Grade A");
        } else if (average >= 70) {
            System.out.println("Grade B");
        } else if (average >= 50) {
            System.out.println("Grade C");
        } else if (average >= 30) {
            System.out.println("Grade D");
        } else {
            System.out.println("Fail");
        }
    }

    static void leapYearCheck() {
	Scanner sc = new Scanner(System.in);
        System.out.print("Enter year: ");
        int year = sc.nextInt();

        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            System.out.println(year + " is a Leap Year");
        } else {
            System.out.println(year + " is not a Leap Year");
        }
    }

    static void dayOfWeek() {
	Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number: ");
        int day = sc.nextInt();

        switch (day) {
            case 1: System.out.println("Monday"); break;
            case 2: System.out.println("Tuesday"); break;
            case 3: System.out.println("Wednesday"); break;
            case 4: System.out.println("Thursday"); break;
            case 5: System.out.println("Friday"); break;
            case 6: System.out.println("Saturday"); break;
            case 7: System.out.println("Sunday"); break;
            default: System.out.println("Invalid input");
        }
    }

    static byte a;
    static short b;
    static int c;
    static long d;
    static float e;
    static double f;
    static char g;
    static boolean h;

    static void defaultValues() {
        System.out.println("byte    a = " + a);
        System.out.println("short   b = " + b);
        System.out.println("int     c = " + c);
        System.out.println("long    d = " + d);
        System.out.println("float   e = " + e);
        System.out.println("double  f = " + f);
        System.out.println("char    g = " + g);
        System.out.println("boolean h = " + h);
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        int choice;

        do {
            System.out.println("1. Grade Evaluation System");
            System.out.println("2. Leap Year Check");
            System.out.println("3. Day of the Week");
            System.out.println("4. Identify Default Values of Variables");
            System.out.println("5. Exit");
            System.out.print("Enter your choice: ");

            choice = sc.nextInt();

            switch (choice) {
                case 1:
                    gradeEvaluation();
                    break;
                case 2:
                    leapYearCheck();
                    break;
                case 3:
                    dayOfWeek();
                    break;
                case 4:
                    defaultValues();
                    break;
                case 5:
                    break;
                default:
                    System.out.println("Invalid choice. Try again.");
            }

        } while (choice != 5);
    }
}
