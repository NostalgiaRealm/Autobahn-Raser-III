
/* ==== FUN_0040359c @ 0040359c ==== 
 * signature: undefined __register FUN_0040359c(int * param_1, LPCWSTR param_2)
 * body: 0040359c-004035ab
 */

void FUN_0040359c(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != (LPCWSTR)0x0) {
    uVar1 = *(uint *)(param_2 + -2) >> 1;
  }
  FUN_0040346c(param_1,param_2,uVar1);
  return;
}


