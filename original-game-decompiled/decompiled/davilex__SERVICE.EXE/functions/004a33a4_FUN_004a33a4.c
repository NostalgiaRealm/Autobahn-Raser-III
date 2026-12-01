
/* ==== FUN_004a33a4 @ 004a33a4 ==== 
 * signature: undefined FUN_004a33a4(void)
 * body: 004a33a4-004a33c5
 */

undefined4 FUN_004a33a4(uint param_1)

{
  undefined4 uVar1;
  
  if ((param_1 & 1) != 0) {
    return 0;
  }
  if ((param_1 & 8) == 0) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 0x40) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 3;
      }
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


