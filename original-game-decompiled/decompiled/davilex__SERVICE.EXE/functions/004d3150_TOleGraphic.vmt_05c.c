
/* ==== TOleGraphic.vmt_05c @ 004d3150 ==== 
 * signature: undefined __register TOleGraphic.vmt_05c(void)
 * body: 004d3150-004d318e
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
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00406310((undefined4 *)PTR_PTR_0050a4e0,(int *)&local_8);
  FUN_004d2f64(local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004d3196;
  pcStack_14 = (code *)0x4d318e;
  FUN_00403e30((int *)&local_8);
  return;
}


