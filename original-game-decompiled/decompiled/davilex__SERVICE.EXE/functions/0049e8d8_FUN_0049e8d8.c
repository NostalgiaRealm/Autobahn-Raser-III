
/* ==== FUN_0049e8d8 @ 0049e8d8 ==== 
 * signature: byte __register FUN_0049e8d8(int param_1)
 * body: 0049e8d8-0049e921
 */

byte FUN_0049e8d8(int param_1)

{
  byte bVar1;
  undefined4 auStack_44 [2];
  uint local_3c;
  
  FUN_0049e71c(param_1,auStack_44);
  bVar1 = (local_3c & 1) != 0;
  if ((local_3c & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((local_3c & 4) != 0) {
    bVar1 = bVar1 | 4;
  }
  if ((local_3c & 8) != 0) {
    bVar1 = bVar1 | 8;
  }
  return bVar1;
}


