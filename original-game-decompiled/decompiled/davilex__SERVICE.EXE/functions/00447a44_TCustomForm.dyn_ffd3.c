
/* ==== TCustomForm.dyn_ffd3 @ 00447a44 ==== 
 * signature: undefined TCustomForm.dyn_ffd3(void)
 * body: 00447a44-00447a9c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_ffd3(int param_1)

{
  int *piVar1;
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
  if ((*(char *)(param_1 + 0x20f) == '\x01') && (*(char *)(param_1 + 0x47) != '\0')) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a53c,(int *)&puStack_8);
    piVar1 = FUN_0040c920((int *)&DAT_0041032c,'\x01',puStack_8);
    FUN_0040390c(piVar1);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00447aa4;
  pcStack_10 = (code *)0x447a9c;
  FUN_00403e30((int *)&puStack_8);
  return;
}


