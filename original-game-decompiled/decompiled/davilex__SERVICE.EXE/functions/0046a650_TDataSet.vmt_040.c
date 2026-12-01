
/* ==== TDataSet.vmt_040 @ 0046a650 ==== 
 * signature: undefined TDataSet.vmt_040(void)
 * body: 0046a650-0046a69b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_040(int param_1)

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
  if (*(char *)(param_1 + 0x8d) == '\0') {
    FUN_00406310((undefined4 *)PTR_PTR_0050a858,(int *)&puStack_8);
    FUN_004632bc(puStack_8,param_1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046a6a3;
  pcStack_14 = (code *)0x46a69b;
  FUN_00403e30((int *)&puStack_8);
  return;
}


