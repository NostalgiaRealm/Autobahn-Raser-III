
/* ==== FUN_0050f440 @ 0050f440 ==== 
 * signature: undefined FUN_0050f440(void)
 * body: 0050f440-0050f50b
 */

void FUN_0050f440(int param_1)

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
  puStack_24 = &UNK_0050f529;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x50f465;
  iStack_8 = param_1;
  FUN_0050ee9c(param_1);
  puStack_2c = (undefined1 *)0x50f473;
  piStack_c = TObjectList_vmt_008((int *)FUN_00474a74,'\x01',
                                  CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  puStack_30 = &UNK_0050f50c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  (**(code **)(**(int **)(iStack_8 + 0x354) + 0xc))
            (*(int **)(iStack_8 + 0x354),*(undefined4 *)(iStack_8 + 0x350),piStack_c);
  iVar2 = FUN_00474cdc((int)piStack_c);
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_18 = uVar3 + 1;
    iStack_10 = 0;
    do {
      piVar4 = (int *)(**(code **)*piStack_c)(piStack_c,iStack_10);
      piVar5 = FUN_00406654((int *)&piStack_14);
      cVar1 = FUN_00403250(piVar4,(int *)&UNK_0050f538,piVar5);
      if (cVar1 != '\0') {
        FUN_0050f548(iStack_8,piStack_14);
      }
      iStack_10 = iStack_10 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_0050f513;
  puStack_30 = (undefined *)0x50f50b;
  FUN_004031bc(piStack_c);
  return;
}


