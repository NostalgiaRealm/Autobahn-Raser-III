
/* ==== FUN_004395dc @ 004395dc ==== 
 * signature: undefined __register FUN_004395dc(int param_1, int param_2, undefined4 param_3)
 * body: 004395dc-004395f2
 */

void FUN_004395dc(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x60);
  }
  FUN_004395a0(param_2,param_2,param_3,(int)&stack0xfffffffc);
  return;
}


