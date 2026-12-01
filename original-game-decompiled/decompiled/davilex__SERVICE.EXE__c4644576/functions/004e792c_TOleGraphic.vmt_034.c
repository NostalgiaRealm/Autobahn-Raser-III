
/* ==== TOleGraphic.vmt_034 @ 004e792c ==== 
 * signature: undefined __register TOleGraphic.vmt_034(void)
 * body: 004e792c-004e7969
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleGraphic_vmt_034(void)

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
  FUN_004065fc((undefined4 *)PTR_PTR_00524178,(int *)&local_8);
  FUN_004e7914(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004e7971;
  pcStack_10 = (code *)0x4e7969;
  FUN_00403ed8((int *)&local_8);
  return;
}


