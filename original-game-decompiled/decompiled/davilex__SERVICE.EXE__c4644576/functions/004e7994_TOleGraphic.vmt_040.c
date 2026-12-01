
/* ==== TOleGraphic.vmt_040 @ 004e7994 ==== 
 * signature: undefined TOleGraphic.vmt_040(void)
 * body: 004e7994-004e79d1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleGraphic_vmt_040(void)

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
  FUN_004065fc((undefined4 *)PTR_PTR_00524178,(int *)&puStack_8);
  FUN_004e7914(puStack_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004e79d9;
  pcStack_10 = (code *)0x4e79d1;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


