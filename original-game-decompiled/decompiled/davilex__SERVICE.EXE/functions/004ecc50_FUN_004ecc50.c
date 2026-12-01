
/* ==== FUN_004ecc50 @ 004ecc50 ==== 
 * signature: undefined FUN_004ecc50(void)
 * body: 004ecc50-004ecd0f;004ecd17-004ecd48
 */

void FUN_004ecc50(char param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_1c = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_20 = &UNK_004ecd49;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (param_1 != '\0' || (char)param_2 != '\0') {
    puStack_28 = (undefined1 *)0x4ecc81;
    puStack_1c = &stack0xfffffffc;
    piStack_c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',0);
    puStack_2c = &UNK_004ecd10;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    FUN_004eb620(*(undefined4 *)(param_4 + -4),*(uint *)(param_4 + -8) & 0xffffffef,piStack_c);
    iVar1 = (**(code **)(*piStack_c + 0x14))();
    if (0 < iVar1) {
      iVar1 = (**(code **)(*piStack_c + 0x14))();
      if (-1 < iVar1 + -1) {
        iStack_8 = 0;
        do {
          (**(code **)(*piStack_c + 0xc))(piStack_c,iStack_8,&iStack_10);
          uVar2 = (**(code **)**(undefined4 **)(param_4 + -0xc))
                            (*(undefined4 **)(param_4 + -0xc),iStack_10);
          FUN_004ecb5c(*(undefined4 *)(param_4 + -0xc),uVar2);
          iStack_8 = iStack_8 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    *in_FS_OFFSET = param_2;
    puStack_2c = (undefined *)0x4ecd33;
    uStack_30 = 0x4ecd0f;
    FUN_00403220(piStack_c);
    return;
  }
  puStack_28 = (undefined1 *)0x4ecd27;
  uVar2 = (**(code **)**(undefined4 **)(param_4 + -0xc))
                    (*(undefined4 **)(param_4 + -0xc),*(undefined4 *)(param_4 + -4));
  puStack_28 = (undefined1 *)0x4ecd33;
  FUN_004ecb5c(*(undefined4 *)(param_4 + -0xc),uVar2);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_004ecd50;
  puStack_20 = (undefined *)0x4ecd48;
  FUN_00403e30(&iStack_10);
  return;
}


