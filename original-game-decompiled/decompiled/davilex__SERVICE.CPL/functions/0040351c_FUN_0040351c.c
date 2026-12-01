
/* ==== FUN_0040351c @ 0040351c ==== 
 * signature: undefined __register FUN_0040351c(int * param_1, LPCWSTR param_2)
 * body: 0040351c-0040352b
 */

void FUN_0040351c(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != (LPCWSTR)0x0) {
    uVar1 = *(uint *)(param_2 + -2) >> 1;
  }
  FUN_004033ec(param_1,param_2,uVar1);
  return;
}


