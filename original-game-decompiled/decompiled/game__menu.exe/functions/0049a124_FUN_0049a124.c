
/* ==== FUN_0049a124 @ 0049a124 ==== 
 * signature: undefined FUN_0049a124(void)
 * body: 0049a124-0049a332
 */

void FUN_0049a124(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar5;
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  int iStack_120;
  undefined1 uStack_11c;
  uint *puStack_118;
  uint *puStack_114;
  byte abStack_110 [256];
  int iStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_12c = &stack0xfffffffc;
  puStack_118 = (uint *)0x0;
  puStack_114 = (uint *)0x0;
  puStack_c = (undefined4 *)0x0;
  iStack_10 = 0;
  iStack_8 = 0;
  puStack_130 = &UNK_0049a333;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  FUN_00402ee4(*param_1,abStack_110);
  FUN_00403e80(&iStack_10,abStack_110);
  FUN_00403f9c((int *)&puStack_c,3);
  puVar5 = puStack_c;
  uVar2 = FUN_0045f46c();
  FUN_0045fb90(uVar2,puVar5,0);
  iVar3 = FUN_0048c744(*(int *)(*(int *)PTR_DAT_004ab694 + 0xc0));
  iVar4 = FUN_0048f5e4(*(int *)(*(int *)PTR_DAT_004ab694 + 0xc4),*(int *)(iVar3 + 8));
  FUN_00481090(*(undefined4 *)(iVar4 + 4),&puStack_114);
  TGroupBox_set_Caption(param_1[0xc0],puStack_114);
  iVar4 = FUN_0048f5e4(*(int *)(*(int *)PTR_DAT_004ab694 + 0xc4),*(int *)(iVar3 + 8));
  TGroupBox_set_Caption(param_1[0xc2],*(uint **)(iVar4 + 8));
  bVar1 = FUN_00461c84(iVar3);
  if (bVar1) {
    TGroupBox_set_Caption(param_1[0xc4],*(uint **)(PTR_DAT_004ab8b4 + 0x1c));
  }
  else {
    iVar4 = FUN_00462070(iVar3,*(undefined1 *)
                                (*(int *)(*(int *)(*(int *)PTR_DAT_004ab694 + 0xc0) + 0x18) + 8));
    uVar2 = iVar4 + 1;
    if (SCARRY4(iVar4,1)) {
      uVar2 = thunk_FUN_00402808(uVar2);
    }
    uVar2 = uVar2 - 1;
    if (6 < uVar2) {
      uVar2 = thunk_FUN_00402808(uVar2);
    }
    FUN_00403cf4(&iStack_8,*(int *)(PTR_DAT_004ab5fc + (uVar2 + 1) * 4 + -4));
    iStack_120 = iStack_8;
    uStack_11c = 0xb;
    FUN_00409254(*(byte **)(PTR_DAT_004ab8b4 + 0x34),&iStack_120,0,(int *)&puStack_118);
    TGroupBox_set_Caption(param_1[0xc4],puStack_118);
  }
  TGroupBox_set_Caption(param_1[0xc1],*(uint **)(iVar3 + 0x30));
  TGroupBox_set_Caption(param_1[0xc5],*(uint **)(iVar3 + 0x34));
  iVar3 = FUN_0049a0b8(param_1);
  iVar4 = FUN_0049a808(param_1);
  (**(code **)(*(int *)param_1[199] + 0x5c))((int *)param_1[199],iVar3 < iVar4);
  iVar3 = FUN_0049a0b8(param_1);
  (**(code **)(*(int *)param_1[200] + 0x5c))((int *)param_1[200],0 < iVar3);
  uVar2 = FUN_0045f46c();
  FUN_0045fc70(uVar2);
  *in_FS_OFFSET = ".UpdateScreen";
  FUN_00403c80((int *)&puStack_118,2);
  FUN_00403c80(&iStack_10,3);
  return;
}


