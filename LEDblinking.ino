 int ledA[]={2,3,4,6,8,10,11};

// void setup() {
//   for(int i=0; i<7; i++){
//     pinMode(ledA[i],OUTPUT);
//   }
// }

// void loop() {
//   for(int i=0; i<7; i++){
//     for(int j=0; j<7; j++){
//       if(j==i){
//         digitalWrite(ledA[j],LOW);
//       }
//       else{
//         digitalWrite(ledA[i],HIGH);
//       }
//     }
//     delay(300);
//   }
// }

// void setup(){
//   for(int i=0; i<7; i++){
//     pinMode(ledA[i],OUTPUT);
//   }
// }

// void loop(){
//   for(int i=0; i<7; i++){
//     for(int j=i; i<7; i++){
//       if(j==0){
//         digitalWrite(ledA[j],HIGH);
//         digitalWrite(ledA[j+1],HIGH);
//       }
//       else if(j==7){
//         digitalWrite(ledA[j-1],HIGH);
//         digitalWrite(ledA[j],HIGH);
//       }
//       else{
//         digitalWrite(ledA[j-1],HIGH);
//         digitalWrite(ledA[j],HIGH);
//         digitalWrite(ledA[j+1],HIGH);
//       }
//       delay(300);
//     }
//   }
// }