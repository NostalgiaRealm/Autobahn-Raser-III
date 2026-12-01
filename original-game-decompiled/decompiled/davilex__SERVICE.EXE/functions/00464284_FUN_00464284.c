
/* ==== FUN_00464284 @ 00464284 ==== 
 * signature: undefined FUN_00464284(void)
 * body: 00464284-004642cd
 */

void FUN_00464284(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)(param_1 + 0x30) != '\0') {
    FUN_00406310((undefined4 *)PTR_PTR_0050a8d8,(int *)&puStack_8);
    FUN_004632bc(puStack_8,*(int *)(param_1 + 0x2c));
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004642d5;
  pcStack_14 = (code *)0x4642cd;
  FUN_00403e30((int *)&puStack_8);
  return;
}


