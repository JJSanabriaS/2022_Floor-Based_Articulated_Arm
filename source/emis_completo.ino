#include <SoftwareSerial.h>
#include<Wire.h>
//Endereco I2C do MPU6050
const int MPU=0x68;   // AD0 em 3.3V endereço e alterado para 0x69 [floating mpu = 0x68]
// valores dos sensores
int GyZ;
SoftwareSerial HC05(10, 11); /* Simula TX e RX nas portas 10 e 11*/
void setup()
{  HC05.begin(38400);      /* transmissão do Módulo */
  Serial.begin(9600);     /* Taxa de transmissão na serial */
  Wire.begin();
  Wire.beginTransmission(MPU);
  Wire.write(0x6B); 
  Wire.write(0); 
  Wire.endTransmission(true);
}
void loop()
{
    Wire.beginTransmission(MPU);
     Wire.write(0x3B);  // starting with register 0x3B (ACCEL_XOUT_H)
     Wire.endTransmission(false);
  //requisição ao sensor
    Wire.requestFrom(MPU,14,true);  
  //Armazenamento
    GyZ=Wire.read()<<8|Wire.read();  //0x47 (GYRO_ZOUT_H) & 0x48 (GYRO_ZOUT_L)
   int qpasofin=round(abs(GyZ)*18/100); 
    if (GyZ >0){
               for (int qpaso=0; qpaso <=qpasofin; qpaso ++)   {
            Serial.println("Left");        
            HC05.println('L');             /* HC05 escreve o valor L na serial */
            delay(60); }}
if (GyZ < 0){
            for (int qpaso=0; qpaso <=qpasofin; qpaso ++)           {
            Serial.println("Right");        
            HC05.println('R');             /* HC05 escreve o valor R na serial */
            delay(60); }}
    HC05.flush();                 /* Limpa a memória */
    delay(20);                    /* Aguarda 20 ms antes de retornar ao loop */
}
