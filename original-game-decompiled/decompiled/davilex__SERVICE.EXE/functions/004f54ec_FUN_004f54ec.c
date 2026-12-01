
/* ==== FUN_004f54ec @ 004f54ec ==== 
 * signature: undefined FUN_004f54ec(void)
 * body: 004f54ec-004f55b7
 */

void FUN_004f54ec(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_20 = &stack0xfffffffc;
  piStack_14 = (int *)0x0;
  puStack_24 = &UNK_004f55d5;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x4f5511;
  iStack_8 = param_1;
  FUN_004f4f4c(param_1);
  puStack_2c = (undefined1 *)0x4f551f;
  piStack_c = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',
                                  CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  puStack_30 = &UNK_004f55b8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  (**(code **)(**(int **)(iStack_8 + 0x308) + 0xc))
            (*(int **)(iStack_8 + 0x308),*(undefined4 *)(iStack_8 + 0x304),piStack_c);
  iVar2 = FUN_0046d5bc((int)piStack_c);
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_18 = uVar3 + 1;
    iStack_10 = 0;
    do {
      piVar4 = (int *)(**(code **)*piStack_c)(piStack_c,iStack_10);
      piVar5 = FUN_00406368((int *)&piStack_14);
      cVar1 = FUN_004032b4(piVar4,(int *)&UNK_004f55e4,piVar5);
      if (cVar1 != '\0') {
        FUN_004f55f4(iStack_8,piStack_14);
      }
      iStack_10 = iStack_10 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_004f55bf;
  puStack_30 = (undefined *)0x4f55b7;
  FUN_00403220(piStack_c);
  return;
}


