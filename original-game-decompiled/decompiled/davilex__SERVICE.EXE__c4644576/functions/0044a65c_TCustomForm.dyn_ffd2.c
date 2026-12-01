
/* ==== TCustomForm.dyn_ffd2 @ 0044a65c ==== 
 * signature: undefined TCustomForm.dyn_ffd2(void)
 * body: 0044a65c-0044a6b4
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_ffd2(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined4 *puStack_8;
  
  puStack_c = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_10 = &UNK_0044a6b5;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if ((*(char *)(param_1 + 0x217) == '\x01') && (*(char *)(param_1 + 0x47) != '\0')) {
    FUN_004065fc((undefined4 *)PTR_PTR_005241d4,(int *)&puStack_8);
    piVar1 = FUN_0040cdec((int *)&DAT_00410938,'\x01',puStack_8);
    FUN_00403954(piVar1);
  }
  *in_FS_OFFSET = uStack_14;
  puStack_c = &UNK_0044a6bc;
  puStack_10 = (undefined *)0x44a6b4;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


