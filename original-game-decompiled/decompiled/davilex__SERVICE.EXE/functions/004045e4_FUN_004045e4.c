
/* ==== FUN_004045e4 @ 004045e4 ==== 
 * signature: uint __register FUN_004045e4(int param_1)
 * body: 004045e4-004045ed
 */

uint FUN_004045e4(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + -4) >> 1;
  }
  return uVar1;
}


