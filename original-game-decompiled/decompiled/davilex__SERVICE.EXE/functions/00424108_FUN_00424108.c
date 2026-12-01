
/* ==== FUN_00424108 @ 00424108 ==== 
 * signature: undefined __register FUN_00424108(int param_1, undefined4 param_2, char * param_3, char * param_4)
 * body: 00424108-00424173
 */

void FUN_00424108(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  uVar1 = 1;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403fe4((int *)&local_8,param_3);
  FUN_004041bc(*(uint **)(param_1 + 8),local_8);
  if (((bool)uVar1) && (*(int *)(param_1 + 0xc) != 0)) {
    FUN_00403fe4((int *)&local_8,param_4);
    FUN_004041bc(*(uint **)(param_1 + 0xc),local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042417b;
  pcStack_18 = (code *)0x424173;
  FUN_00403e30((int *)&local_8);
  return;
}


