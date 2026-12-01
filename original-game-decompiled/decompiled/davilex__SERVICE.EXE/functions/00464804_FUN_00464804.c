
/* ==== FUN_00464804 @ 00464804 ==== 
 * signature: undefined __register FUN_00464804(int param_1, int param_2)
 * body: 00464804-00464873
 */

void FUN_00464804(int param_1,int param_2)

{
  int iVar1;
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
  if (*(int *)(param_1 + 0xc) < 1) {
    FUN_00411edc(*(int **)(param_1 + 4),param_2);
  }
  else {
    pcStack_14 = (code *)&stack0xfffffffc;
    if (*(int *)(param_1 + 0xc) <= param_2) {
      pcStack_14 = (code *)&stack0xfffffffc;
      FUN_00406310((undefined4 *)PTR_PTR_0050a924,(int *)&local_8);
      FUN_004632bc(local_8,*(int *)(param_1 + 8));
    }
    iVar1 = FUN_00411edc(*(int **)(param_1 + 4),0);
    *(short *)(iVar1 + 0x3a) = (short)param_2;
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046487b;
  pcStack_18 = (code *)0x464873;
  FUN_00403e30((int *)&local_8);
  return;
}


