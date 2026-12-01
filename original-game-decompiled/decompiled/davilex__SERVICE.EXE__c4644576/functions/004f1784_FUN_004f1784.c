
/* ==== FUN_004f1784 @ 004f1784 ==== 
 * signature: undefined FUN_004f1784(void)
 * body: 004f1784-004f186a;004f1875-004f189a
 */

void FUN_004f1784(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_38 = &stack0xfffffffc;
  puStack_44 = &stack0xfffffffc;
  uStack_28 = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  puStack_3c = &UNK_004f18c5;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  piStack_c = (int *)0x0;
  piStack_10 = (int *)0x0;
  puStack_48 = &UNK_004f189b;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_50 = (undefined1 *)0x4f17d2;
  piStack_8 = param_1;
  piStack_c = FUN_0045e188((int *)&PTR_TIniFile_vmt_000_0045e12c,'\x01',(undefined4 *)"DAVILEX.INI")
  ;
  puStack_50 = (undefined1 *)0x4f17e1;
  piStack_10 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  puStack_50 = (undefined1 *)0x4f17f4;
  (**(code **)(*piStack_c + 0x40))(piStack_c,"ProgInfo",piStack_10);
  puStack_50 = (undefined1 *)0x4f17fc;
  iVar1 = (**(code **)(*piStack_10 + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    puStack_50 = (undefined1 *)0x4f1806;
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_24 = uVar2 + 1;
    iStack_14 = 0;
    do {
      puStack_54 = &UNK_004f186b;
      uStack_58 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_58;
      puStack_50 = &stack0xfffffffc;
      (**(code **)(*piStack_10 + 0xc))(piStack_10,iStack_14,&uStack_28);
      FUN_004f15e0(uStack_28,&uStack_1c,&uStack_20);
      iStack_18 = FUN_004f14a0(piStack_c,uStack_1c,uStack_20);
      if (iStack_18 != 0) {
        (**(code **)(*piStack_8 + 0xc))(piStack_8,iStack_18);
      }
      *in_FS_OFFSET = uStack_58;
      iStack_14 = iStack_14 + 1;
      iStack_24 = iStack_24 + -1;
    } while (iStack_24 != 0);
  }
  *in_FS_OFFSET = uStack_4c;
  puStack_44 = &UNK_004f18a2;
  puStack_48 = (undefined *)0x4f1892;
  FUN_004031bc(piStack_10);
  puStack_48 = (undefined *)0x4f189a;
  FUN_004031bc(piStack_c);
  return;
}


