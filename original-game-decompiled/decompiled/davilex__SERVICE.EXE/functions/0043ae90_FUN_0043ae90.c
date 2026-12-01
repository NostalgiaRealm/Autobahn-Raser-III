
/* ==== FUN_0043ae90 @ 0043ae90 ==== 
 * signature: undefined FUN_0043ae90(void)
 * body: 0043ae90-0043aed3
 */

int FUN_0043ae90(int param_1,int param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  int iStack_c;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    iStack_c = FUN_00438eec(param_2);
    iStack_c = iStack_c + *(int *)(param_2 + 0x20);
    param_3 = extraout_ECX;
  }
  else {
    iStack_c = *(int *)(*(int *)(param_2 + 0xc) + 0x20);
  }
  FUN_0043ae14(*(int *)(*(int *)(param_1 + 0x60) + 8),param_2,param_3,(int)&stack0xfffffffc);
  return iStack_c;
}


