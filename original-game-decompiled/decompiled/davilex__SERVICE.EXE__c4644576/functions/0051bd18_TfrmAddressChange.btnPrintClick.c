
/* ==== TfrmAddressChange.btnPrintClick @ 0051bd18 ==== 
 * signature: undefined TfrmAddressChange.btnPrintClick(void)
 * body: 0051bd18-0051be0b
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmAddressChange_btnPrintClick(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_14 = 0;
  puStack_1c = &UNK_0051be0c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_10 = param_2;
  iStack_8 = param_1;
  cVar1 = FUN_00499884(param_1,*(undefined4 *)(param_1 + 0x38c));
  if (cVar1 != '\0') {
    uVar2 = FUN_0051be18(iStack_8);
    if ((char)uVar2 != '\0') {
      FUN_004e71bc(*(undefined4 *)(iStack_8 + 0x38c));
      piStack_c = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
      FUN_004503b0(*(int *)PTR_DAT_00524514,&iStack_14);
      FUN_0051b4b0(iStack_8,piStack_c,iStack_14);
      FUN_0051b998(iStack_8,piStack_c,*(undefined4 *)(iStack_8 + 0x388));
      FUN_004cd9ac(piStack_c,*(undefined4 *)(iStack_8 + 0x38c));
      FUN_004ce2f8(piStack_c);
      cVar1 = FUN_0051b334(iStack_8,piStack_c);
      if (cVar1 == '\0') {
        *(undefined4 *)(iStack_8 + 0x234) = 0;
      }
      FUN_004031bc(piStack_c);
      goto LAB_0051bdf6;
    }
  }
  *(undefined4 *)(iStack_8 + 0x234) = 0;
LAB_0051bdf6:
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0051be13;
  puStack_1c = (undefined *)0x51be0b;
  FUN_00403ed8(&iStack_14);
  return;
}


