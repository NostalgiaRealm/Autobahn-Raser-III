
/* ==== TDataSet.vmt_034 @ 004747ec ==== 
 * signature: undefined TDataSet.vmt_034(void)
 * body: 004747ec-0047482e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_034(int param_1)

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
  FUN_004065fc((undefined4 *)PTR_PTR_00524678,(int *)&puStack_8);
  FUN_004681ec(puStack_8,param_1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00474836;
  pcStack_14 = (code *)0x47482e;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


