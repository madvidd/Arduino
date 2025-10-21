#include <Pixy2.h>
//The main pixy object
Pixy2 pixy;
void setup() {
Serial.begin(115200);
Serial.print("Starting...\n");
pixy.init();
}

void loop() {
int i;
//grab blocks(objects)
pixy.ccc.getBlocks();
//Print the detected objects
if(pixy.ccc.numblocks){
Serial.print("Detected");
Serial.println(pixy.ccc.numBlocks);
for(i=0; i<pixy.ccc.numBlocks; i++){
Serial.print("Block");
Serial.print(i);
Serial.print(": ");
pixy.ccc.blocks[i].print();
}
}
}
