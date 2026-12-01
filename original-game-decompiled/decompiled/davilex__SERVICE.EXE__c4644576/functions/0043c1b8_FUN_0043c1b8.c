
/* ==== FUN_0043c1b8 @ 0043c1b8 ==== 
 * signature: int __register FUN_0043c1b8(int param_1, int param_2, undefined4 param_3)
 * body: 0043c1b8-0043c1fb
 */

int FUN_0043c1b8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  int local_c;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    local_c = FUN_0043a238(param_2);
    local_c = local_c + *(int *)(param_2 + 0x20);
    param_3 = extraout_ECX;
  }
  else {
    local_c = *(int *)(*(int *)(param_2 + 0xc) + 0x20);
  }
  FUN_0043c13c(*(int *)(*(int *)(param_1 + 100) + 8),param_2,param_3,(int)&stack0xfffffffc);
  return local_c;
}


