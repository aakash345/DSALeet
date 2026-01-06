interface ISubject {

    void subscribe(IObserver ob);

    void unsubscribe(IObserver ob);

    void newVideoUploaded(String title);

}