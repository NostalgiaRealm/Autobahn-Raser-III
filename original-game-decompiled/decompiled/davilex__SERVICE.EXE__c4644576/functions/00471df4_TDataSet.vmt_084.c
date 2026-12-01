
/* ==== TDataSet.vmt_084 @ 00471df4 ==== 
 * signature: undefined TDataSet.vmt_084(void)
 * body: 00471df4-00471e3f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_084(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)(param_1 + 0x8d) == '\0') {
    FUN_004065fc((undefined4 *)PTR_PTR_005244ec,(int *)&puStack_8);
    FUN_004681ec(puStack_8,param_1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00471e47;
  pcStack_14 = (code *)0x471e3f;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


