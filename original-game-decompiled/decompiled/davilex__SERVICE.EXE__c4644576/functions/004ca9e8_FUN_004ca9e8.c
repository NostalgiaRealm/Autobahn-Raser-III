
/* ==== FUN_004ca9e8 @ 004ca9e8 ==== 
 * signature: undefined FUN_004ca9e8(void)
 * body: 004ca9e8-004ca9eb
 */

void FUN_004ca9e8(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 uVar5;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  char cStack_1d;
  uint uStack_1c;
  int iStack_18;
  uint uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  bVar1 = (byte)param_1 | *param_1;
  piStack_8 = (int *)CONCAT31((int3)((uint)param_1 >> 8),bVar1);
  *(byte *)piStack_8 = (char)*piStack_8 + bVar1;
  pcStack_24 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_c = param_2;
  bVar2 = FUN_004ca08c((int)piStack_8);
  if (!bVar2) {
    FUN_004ca2e4((int)piStack_8,0xdeb0);
  }
  FUN_00402e40(&iStack_10,4,0);
  FUN_004041c0(&iStack_10,puStack_c,(undefined4 *)FUN_004cabb8);
  FUN_004ca260((int)piStack_8);
  iStack_18 = 1;
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  do {
    FUN_004506e0(*(int *)PTR_DAT_00524514,uVar5,uVar4);
    iVar3 = FUN_00404174(iStack_10);
    uVar4 = iVar3 - iStack_18;
    if (SBORROW4(iVar3,iStack_18)) {
      uVar4 = thunk_FUN_00402868(uVar4);
    }
    if (SCARRY4(uVar4,1)) {
      thunk_FUN_00402868(uVar4 + 1);
    }
    uVar4 = FUN_00404344(&iStack_10);
    if (*(uint *)(uVar4 - 4) <= iStack_18 - 1U) {
      thunk_FUN_00402868(uVar4);
    }
    uStack_14 = func_0x004c9818();
    if (uStack_14 == 0xffffffff) {
      uVar4 = FUN_004c9940();
      uStack_1c = uVar4;
      if ((uVar4 != 0x2733) && (*(char *)((int)piStack_8 + 0x239) == '\0')) {
        if (0xffff < uVar4) {
          thunk_FUN_00402868((uint)piStack_8);
          uVar4 = extraout_EDX_00;
        }
        FUN_004ca2e4((int)piStack_8,(ushort)uVar4);
      }
    }
    else {
      bVar2 = SCARRY4(iStack_18,uStack_14);
      iStack_18 = iStack_18 + uStack_14;
      if (bVar2) {
        thunk_FUN_00402868(uStack_14);
      }
    }
    iVar3 = FUN_00404174(iStack_10);
    cStack_1d = iVar3 < iStack_18;
    FUN_004506e0(*(int *)PTR_DAT_00524514,extraout_EDX_01,extraout_ECX_00);
  } while (((cStack_1d == '\0') && ((char)piStack_8[0x8e] == '\0')) &&
          (uVar4 = extraout_ECX_01, uVar5 = extraout_EDX_02,
          *(char *)((int)piStack_8 + 0x239) == '\0'));
  FUN_004ca28c((int)piStack_8);
  if ((char)piStack_8[0x8e] == '\0') {
    if (*(char *)((int)piStack_8 + 0x239) != '\0') {
      FUN_004ca41c((int)piStack_8);
    }
  }
  else {
    FUN_004ca3a0(piStack_8);
  }
  if (piStack_8[0xb] != 0) {
    (**(code **)(*(int *)piStack_8[0x8d] + 0x34))((int *)piStack_8[0x8d],puStack_c);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004cabaa;
  pcStack_28 = (code *)0x4caba2;
  FUN_00403ed8(&iStack_10);
  return;
}


