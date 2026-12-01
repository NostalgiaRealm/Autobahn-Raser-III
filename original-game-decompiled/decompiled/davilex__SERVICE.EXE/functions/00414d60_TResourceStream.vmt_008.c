
/* ==== TResourceStream.vmt_008 @ 00414d60 ==== 
 * signature: undefined TResourceStream.vmt_008(void)
 * body: 00414d60-00414daa
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TResourceStream_vmt_008(void)

{
  int *piVar1;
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
  FUN_00406310((undefined4 *)PTR_PTR_0050a7b0,(int *)&puStack_8);
  piVar1 = FUN_0040c920((int *)&DAT_0040fe94,'\x01',puStack_8);
  FUN_0040390c(piVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00414db2;
  pcStack_14 = (code *)0x414daa;
  FUN_00403e30((int *)&puStack_8);
  return;
}


