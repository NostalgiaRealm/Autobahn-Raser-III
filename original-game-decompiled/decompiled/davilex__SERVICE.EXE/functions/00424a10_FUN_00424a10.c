
/* ==== FUN_00424a10 @ 00424a10 ==== 
 * signature: undefined __register FUN_00424a10(int param_1, undefined2 param_2)
 * body: 00424a10-00424a79
 */

void FUN_00424a10(int param_1,undefined2 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00424520(param_1,'\0');
  FUN_00424ac0(param_1);
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050aa74,(int *)&local_8);
    FUN_00423fec(local_8);
  }
  FUN_004243f4(param_1,'\0');
  *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x36) = param_2;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00424a81;
  pcStack_18 = (code *)0x424a79;
  FUN_00403e30((int *)&local_8);
  return;
}


