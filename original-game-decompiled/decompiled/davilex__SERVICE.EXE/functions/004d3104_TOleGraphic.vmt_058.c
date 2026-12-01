
/* ==== TOleGraphic.vmt_058 @ 004d3104 ==== 
 * signature: undefined TOleGraphic.vmt_058(void)
 * body: 004d3104-004d3142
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
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00406310((undefined4 *)PTR_PTR_0050a4e0,(int *)&puStack_8);
  FUN_004d2f64(puStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004d314a;
  pcStack_14 = (code *)0x4d3142;
  FUN_00403e30((int *)&puStack_8);
  return;
}


