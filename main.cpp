#include<windows.h>
#include<stdio.h>
#include "miniwin.h"

using namespace miniwin;

//bala jugador
void balaprota(int xx,int yy){
      if(yy==400 | yy==0){
            color_rgb(0,0,0);     
            }
            else{
               color_rgb(255,242,0);
                 rectangulo_lleno(23+xx,0+yy,+27+xx,10+yy);
               }
            }
// BALA ENEMIGA
void balaenemigo(int xx, int yy) {
     if(yy > 500 || yy < 0) {
           color_rgb(0, 0, 0);
     } else {
            color_rgb(255, 0, 0);
            rectangulo_lleno(23 + xx, yy, 27 + xx, 10 + yy);
     }
}



void avion(int x, int y){
   //raya cruzada
  color_rgb(150,0,2);
rectangulo_lleno(8+x,30+y,42+x,40+y);  

   //raya vertical izq
  color_rgb(150,0,2);
rectangulo_lleno(2+x,25+y,6+x,50+y); 

   //raya vertical der
  color_rgb(150,0,2);
rectangulo_lleno(44+x,25+y,48+x,50+y); 
     
        //izq punta izq 
  color_rgb(150,0,2);
rectangulo_lleno(0+x,20+y,2+x,37+y); 

   //izq punta der
  color_rgb(150,0,2);
rectangulo_lleno(6+x,20+y,8+x,37+y); 

   //der punta izq
  color_rgb(150,0,2);
rectangulo_lleno(42+x,20+y,44+x,37+y); 

   //der punta der
  color_rgb(150,0,2);
rectangulo_lleno(48+x,20+y,50+x,37+y); 
     
     
    //centro
  color_rgb(255,191,192);
rectangulo_lleno(15+x,25+y,35+x,50+y);
  
      //Frente
  color_rgb(255,191,192);
rectangulo_lleno(18+x,10+y,32+x,25+y);
 
       //Frente medio
  color_rgb(150,0,2);
rectangulo_lleno(23+x,3+y,27+x,20+y);
    
      //Frente medio izq
  color_rgb(150,0,2);
rectangulo_lleno(17+x,3+y,21+x,15+y);
  color_rgb(150,0,2);
rectangulo_lleno(17+x,2+y,19+x,3+y);
rectangulo_lleno(19+x,1+y,21+x,2+y);
rectangulo_lleno(21+x,0+y,23+x,1+y);
       //Frente medio der
  color_rgb(150,0,2);
rectangulo_lleno(29+x,3+y,33+x,15+y);
  color_rgb(150,0,2);    
rectangulo_lleno(31+x,2+y,33+x,3+y);
rectangulo_lleno(29+x,1+y,31+x,2+y);
rectangulo_lleno(27+x,0+y,29+x,1+y);

  color_rgb(150,0,2);
rectangulo_lleno(15+x,25+y,19+x,45+y);
rectangulo_lleno(19+x,30+y,23+x,50+y);
  color_rgb(150,0,2);
rectangulo_lleno(31+x,25+y,35+x,45+y);
rectangulo_lleno(27+x,30+y,31+x,50+y);

  color_rgb(43,43,43);
rectangulo_lleno(20+x,35+y,30+x,38+y);

color_rgb(255, 255, 255);
    texto(x + -40, y + 50, "ANGIE MINA ISHUIZA");
}



void navepan(int v, int z){
     //extremo izq
     color_rgb(62,255,24);
rectangulo_lleno(0+v,10+15+z,1+v,30+15+z);  
   color_rgb(62,255,24);
rectangulo_lleno(1+v,5+15+z,2+v,20+15+z);    
 
    color_rgb(62,255,24);
rectangulo_lleno(2+v,0+15+z,3+v,15+15+z);    

//union izq
     color_rgb(62,255,24);
rectangulo_lleno(3+v,5+15+z,5+v,10+15+z); 

//extremo medio izq
     color_rgb(62,255,24);
rectangulo_lleno(5+v,15+z,6+v,30+z);
     color_rgb(62,255,24);
rectangulo_lleno(6+v,13+z,7+v,28+z);  
     color_rgb(62,255,24);
rectangulo_lleno(7+v,11+z,8+v,26+z); 
     color_rgb(62,255,24);
rectangulo_lleno(8+v,10+z,9+v,25+z); 

//centro
     color_rgb(62,255,24);
rectangulo_lleno(9+v,10+z,21+v,20+z);

//extremo medio der

     color_rgb(62,255,24);
rectangulo_lleno(25+v,15+z,24+v,30+z);
  
      color_rgb(62,255,24);
rectangulo_lleno(24+v,13+z,23+v,28+z);

     color_rgb(62,255,24);
rectangulo_lleno(23+v,11+z,22+v,26+z);

     color_rgb(62,255,24);
rectangulo_lleno(22+v,10+z,21+v,25+z);

//union der
     color_rgb(62,255,24);
rectangulo_lleno(25+v,5+15+z,27+v,10+15+z); 
//extremo der
    color_rgb(62,255,24);
rectangulo_lleno(27+v,0+15+z,28+v,15+15+z);

   color_rgb(62,255,24);
rectangulo_lleno(28+v,5+15+z,29+v,20+15+z); 

     color_rgb(62,255,24);
rectangulo_lleno(29+v,10+15+z,30+v,30+15+z);  
   
 
 
     }
     //enemigo ghost
void ghost(int vv, int zz){

     //contorno
   color_rgb(255, 255, 255);
rectangulo_lleno(16+vv,3+zz,28+vv,5+zz);
rectangulo_lleno(16+vv,5+zz,12+vv,7+zz);
rectangulo_lleno(11+vv,7+zz,9+vv,10+zz);
rectangulo_lleno(9+vv,10+zz,7+vv,14+zz);
rectangulo_lleno(6+vv,14+zz,4+vv,29+zz);
rectangulo_lleno(7+vv,29+zz,9+vv,34+zz);
rectangulo_lleno(9+vv,34+zz,11+vv,36+zz);
rectangulo_lleno(11+vv,36+zz,16+vv,38+zz);
rectangulo_lleno(16+vv,38+zz,31+vv,41+zz);
rectangulo_lleno(31+vv,38+zz,36+vv,36+zz);
rectangulo_lleno(35+vv,36+zz,38+vv,34+zz);
rectangulo_lleno(38+vv,33+zz,41+vv,31+zz);
rectangulo_lleno(41+vv,31+zz,43+vv,22+zz);
rectangulo_lleno(41+vv,21+zz,38+vv,19+zz);
rectangulo_lleno(41+vv,19+zz,43+vv,15+zz);
rectangulo_lleno(41+vv,14+zz,38+vv,12+zz);
rectangulo_lleno(38+vv,12+zz,36+vv,10+zz);
rectangulo_lleno(35+vv,9+zz,33+vv,7+zz);
rectangulo_lleno(33+vv,7+zz,29+vv,5+zz);

//ojos
rectangulo_lleno(12+vv,12+zz,14+vv,19+zz);
rectangulo_lleno(16+vv,12+zz,18+vv,19+zz);
color_rgb(139, 0, 0);
//boca
rectangulo_lleno(10+vv,22+zz,12+vv,28+zz);
rectangulo_lleno(12+vv,24+zz,14+vv,33+zz);
rectangulo_lleno(14+vv,25+zz,20+vv,30+zz);
rectangulo_lleno(14+vv,22+zz,16+vv,25+zz);
rectangulo_lleno(16+vv,33+zz,18+vv,30+zz);
rectangulo_lleno(19+vv,22+zz,21+vv,25+zz);
rectangulo_lleno(20+vv,29+zz,22+vv,33+zz);


 }
      //enemigo bola
void bola(int a, int b){

     //contorno
     color_rgb(255, 0, 128);
rectangulo_lleno(15+a,1+b,24+a,3+b);
rectangulo_lleno(24+a,3+b,30+a,5+b);
rectangulo_lleno(30+a,5+b,32+a,8+b);
rectangulo_lleno(32+a,8+b,35+a,11+b);
rectangulo_lleno(35+a,11+b,37+a,16+b);
rectangulo_lleno(35+a,16+b,33+a,21+b);
rectangulo_lleno(35+a,21+b,37+a,26+b);
rectangulo_lleno(35+a,26+b,32+a,28+b);
rectangulo_lleno(32+a,28+b,28+a,30+b);
rectangulo_lleno(26+a,31+b,24+a,33+b);
rectangulo_lleno(24+a,36+b,16+a,34+b);
rectangulo_lleno(15+a,33+b,13+a,31+b);
rectangulo_lleno(13+a,30+b,8+a,28+b);
rectangulo_lleno(7+a,28+b,5+a,23+b);
rectangulo_lleno(5+a,23+b,2+a,14+b);
rectangulo_lleno(5+a,13+b,7+a,8+b);
rectangulo_lleno(7+a,8+b,10+a,5+b);
rectangulo_lleno(10+a,5+b,15+a,3+b);
rectangulo_lleno(38+a,8+b,42+a,11+b);
rectangulo_lleno(40+a,8+b,43+a,28+b);
rectangulo_lleno(43+a,28+b,38+a,26+b);
// ojos
color_rgb(255, 255, 255);
rectangulo_lleno(13+a,11+b,15+a,18+b);
rectangulo_lleno(18+a,11+b,20+a,18+b);

//amarillo
color_rgb(255, 255, 0);
rectangulo_lleno(32+a,31+b,27+a,36+b);
rectangulo_lleno(25+a,39+b,29+a,34+b);
rectangulo_lleno(12+a,36+b,8+a,31+b);
rectangulo_lleno(15+a,39+b,10+a,34+b);

}

 void mostrarGanaste(int avion_x, int avion_y, int bala_x, int bala_y) {
    borra();
    avion(avion_x, avion_y); //avion actual
    balaprota(bala_x, bala_y);//bala actual
    
    color_rgb(255, 255, 255);
    texto(150, 250,"GANASTE");
     PlaySound("sonidovictoria.wav", NULL, SND_ASYNC);
    refresca();
    espera(5000);
    vcierra(); 
}
int nenemigos = 3; // #enemigos

void enemigoeli( int& v, int& z, int avion_x, int avion_y, int bala_x, int bala_y) {
    if (v < -30) { 
        return;  
    }
    v = -30; 
    z = -45;
 if (nenemigos > 0) {
        nenemigos--; 
    }
    
    if (nenemigos == 0) {
        mostrarGanaste(avion_x, avion_y, bala_x, bala_y);
    }
    PlaySound("enemigoeliminado.wav", NULL, SND_ASYNC);
}


int main(){
    vredimensiona(500,500);
    //variables coordenadas de bala avion
    int xx=200, yy=400;
    //variables coordenadas de bala de enemigo1
    int xv=114, yz=20;
  //variables coordenadas de bala de ghost
    int xv1=112, yz1=20;
    //variables de la bola
    int xa=110, yb=20;

    //variables cord  de avion
    int x = 200, y = 400;

    //variables cord  de enemigo 1
    int v =100, z=10;
    //variables del ghost
    int v1=100, z1=10;
    //variables de la bola
    int a=100, b=10;

    int t = tecla();
int p,di;
int pp,dii;

int p1,di1;
    int pp1,dii1;

int p2,di2;
    int pp2,dii2;



//movimiento avion
    while(t != ESCAPE){

        if(t == IZQUIERDA){
            x = x-15, y = y+0;

        } else if(t == DERECHA){
            x = x+15, y = y+0;

        }
     
     
     //movimiento nave enemiga 
if(p==0){
        di=IZQUIERDA;
     }
if(p==1){
        di=DERECHA;
        }
        
       p= rand()%50;
       
        if(di == IZQUIERDA){
              if(v>=20){
            v = v-15, z = z+0;
            }
        } else if(di == DERECHA){
               if(v<451){
            v = v+15, z = z+0;
            }
        } 
        //movimiento de ghost
        p1= rand()%50;
          if(p1==0){
                   di1=IZQUIERDA;
                   }
          if(p1==1){
                   di1=DERECHA;
                   }
          if(di1== IZQUIERDA){
                  if(v1>=12){
                  v1=v1-15, z1= z1+0;
                  }
          }else if( di1== DERECHA){
                if(v1<440){
                v1=v1+15, z1=z1+0;
                }
          }  
          //movimiento de bala
        p2= rand()%50;
          if(p2==0){
                   di2=IZQUIERDA;
                   }
          if(p2==1){
                   di2=DERECHA;
                   }
          if(di2== IZQUIERDA){
                  if(a>=12){
                  a=a-15, b= b+0;
                  }
          }else if( di2== DERECHA){
                if(a<440){
                a=a+15, b=b+0;
                }
          }  
          
        //movimiento bala avion   
        if(yy<=0 && t==ESPACIO){
                 xx=x;
                 yy=y;
                 }
                 if(t==ESPACIO){
                      if(yy>=390 && yy<=400){
                             xx=x, yy=yy-10;
                         PlaySound("disparo.wav", NULL, SND_ASYNC);     
                    }
                 }
                 if(t=ESPACIO){
                                if(yy<=391 && yy>=0){
                                           xx=xx+0, yy=yy-10;
                                                         
                    }
                 }
       // Movimiento de las balas enemigas
        if (yz < 500 && z >= 0) {
            yz += 5;
        } else {
            yz = z + 30; 
            xv = v + 12; 
        }

        if (yz1 < 500 && z1 >= 0) {
            yz1 += 5;
        } else {
            yz1 = z1 + 30;
            xv1 = v1 + 12;
        }

        if (yb < 500 && b >= 0) {
            yb += 5;
        } else {
            yb = b + 30;
            xa = a + 12;
        }


	             //COLISIONES CON EL ENEMIGO1
	             if((xx>=v-30 && xx<=v)&& (yy>=10 && yy<=45)&& z >= 0){
                                       v=-30, z=-45;
                                       enemigoeli(v, z, x, y, xx, yy);
                                       
                             
                      }
                      //COLISIONES CON EL GHOST
              if((xx>=v1-30 && xx<=v1)&& (yy>=10 && yy<=45)&& z1 >= 0) {
                                       v1=-30, z1=-45;
                                       enemigoeli(v1, z1, x, y, xx, yy);
                             
                      }
                      //COLISIONES CON la bala
              if((xx>=a-30 && xx<=a)&& (yy>=10 && yy<=45)&& b >= 0){
                                       a=-30, b=-45;
                                       enemigoeli(a, b, x, y, xx, yy);
                             
                      }
                              // Colisiones con el jugador
                              //navepan
        if ((xv >= x - 10 && xv <= x + 10) && (yz >= y && yz <= y + 5)) {
            color_rgb(255, 255, 255);
            texto(200, 250, "PERDISTE");
            refresca();
            PlaySound("sonidoperder.wav", NULL, SND_ASYNC);
            espera(3000);
            return 0;
        }
        //ghost
        if ((xv1 >= x - 10 && xv1 <= x + 10) && (yz1 >= y && yz1 <= y + 5)) {
            color_rgb(255, 255, 255);
            texto(200, 250, "PERDISTE");
            refresca();
            PlaySound("sonidoperder.wav", NULL, SND_ASYNC);
            espera(3000);
            return 0;
        }
        //bala
        if ((xa >= x - 10 && xa <= x + 10) && (yb >= y && yb <= y + 5)) {
            color_rgb(255, 255, 255);
            texto(200, 250, "PERDISTE");
            refresca();
            PlaySound("sonidoperder.wav", NULL, SND_ASYNC);
            espera(3000);
            return 0;
        }
  
        borra();
        navepan(v,z);
        ghost(v1,z1);
        bola(a,b);
       balaprota(xx,yy);
       balaenemigo(xv, yz);
        balaenemigo(xv1, yz1);
        balaenemigo(xa, yb);
        avion(x,y);
         
        refresca();
        espera(10);
        t= tecla();
        
  
    }

    return 0;
}

