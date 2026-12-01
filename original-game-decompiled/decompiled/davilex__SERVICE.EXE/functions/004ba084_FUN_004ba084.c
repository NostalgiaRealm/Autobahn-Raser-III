
/* ==== FUN_004ba084 @ 004ba084 ==== 
 * signature: undefined FUN_004ba084(void)
 * body: 004ba084-004ba16b
 */

void FUN_004ba084(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined *puStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_2c = &stack0xfffffffc;
  iStack_20 = 0;
  puStack_24 = (undefined *)0x0;
  puStack_30 = &UNK_004ba18e;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x4ba0b3;
  piStack_c = param_2;
  uStack_8 = param_1;
  piStack_10 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',0);
  puStack_38 = (undefined1 *)0x4ba0c2;
  piStack_14 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  puStack_3c = &UNK_004ba16c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_38 = &stack0xfffffffc;
  FUN_0045c00c((int)piStack_10,(HKEY)&DAT_80000002);
  cVar1 = FUN_0045c164((int)piStack_10,0x4ba1a4,'\0');
  if (cVar1 != '\0') {
    FUN_0045c3d8((int)piStack_10,piStack_14);
    iVar2 = (**(code **)(*piStack_14 + 0x14))();
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    if (-1 < (int)uVar3) {
      iStack_1c = uVar3 + 1;
      iStack_18 = 0;
      do {
        (**(code **)(*piStack_14 + 0xc))(piStack_14,iStack_18,&puStack_24);
        FUN_0045c544((int)piStack_10,puStack_24,&iStack_20);
        (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
        iStack_18 = iStack_18 + 1;
        iStack_1c = iStack_1c + -1;
      } while (iStack_1c != 0);
    }
  }
  *in_FS_OFFSET = uStack_40;
  puStack_38 = &UNK_004ba173;
  puStack_3c = (undefined *)0x4ba163;
  FUN_00403220(piStack_14);
  puStack_3c = (undefined *)0x4ba16b;
  FUN_00403220(piStack_10);
  return;
}


