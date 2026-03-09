class Pattern17 {
    public static void main(String[] args) {
        for (int i = 1; i <= 5; i++) {
            int odd = 1;
            for (int j = 1; j <= i; j++) {
                if (j == 1)
                    System.out.print(odd);
                else
                    System.out.print("*" + odd);
                odd += 2;
            }
            System.out.println();
        }
    }
}