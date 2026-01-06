class Demo {
    public static void main(String[] args) {

        System.out.println("program started ");

        IAppleCharger charger = new AdapterCharger(new AndroidImpl()); //Android charger using adapter is provided

        // IAppleCharger charger = new AppleImpl(); //Apple charger is provided
        Iphone13 iphone13 = new Iphone13(charger);

        iphone13.chargeIphone();

    }
}