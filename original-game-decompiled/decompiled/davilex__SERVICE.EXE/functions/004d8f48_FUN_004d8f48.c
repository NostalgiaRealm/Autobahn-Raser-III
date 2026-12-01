
/* ==== FUN_004d8f48 @ 004d8f48 ==== 
 * signature: undefined FUN_004d8f48(void)
 * body: 004d8f48-004d9021;004d902c-004d9051
 */

void FUN_004d8f48(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 **ppuVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_EDX;
  uint extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_1c = (undefined4 *)0x0;
  iStack_10 = 0;
  puStack_2c = (undefined1 *)0x4d8f67;
  piStack_c = param_2;
  iStack_8 = param_1;
  FUN_00404260(param_1);
  puStack_30 = &UNK_004d9052;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x4d8f80;
  puStack_2c = &stack0xfffffffc;
  FUN_00403ec8(piStack_c,iStack_8);
  puStack_3c = &UNK_004d9022;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  iStack_14 = 0;
  puStack_38 = &stack0xfffffffc;
  FUN_00403e30(&iStack_10);
  iStack_18 = 1;
  do {
    uVar1 = iStack_18 - 1;
    iVar3 = iStack_8;
    if (*(uint *)(iStack_8 + -4) <= uVar1) {
      uVar1 = thunk_FUN_00402890(uVar1);
      iVar3 = extraout_EDX;
    }
    if (*(char *)(iVar3 + -1 + uVar1 + 1) == '.') {
      bVar4 = SCARRY4(iStack_14,1);
      iStack_14 = iStack_14 + 1;
      if (bVar4) {
        thunk_FUN_00402890(uVar1 + 1);
      }
    }
    if (iStack_14 == 2) break;
    ppuVar2 = &puStack_1c;
    uVar1 = iStack_18 - 1;
    iVar3 = iStack_8;
    if (*(uint *)(iStack_8 + -4) <= uVar1) {
      ppuVar2 = (undefined4 **)thunk_FUN_00402890((uint)ppuVar2);
      iVar3 = extraout_ECX;
      uVar1 = extraout_EDX_00;
    }
    FUN_00403fd4((int *)ppuVar2,
                 CONCAT31((int3)(uVar1 + 1 >> 8),*(undefined1 *)(iVar3 + -1 + uVar1 + 1)));
    uVar1 = FUN_004040b4(&iStack_10,puStack_1c);
    bVar4 = SCARRY4(iStack_18,1);
    iStack_18 = iStack_18 + 1;
    if (bVar4) {
      thunk_FUN_00402890(uVar1);
    }
    iVar3 = FUN_004040ac(iStack_8);
  } while (iVar3 != iStack_18);
  FUN_00403ec8(piStack_c,iStack_10);
  *in_FS_OFFSET = uStack_40;
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_004d9059;
  puStack_30 = (undefined *)0x4d9041;
  FUN_00403e30((int *)&puStack_1c);
  puStack_30 = (undefined *)0x4d9049;
  FUN_00403e30(&iStack_10);
  puStack_30 = (undefined *)0x4d9051;
  FUN_00403e30(&iStack_8);
  return;
}


