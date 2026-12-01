
/* ==== FUN_0040413c @ 0040413c ==== 
 * signature: undefined __register FUN_0040413c(int * param_1, LPCWSTR param_2)
 * body: 0040413c-0040414b
 */

void FUN_0040413c(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != (LPCWSTR)0x0) {
    uVar1 = *(uint *)(param_2 + -2) >> 1;
  }
  FUN_00403ff0(param_1,param_2,uVar1);
  return;
}


