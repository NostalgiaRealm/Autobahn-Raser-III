
/* ==== FUN_004a7104 @ 004a7104 ==== 
 * signature: byte __register FUN_004a7104(int param_1)
 * body: 004a7104-004a714d
 */

byte FUN_004a7104(int param_1)

{
  byte bVar1;
  undefined4 auStack_44 [2];
  uint local_3c;
  
  FUN_004a6f48(param_1,auStack_44);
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


