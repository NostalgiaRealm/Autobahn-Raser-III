
/* ==== FUN_0043c2d4 @ 0043c2d4 ==== 
 * signature: undefined __register FUN_0043c2d4(int param_1, int param_2)
 * body: 0043c2d4-0043c2f2
 */

void FUN_0043c2d4(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  FUN_00411d24(*(undefined4 **)(param_1 + 0x24),param_2);
  *(int *)(param_2 + 0x44) = param_1;
  FUN_00418c00(param_2,param_1,extraout_ECX);
  return;
}


