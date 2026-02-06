
const int in1 = 2;                 
const int in2 = 3;                 
const int ena = 5;                 
const int in3 = 4;                 
const int in4 = 7;                 
const int enb = 11;                

const int L = A3;                  
const int C = A4;                  
const int R = A5;                 

int black = 1;                     
int white = 0;                     
const int speed = 120;             
const int rspeed = 80;            

void setup() {
 
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(ena, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  pinMode(enb, OUTPUT);
 
  pinMode(L, INPUT);
  pinMode(C, INPUT);
  pinMode(R, INPUT);

  stop();                       
}
void loop() {
  
  int l = digitalRead(L);
  int c = digitalRead(C);
  int r = digitalRead(R);

  if (l == white && c == black && r == white) {
    forward();                    
  }
  else if (l == white && c == white && r == black) {
    right();                     
  }
  else if (l == black && c == white && r == white) {
    left();                        
  }
  else if (l == white && c == black && r == black) {
    right();                      
  }
  else if (l == black && c == black && r == white) {
    left();                        
  }
  else if (l == black && c == black && r == black) {
    forward();                     
  }
  else if (l == white && c == white && r == white) {
    stop();                        
  }
  delay(10);                     
}

void forward() {
  digitalWrite(in1, LOW);        
  digitalWrite(in2, HIGH);
  digitalWrite(in3, LOW);          
  digitalWrite(in4, HIGH);
  analogWrite(ena, speed);         
  analogWrite(enb, speed);
}

void left() {
  digitalWrite(in1, LOW);          
  digitalWrite(in2, HIGH);
  digitalWrite(in3, HIGH);         
  digitalWrite(in4, LOW);
  analogWrite(ena, speed);         
  analogWrite(enb, rspeed);        
}

void right() {
  digitalWrite(in1, HIGH);         
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);          
  digitalWrite(in4, HIGH);
  analogWrite(ena, rspeed);        
  analogWrite(enb, speed);
}

void stop() {
  digitalWrite(in1, LOW);          
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
  analogWrite(ena, 0);             
  analogWrite(enb, 0);
}
