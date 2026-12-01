
/* ==== FUN_00512cf0 @ 00512cf0 ==== 
 * signature: undefined FUN_00512cf0(void)
 * body: 00512cf0-00512d94
 */

void FUN_00512cf0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_18 = (undefined1 *)0x512d07;
  iStack_8 = param_1;
  FUN_0042b690(*(undefined4 *)(param_1 + 900));
  puStack_18 = (undefined1 *)0x512d15;
  piStack_c = TObjectList_vmt_008((int *)FUN_00474a74,'\x01',
                                  CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  puStack_1c = &UNK_00512d95;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_00512428(iStack_8,piStack_c);
  iVar1 = FUN_00474cdc((int)piStack_c);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_14 = uVar2 + 1;
    iStack_10 = 0;
    do {
      piVar3 = (int *)(**(code **)*piStack_c)(piStack_c,iStack_10);
      uVar4 = FUN_0040334c(piVar3,(int)&PTR_TAppObj_vmt_000_004e1d20);
      FUN_0050f804(*(undefined4 *)(iStack_8 + 900),uVar4);
      iStack_10 = iStack_10 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_00512d9c;
  puStack_1c = (undefined *)0x512d94;
  FUN_004031bc(piStack_c);
  return;
}


