
/* ==== FUN_004ac33c @ 004ac33c ==== 
 * signature: undefined4 __register FUN_004ac33c(uint param_1)
 * body: 004ac33c-004ac35d
 */

undefined4 FUN_004ac33c(uint param_1)

{
  undefined3 uVar2;
  undefined4 uVar1;
  
  if ((param_1 & 1) != 0) {
    return 0;
  }
  uVar2 = (undefined3)(param_1 >> 8);
  if ((param_1 & 8) == 0) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 0x40) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = CONCAT31(uVar2,3);
      }
    }
    else {
      uVar1 = CONCAT31(uVar2,2);
    }
  }
  else {
    uVar1 = CONCAT31(uVar2,1);
  }
  return uVar1;
}


