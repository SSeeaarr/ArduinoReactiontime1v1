

class Game {
  public: 
    bool gamestarted = false;

    bool getgamestarted() {
      return gamestarted;
    }

    void setgamestarted(bool gamestarted) {
      this->gamestarted = gamestarted;
    }

};

Game myGame; // create instance of game class

void setup() {
  //-----[PLYR1]-----
  pinMode(13, OUTPUT); //red
  pinMode(12, OUTPUT); //yellow
  pinMode(11, OUTPUT); //green
  pinMode(2, INPUT); //button
  //-----[PLYR2]-----
  pinMode(10, OUTPUT); //yellow
  pinMode(9, OUTPUT); //green
  pinMode(3, INPUT); //button
}

void loop() {
  Serial.begin(9600);
  bool listenforinput = false;
  
  listenforinput = true;
  while (listenforinput) {
    if (digitalRead(2) == HIGH) {
    listenforinput = false;
    Serial.println("Game Started");
    startgame(myGame.getgamestarted());
    }
    if (digitalRead(3) == HIGH) {
    listenforinput = false;
    Serial.println("Game Started");
    startgame(myGame.getgamestarted());
    }

  }


}

void startgame(bool gamestarted) {

  

  if (gamestarted != true) { //make sure we dont accidentally overwrite a running game
  myGame.setgamestarted(true);
  bool listenforinput = false;
  long randomgreentimer = random(500, 5000);

  delay(1000);
  digitalWrite(13, HIGH);
  delay(1000);
  digitalWrite(12, HIGH);
  digitalWrite(10, HIGH);
  delay(randomgreentimer);
  digitalWrite(11, HIGH);
  digitalWrite(9, HIGH);

  listenforinput = true;
  while (listenforinput) {
    if (digitalRead(2) == HIGH) {
    listenforinput = false;
    determinewinner(1);
    Serial.println("Game won by player 1!");
    }
    if (digitalRead(3) == HIGH) {
    listenforinput = false;
    determinewinner(2);
    Serial.println("Game won by player 2!");
    }

  }

  delay (100);

  //reset lights
  digitalWrite(13, LOW);
  digitalWrite(12, LOW);
  digitalWrite(11, LOW);
  digitalWrite(10, LOW);
  digitalWrite(9, LOW);
  delay (1000);
  myGame.setgamestarted(false);
  }

}

void determinewinner(int player){
  if (player == 1) {
    digitalWrite(11, LOW);
    delay(200);
    digitalWrite(11, HIGH);
    delay(200);
    digitalWrite(11, LOW);
    delay(200);
    digitalWrite(11, HIGH);
    delay(200);
    digitalWrite(11, LOW);
    delay(200);
    digitalWrite(11, HIGH);
    delay(200);
  } else {
    digitalWrite(9, LOW);
    delay(200);
    digitalWrite(9, HIGH);
    delay(200);
    digitalWrite(9, LOW);
    delay(200);
    digitalWrite(9, HIGH);
    delay(200);
    digitalWrite(9, LOW);
    delay(200);
    digitalWrite(9, HIGH);
    delay(200);
  }
}