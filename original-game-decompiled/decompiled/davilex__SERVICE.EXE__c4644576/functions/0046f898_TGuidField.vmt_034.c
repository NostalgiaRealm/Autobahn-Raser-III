
/* ==== TGuidField.vmt_034 @ 0046f898 ==== 
 * signature: undefined __register TGuidField.vmt_034(undefined4 param_1, int param_2)
 * body: 0046f898-0046f8dc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGuidField_vmt_034(undefined4 param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (param_2 != 0x26) {
    FUN_004065fc((undefined4 *)PTR_PTR_0052434c,(int *)&local_8);
    FUN_004681ec(local_8,0);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0046f8e4;
  pcStack_10 = (code *)0x46f8dc;
  FUN_00403ed8((int *)&local_8);
  return;
}


