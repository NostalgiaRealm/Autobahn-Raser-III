
/* ==== TDataSet.vmt_038 @ 0047483c ==== 
 * signature: undefined TDataSet.vmt_038(void)
 * body: 0047483c-00474881
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_038(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004065fc((undefined4 *)PTR_PTR_005241a4,(int *)&puStack_8);
  FUN_004681ec(puStack_8,param_1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00474889;
  pcStack_18 = (code *)0x474881;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


