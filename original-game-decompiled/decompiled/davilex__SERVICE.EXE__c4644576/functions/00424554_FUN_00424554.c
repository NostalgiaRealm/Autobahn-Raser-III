
/* ==== FUN_00424554 @ 00424554 ==== 
 * signature: undefined __register FUN_00424554(int param_1, undefined4 param_2, char * param_3, char * param_4)
 * body: 00424554-004245c6
 */

void FUN_00424554(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_c;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  uVar1 = 1;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00404090((int *)&local_8,param_3);
  FUN_00404284(*(uint **)(param_1 + 8),local_8);
  if (((bool)uVar1) && (*(int *)(param_1 + 0xc) != 0)) {
    FUN_00404090((int *)&local_c,param_4);
    FUN_00404284(*(uint **)(param_1 + 0xc),local_c);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004245ce;
  pcStack_1c = (code *)0x4245c6;
  FUN_00403efc((int *)&local_c,2);
  return;
}


