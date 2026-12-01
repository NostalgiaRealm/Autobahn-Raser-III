
/* ==== TOleGraphic.vmt_034 @ 004d2f7c ==== 
 * signature: undefined __register TOleGraphic.vmt_034(void)
 * body: 004d2f7c-004d2fb9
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
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00406310((undefined4 *)PTR_PTR_0050a4e0,(int *)&local_8);
  FUN_004d2f64(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004d2fc1;
  pcStack_10 = (code *)0x4d2fb9;
  FUN_00403e30((int *)&local_8);
  return;
}


