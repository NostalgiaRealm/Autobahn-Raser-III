
/* ==== TBinaryField.vmt_034 @ 0046d4f8 ==== 
 * signature: undefined TBinaryField.vmt_034(void)
 * body: 0046d4f8-0046d53b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBinaryField_vmt_034(undefined4 param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *puStack_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (param_2 == 0) {
    FUN_004065fc((undefined4 *)PTR_PTR_0052434c,(int *)&puStack_8);
    FUN_004681ec(puStack_8,0);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0046d543;
  pcStack_10 = (code *)0x46d53b;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


