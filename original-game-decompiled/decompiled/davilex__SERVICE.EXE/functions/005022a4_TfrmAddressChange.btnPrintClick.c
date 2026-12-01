
/* ==== TfrmAddressChange.btnPrintClick @ 005022a4 ==== 
 * signature: undefined TfrmAddressChange.btnPrintClick(void)
 * body: 005022a4-00502397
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
  puStack_1c = &UNK_00502398;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_10 = param_2;
  iStack_8 = param_1;
  cVar1 = FUN_0048f450(param_1,*(undefined4 *)(param_1 + 0x380));
  if (cVar1 != '\0') {
    uVar2 = FUN_005023a4(iStack_8);
    if ((char)uVar2 != '\0') {
      FUN_004ca4a4(*(undefined4 *)(iStack_8 + 0x380));
      piStack_c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
      FUN_0044d73c(*(int *)PTR_DAT_0050a880,&iStack_14);
      FUN_00501a54(iStack_8,piStack_c,iStack_14);
      FUN_00501f30(iStack_8,piStack_c,*(undefined4 *)(iStack_8 + 0x37c));
      FUN_004cbd14(piStack_c,*(undefined4 *)(iStack_8 + 0x380));
      FUN_004cc554(piStack_c);
      cVar1 = FUN_005018d8(iStack_8,piStack_c);
      if (cVar1 == '\0') {
        *(undefined4 *)(iStack_8 + 0x22c) = 0;
      }
      FUN_00403220(piStack_c);
      goto LAB_00502382;
    }
  }
  *(undefined4 *)(iStack_8 + 0x22c) = 0;
LAB_00502382:
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0050239f;
  puStack_1c = (undefined *)0x502397;
  FUN_00403e30(&iStack_14);
  return;
}


