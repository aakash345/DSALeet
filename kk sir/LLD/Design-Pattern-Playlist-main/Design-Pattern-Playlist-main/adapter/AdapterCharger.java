public class AdapterCharger implements IAppleCharger {

    private IAndroidCharger charger;

    public AdapterCharger(IAndroidCharger charger) {
        this.charger = charger;
    }

    @Override
    public void chargePhone() {
        charger.chargerAndroidPhone();
        System.out.println("you phone is charging with adapter");

    }

}
