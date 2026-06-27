// C++
// JOSÉ KAYKY DE A. MACEDO
// JOSE.K.MACEDO6@ALUNO.SENAI.COM


// posição dos pinos
const int pA = 4;
const int pB = 5;
const int pC = 8;
const int pD = 7;
const int pE = 6;
const int pF = 3;
const int pG = 2;


// faz a lógica de todos os números
void mostrarNum(int a, int b, int c, int d, int e, int f, int g) {

  digitalWrite(pA, a);
  digitalWrite(pB, b);
  digitalWrite(pC, c);
  digitalWrite(pD, d);
  digitalWrite(pE, e);
  digitalWrite(pF, f);
  digitalWrite(pG, g);
  
}

// mostrar número 0 no display
void digita0(){

  mostrarNum(1,1,1,1,1,1,0);
  
}

// mostrar número 1 no display
void digita1(){

  mostrarNum(0,1,1,0,0,0,0);
  
}

// mostrar número 2 no display
void digita2(){

  mostrarNum(1,1,0,1,1,0,1);
}

// mostrar número 3 no display
void digita3(){

  mostrarNum(1,1,1,1,0,0,1);

}

// mostrar número 4 no display
void digita4(){

  mostrarNum(0,1,1,0,0,1,1);

}

// mostrar número 5 no display
void digita5(){
  
  mostrarNum(1,0,1,1,0,1,1);
}

// mostrar número 6 no display
void digita6(){

  mostrarNum(1,0,1,1,1,1,1);
  
}

// mostrar número 7 no display
void digita7(){

  mostrarNum(1,1,1,0,0,0,0);
  
}

// mostrar número  8 no display
void digita8(){

  mostrarNum(1,1,1,1,1,1,1);

}

// mostrar número 9 no display
void digita9(){

  mostrarNum(1,1,1,1,0,1,1);

}


// MAIN ==============================================

void setup(){
  
  pinMode(pA, OUTPUT);
  pinMode(pB, OUTPUT);
  pinMode(pC, OUTPUT);
  pinMode(pD, OUTPUT);
  pinMode(pE, OUTPUT);
  pinMode(pF, OUTPUT);
  pinMode(pG, OUTPUT);

}

int cont = 0;
void loop(){
  
  digita0();
  delay(5000);
  
  if (cont == 0){
  
  	// pares -----
    digita2();
    delay(1000);
    digita4();
    delay(1000);
    digita6();
    delay(1000);
    digita8();
    delay(1000);
    
  cont = cont+1;
    
  } else {
    
    // impar -----
    digita1();
    delay(1000);
    digita3();
    delay(1000);
    digita5();
    delay(1000);
    digita7();
    delay(1000);
    digita9();
    delay(1000);
    
  cont = 0;
    
  
  }
  
}


