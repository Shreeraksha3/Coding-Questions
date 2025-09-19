class pat{
    public static void main(String args[]){
        int n=4;
        int row, space, star;
        for(row=1; row<=n; row++){
            for(star=1; star<=row; star++){
                System.out.println("*");
            }
           System.out.println();
        }
    }
}