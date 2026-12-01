
/* ==== TOleGraphic.vmt_040 @ 004d2fe4 ==== 
 * signature: undefined TOleGraphic.vmt_040(void)
 * body: 004d2fe4-004d3021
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
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00406310((undefined4 *)PTR_PTR_0050a4e0,(int *)&puStack_8);
  FUN_004d2f64(puStack_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004d3029;
  pcStack_10 = (code *)0x4d3021;
  FUN_00403e30((int *)&puStack_8);
  return;
}


