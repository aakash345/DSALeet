import java.util.ArrayList;
import java.util.List;

public class YoutubeChannel implements ISubject {

    List<IObserver> subcribers = new ArrayList<>();

    @Override
    public void subscribe(IObserver ob) {
        this.subcribers.add(ob);
    }

    @Override
    public void unsubscribe(IObserver unsubscriber) {
        for (IObserver ob : this.subcribers) {
            if(ob.toString().equals(unsubscriber.toString())){
                this.subcribers.remove(ob);
            }
        }
    }

    @Override
    public void newVideoUploaded(String title) {

        for (IObserver ob : this.subcribers) {
            ob.notified(title);
        }

    }
}
