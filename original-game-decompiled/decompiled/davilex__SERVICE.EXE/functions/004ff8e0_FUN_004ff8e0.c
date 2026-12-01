
/* ==== FUN_004ff8e0 @ 004ff8e0 ==== 
 * signature: undefined FUN_004ff8e0(void)
 * body: 004ff8e0-004ffa3d
 */

void FUN_004ff8e0(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint extraout_ECX;
  int iVar3;
  int extraout_EDX;
  byte *extraout_EDX_00;
  byte *pbVar4;
  int extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  byte **ppbVar6;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  byte *pbStack_18;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  byte *pbStack_8;
  
  pbStack_18 = (byte *)0x0;
  puStack_1c = (undefined1 *)0x4ff8f6;
  pbStack_8 = param_1;
  FUN_00404260((int)param_1);
  puStack_20 = &UNK_004ffa3e;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  uStack_10 = FUN_00404394(".",(char *)pbStack_8);
  uStack_c = 0;
  iStack_14 = 0;
  while (0 < (int)uStack_10) {
    ppbVar6 = &pbStack_18;
    uVar2 = uStack_10 - 1;
    if (SBORROW4(uStack_10,1)) {
      thunk_FUN_00402890((uint)ppbVar6);
      uVar2 = extraout_ECX;
    }
    FUN_004042b0((int)pbStack_8,1,uVar2,(int *)ppbVar6);
    uVar2 = FUN_004092f4(pbStack_18);
    iVar3 = (int)((longlong)(int)uStack_c * 100);
    if ((longlong)iVar3 != (longlong)(int)uStack_c * 100) {
      uVar2 = thunk_FUN_00402890(uVar2);
      iVar3 = extraout_EDX;
    }
    uVar1 = uVar2 + iVar3;
    if (SCARRY4(uVar2,iVar3)) {
      uVar1 = thunk_FUN_00402890(uVar1);
    }
    uStack_c = uVar1;
    FUN_004042f0((int *)&pbStack_8,1,uStack_10);
    uStack_10 = FUN_00404394(".",(char *)pbStack_8);
    bVar5 = SCARRY4(iStack_14,1);
    iStack_14 = iStack_14 + 1;
    if (bVar5) {
      thunk_FUN_00402890(uStack_10);
    }
  }
  while (iVar3 = FUN_004040ac((int)pbStack_8), 0 < iVar3) {
    iVar3 = FUN_004040ac((int)pbStack_8);
    uVar2 = iVar3 - 1;
    pbVar4 = pbStack_8;
    if (*(uint *)(pbStack_8 + -4) <= uVar2) {
      uVar2 = thunk_FUN_00402890(uVar2);
      pbVar4 = extraout_EDX_00;
    }
    if ((byte)(pbVar4[uVar2] - 0x30) < 10) break;
    iVar3 = FUN_004040ac((int)pbStack_8);
    FUN_004042f0((int *)&pbStack_8,iVar3,1);
  }
  uVar2 = FUN_004092f4(pbStack_8);
  iVar3 = (int)((longlong)(int)uStack_c * 100);
  if ((longlong)iVar3 != (longlong)(int)uStack_c * 100) {
    uVar2 = thunk_FUN_00402890(uVar2);
    iVar3 = extraout_EDX_01;
  }
  uVar1 = uVar2 + iVar3;
  if (SCARRY4(uVar2,iVar3)) {
    uVar1 = thunk_FUN_00402890(uVar2 + iVar3);
  }
  while (uStack_c = uVar1, iStack_14 < 3) {
    uVar1 = (uint)((longlong)(int)uStack_c * 100);
    if ((longlong)(int)uVar1 != (longlong)(int)uStack_c * 100) {
      uVar1 = thunk_FUN_00402890(uVar1);
    }
    bVar5 = SCARRY4(iStack_14,1);
    iStack_14 = iStack_14 + 1;
    if (bVar5) {
      uStack_c = uVar1;
      thunk_FUN_00402890(uVar1);
      uVar1 = uStack_c;
    }
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_004ffa45;
  puStack_20 = (undefined *)0x4ffa35;
  FUN_00403e30((int *)&pbStack_18);
  puStack_20 = (undefined *)0x4ffa3d;
  FUN_00403e30((int *)&pbStack_8);
  return;
}


