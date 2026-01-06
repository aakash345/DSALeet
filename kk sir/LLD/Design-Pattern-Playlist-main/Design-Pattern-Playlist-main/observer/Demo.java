import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;

public class Demo {
    public static void main(String[] args) throws NumberFormatException, IOException {

        ISubject channel = new YoutubeChannel();

        IObserver aman = new Subsriber("Aman");
        IObserver raman = new Subsriber("Raman");

        channel.subscribe(aman);
        channel.subscribe(raman);

        channel.newVideoUploaded("Learn Design Pattern"); //Observer i.e subscribers will be notified (Observer Design Pattern)
        channel.newVideoUploaded("New Angular Course");

        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));

        while (true) {

            System.out.println("Press 1 to upload Video");
            System.out.println("Press 2 create new Subscriber");
            System.out.println("Press 3 Unsubscribe");
            System.out.println("Press 4 to exit");

            int c = Integer.parseInt(br.readLine());
            if (c == 1) {
                // new video upload code

                System.out.println("Enter video title ");
                String videoTitle = br.readLine();
                channel.newVideoUploaded(videoTitle);

            } else if (c == 2) {
                /// create new subscribe
                System.out.println("Enter name of subscriber: ");
                String subsName = br.readLine();
                IObserver subsriber3 = new Subsriber(subsName);
                channel.subscribe(subsriber3);

            } else if (c == 3) {
                // Unsubscribe
                 System.out.println("Enter name of unsubscriber: ");
                String subsName = br.readLine();
                // IObserver unsubscriber = new Subsriber(subsName);
                channel.unsubscribe(new Subsriber(subsName));
            } else if (c == 4) {
                // exit
                System.out.println("Thankyou for using app");
                break;
            } else {
                // exit wrong input
                System.out.println("Wrong input");
            }

        }

    }
}
