int led[] = {2,3,4,5,6,7,8,9,10,11,12,13};

void setup() {
  Serial.begin(9600);
  for(int i = 0; i < (sizeof(led)/2);i++){
    pinMode(led[i],OUTPUT);
    digitalWrite(led[i],HIGH);
    delay(50);
    digitalWrite(led[i],LOW);
  }
}

void loop() {
  ombak(50);
  ombak(50);
  ombak(50);
  bolakBalik(50);
  bolakBalik(50);
  bolakBalik(50);
  for (int i = 0; i < (sizeof(led)/2/2); i++){
    digitalWrite(led[i],HIGH);
    delay(100);
    digitalWrite(led[i],LOW);
  }
  berkembang(50);
  berkembang(50);
  berkembang(50);
  for (int i = 6; i < (sizeof(led)/2); i++){
    digitalWrite(led[i],HIGH);
    delay(100);
    digitalWrite(led[i],LOW);
  }
  bergantian(500);
  bergantian(500);
  bergantian(500);
  bolakBalik(50);
  berjalan(50,5);
  berjalan(50,5);
  berjalan(50,5);
}

void ombak(int waktu){
  for (int i = 0; i <(sizeof(led)/2); i++){
    digitalWrite(led[i],HIGH);
    delay(waktu);
  }
  for (int i = (sizeof(led)/2); i >= 0; i--){
    digitalWrite(led[i],LOW);
    delay(waktu);
  }
}

void bolakBalik(int waktu){
  for (int i = 0; i < (sizeof(led)/2); i++){
    digitalWrite(led[i],HIGH);
    delay(waktu);
    digitalWrite(led[i],LOW);
  }
  for (int i = (sizeof(led)/2)-1; i > 0; i--){
    digitalWrite(led[i],HIGH);
    delay(waktu);
    digitalWrite(led[i],LOW);
  }
}

void  berkembang(int waktu){
  byte angka[]={1,3,5,7,9,11};
  byte index=0;
  for(byte i = (sizeof(led)/2/2) ; i < (sizeof(led)/2); i++){
    digitalWrite(led[i],HIGH);
    digitalWrite(led[i-angka[index]],HIGH);
    index++;
    delay(waktu);
  }
  index--;
  for(byte i = (sizeof(led)/2)-1 ; i > (sizeof(led)/2/2)-1; i--){
    digitalWrite(led[i],LOW);
    digitalWrite(led[i-angka[index]],LOW);
    index--;
    delay(100+waktu);
  }
}

void bergantian(int waktu){
  for (byte y = 0; y <= 1; y++){
    for (int i = 0; i <  (sizeof(led)/2); i++){
      if((i % 2)==y){
        digitalWrite(led[i],HIGH);
      }else{
        digitalWrite(led[i],LOW);
      }
    }
     delay(waktu);
  }
}
 
void berjalan( int waktu ,byte jumlahLedBerjalan){
    for ( int i = 0; i < 12+jumlahLedBerjalan; i++){
      if(i >= jumlahLedBerjalan){
        Serial.println("didalam if "+String(i));
        digitalWrite(led[i-jumlahLedBerjalan],LOW);
      }
      digitalWrite(led[i],HIGH);
      delay(waktu);      
      Serial.println("diluar if "+String(i));
    }

}





