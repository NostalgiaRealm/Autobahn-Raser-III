
/* ==== TOleGraphic.vmt_05c @ 004e7b00 ==== 
 * signature: undefined __register TOleGraphic.vmt_05c(void)
 * body: 004e7b00-004e7b3e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleGraphic_vmt_05c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004065fc((undefined4 *)PTR_PTR_00524178,(int *)&local_8);
  FUN_004e7914(local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e7b46;
  pcStack_14 = (code *)0x4e7b3e;
  FUN_00403ed8((int *)&local_8);
  return;
}


