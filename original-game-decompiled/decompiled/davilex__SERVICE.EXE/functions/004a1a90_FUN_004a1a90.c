
/* ==== FUN_004a1a90 @ 004a1a90 ==== 
 * signature: undefined FUN_004a1a90(void)
 * body: 004a1a90-004a1be8
 */

void FUN_004a1a90(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  uint uStack_c;
  int iStack_8;
  
  puStack_30 = &stack0xfffffffc;
  puStack_24 = (undefined4 *)0x0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_3c = (code *)0x4a1ab8;
  iStack_8 = param_1;
  FUN_004a1738(param_1);
  pcStack_3c = (code *)0x4a1ac7;
  FUN_00414568(param_2,&uStack_c,4);
  pcStack_3c = (code *)0x4a1acf;
  puStack_14 = FUN_00408de8(uStack_c);
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_3c = (code *)&stack0xfffffffc;
  FUN_00414568(param_2,puStack_14 + 1,uStack_c - 4);
  piStack_18 = puStack_14 + 2;
  iVar1 = puStack_14[1];
  if (-1 < puStack_14[1] + -1) {
    do {
      iStack_1c = iVar1;
      iVar2 = FUN_004a1620(iStack_8);
      FUN_00404050((int *)&puStack_24,(byte *)(piStack_18 + 5));
      FUN_004a1174(iVar2,puStack_24);
      FUN_004a1318(iVar2,0,*piStack_18);
      FUN_004a1318(iVar2,1,piStack_18[2]);
      FUN_004a1318(iVar2,2,piStack_18[1]);
      FUN_004a1214(iVar2,piStack_18[4]);
      pbVar3 = (byte *)((int)(piStack_18 + 5) + *(byte *)(piStack_18 + 5) + 1);
      iStack_10 = 0;
      iVar1 = piStack_18[3];
      if (-1 < piStack_18[3] + -1) {
        do {
          iStack_20 = iVar1;
          FUN_00404050((int *)&puStack_24,pbVar3);
          (**(code **)(**(int **)(iVar2 + 8) + 0x34))(*(int **)(iVar2 + 8),puStack_24);
          iStack_10 = iStack_10 + *pbVar3 + 1;
          pbVar3 = pbVar3 + *pbVar3 + 1;
          iStack_20 = iStack_20 + -1;
          iVar1 = iStack_20;
        } while (iStack_20 != 0);
      }
      piStack_18 = (int *)((int)piStack_18 + *(byte *)(piStack_18 + 5) + 0x15 + iStack_10);
      iStack_1c = iStack_1c + -1;
      iVar1 = iStack_1c;
    } while (iStack_1c != 0);
  }
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004a1bf0;
  pcStack_40 = (code *)0x4a1be8;
  FUN_0040281c((int)puStack_14);
  return;
}


