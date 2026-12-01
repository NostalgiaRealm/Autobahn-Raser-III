
/* ==== FUN_00514d34 @ 00514d34 ==== 
 * signature: undefined FUN_00514d34(void)
 * body: 00514d34-00514de3
 */

void FUN_00514d34(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_18 = (undefined1 *)0x514d4b;
  iStack_8 = param_1;
  piStack_c = TObjectList_vmt_008((int *)FUN_00474a74,'\x01',CONCAT31((int3)((uint)param_3 >> 8),1))
  ;
  puStack_1c = &UNK_00514de4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_004f07c8(piStack_c);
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
      FUN_0050f804(*(undefined4 *)(iStack_8 + 0x554),uVar4);
      iStack_10 = iStack_10 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  uVar4 = TUnknownApplication_vmt_038(&PTR_TAppObj_vmt_000_004ef79c,1);
  FUN_0050f804(*(undefined4 *)(iStack_8 + 0x554),uVar4);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_00514deb;
  puStack_1c = (undefined *)0x514de3;
  FUN_004031bc(piStack_c);
  return;
}


