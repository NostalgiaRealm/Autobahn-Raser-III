
/* ==== TOleGraphic.vmt_058 @ 004e7ab4 ==== 
 * signature: undefined TOleGraphic.vmt_058(void)
 * body: 004e7ab4-004e7af2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleGraphic_vmt_058(void)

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
  FUN_004065fc((undefined4 *)PTR_PTR_00524178,(int *)&puStack_8);
  FUN_004e7914(puStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e7afa;
  pcStack_14 = (code *)0x4e7af2;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


