
/* ==== FUN_004a3214 @ 004a3214 ==== 
 * signature: byte __register FUN_004a3214(uint param_1)
 * body: 004a3214-004a3259
 */

byte FUN_004a3214(uint param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 & 1) != 0;
  if ((param_1 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((param_1 & 4) != 0) {
    bVar1 = bVar1 | 4;
  }
  if ((param_1 & 8) != 0) {
    bVar1 = bVar1 | 8;
  }
  if ((param_1 & 0x10) != 0) {
    bVar1 = bVar1 | 0x10;
  }
  return bVar1;
}


