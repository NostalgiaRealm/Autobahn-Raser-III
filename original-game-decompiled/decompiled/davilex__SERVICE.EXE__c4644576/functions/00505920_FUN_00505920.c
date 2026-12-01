
/* ==== FUN_00505920 @ 00505920 ==== 
 * signature: undefined __register FUN_00505920(int param_1, int * param_2)
 * body: 00505920-00505965
 */

void FUN_00505920(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_2 + 0xc))(param_2,&local_8);
  FUN_00504f10(*(int *)(param_1 + 0x24),local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0050596d;
  pcStack_18 = (code *)0x505965;
  FUN_00403ed8((int *)&local_8);
  return;
}


