
/* ==== FUN_004f0a70 @ 004f0a70 ==== 
 * signature: undefined FUN_004f0a70(void)
 * body: 004f0a70-004f0b5a;004f0b65-004f0b8a
 */

void FUN_004f0a70(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 **ppuVar2;
  int iVar3;
  undefined4 *extraout_ECX;
  undefined4 *puVar4;
  undefined4 *extraout_EDX;
  uint extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  
  puStack_1c = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  puStack_2c = (undefined1 *)0x4f0a8f;
  piStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328((int)param_1);
  puStack_30 = &UNK_004f0b8b;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x4f0aa8;
  puStack_2c = &stack0xfffffffc;
  FUN_00403f2c(piStack_c,puStack_8);
  puStack_3c = &UNK_004f0b5b;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  iStack_14 = 0;
  puStack_38 = &stack0xfffffffc;
  FUN_00403ed8((int *)&puStack_10);
  iStack_18 = 1;
  do {
    uVar1 = iStack_18 - 1;
    puVar4 = puStack_8;
    if ((uint)puStack_8[-1] <= uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
      puVar4 = extraout_EDX;
    }
    if (*(char *)((int)puVar4 + uVar1) == '.') {
      bVar5 = SCARRY4(iStack_14,1);
      iStack_14 = iStack_14 + 1;
      if (bVar5) {
        thunk_FUN_00402868(uVar1 + 1);
      }
    }
    if (iStack_14 == 2) break;
    ppuVar2 = &puStack_1c;
    uVar1 = iStack_18 - 1;
    puVar4 = puStack_8;
    if ((uint)puStack_8[-1] <= uVar1) {
      ppuVar2 = (undefined4 **)thunk_FUN_00402868((uint)ppuVar2);
      puVar4 = extraout_ECX;
      uVar1 = extraout_EDX_00;
    }
    FUN_00404080((int *)ppuVar2,
                 CONCAT31((int3)(uVar1 + 1 >> 8),*(undefined1 *)((int)puVar4 + uVar1)));
    uVar1 = FUN_0040417c((int *)&puStack_10,puStack_1c);
    bVar5 = SCARRY4(iStack_18,1);
    iStack_18 = iStack_18 + 1;
    if (bVar5) {
      thunk_FUN_00402868(uVar1);
    }
    iVar3 = FUN_00404174((int)puStack_8);
  } while (iVar3 != iStack_18);
  if (iStack_14 == 1) {
    FUN_004094c0((int)puStack_8,(int *)&puStack_10);
  }
  FUN_00403f2c(piStack_c,puStack_10);
  *in_FS_OFFSET = uStack_40;
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_004f0b92;
  puStack_30 = (undefined *)0x4f0b7a;
  FUN_00403ed8((int *)&puStack_1c);
  puStack_30 = (undefined *)0x4f0b82;
  FUN_00403ed8((int *)&puStack_10);
  puStack_30 = (undefined *)0x4f0b8a;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


