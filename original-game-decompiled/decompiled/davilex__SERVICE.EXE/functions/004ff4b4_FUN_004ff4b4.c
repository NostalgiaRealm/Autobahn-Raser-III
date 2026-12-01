
/* ==== FUN_004ff4b4 @ 004ff4b4 ==== 
 * signature: undefined FUN_004ff4b4(void)
 * body: 004ff4b4-004ff60c
 */

void FUN_004ff4b4(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  int iStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int *piStack_10;
  int iStack_8;
  
  puStack_3c = &stack0xfffffffc;
  puStack_48 = &stack0xfffffffc;
  iStack_28 = 0;
  iStack_14 = 0;
  uStack_18 = 0;
  puStack_20 = (undefined4 *)0x0;
  puStack_40 = &UNK_004ff6c6;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_4c = &UNK_004ff688;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  puStack_54 = (undefined1 *)0x4ff501;
  iStack_8 = param_1;
  iVar2 = FUN_004a1660(*(int *)(*(int *)(param_1 + 0x390) + 0x208));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    puStack_54 = (undefined1 *)0x4ff50b;
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_24 = uVar3 + 1;
    iStack_1c = 0;
    do {
      puStack_54 = (undefined1 *)0x4ff531;
      iVar2 = FUN_004a1690(*(int *)(*(int *)(iStack_8 + 0x390) + 0x208),iStack_1c);
      puStack_54 = (undefined1 *)0x4ff539;
      FUN_00403220(*(int **)(iVar2 + 0xc));
      iStack_1c = iStack_1c + 1;
      iStack_24 = iStack_24 + -1;
    } while (iStack_24 != 0);
  }
  puStack_54 = (undefined1 *)0x4ff555;
  FUN_004a1738(*(int *)(*(int *)(iStack_8 + 0x390) + 0x208));
  puStack_54 = (undefined1 *)0x4ff561;
  piStack_10 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  puStack_58 = &UNK_004ff60d;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  puStack_54 = &stack0xfffffffc;
  FUN_0045c00c((int)piStack_10,(HKEY)&DAT_80000002);
  cVar1 = FUN_0045c164((int)piStack_10,0x4ff6e0,'\0');
  if (cVar1 != '\0') {
    FUN_0045c544((int)piStack_10,"CurrentLanguage",(int *)&puStack_20);
    FUN_0045bfdc((int)piStack_10);
    FUN_004040f8(&iStack_28,(undefined4 *)"Software\\Davilex\\Shared\\",puStack_20);
    FUN_0045c164((int)piStack_10,iStack_28,'\0');
  }
  cVar1 = FUN_0045c824((int)piStack_10,"UpdateIni");
  if (cVar1 == '\0') {
    FUN_00406310((undefined4 *)&UNK_004ff4ac,&iStack_14);
  }
  else {
    FUN_0045c544((int)piStack_10,"UpdateIni",&iStack_14);
  }
  *in_FS_OFFSET = uStack_5c;
  puStack_54 = &UNK_004ff614;
  puStack_58 = (undefined *)0x4ff60c;
  FUN_00403220(piStack_10);
  return;
}


