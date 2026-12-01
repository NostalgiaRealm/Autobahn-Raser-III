
/* ==== FUN_00492be8 @ 00492be8 ==== 
 * signature: undefined FUN_00492be8(void)
 * body: 00492be8-00492c97
 */

void FUN_00492be8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  int iStack_20;
  uint uStack_14;
  
  puStack_2c = &stack0xfffffffc;
  for (iVar4 = param_3; -1 < iVar4; iVar4 = iVar4 + -1) {
  }
  puStack_30 = &UNK_00492c98;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  piVar2 = (int *)FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',param_3);
  if (-1 < param_3) {
    iStack_20 = param_3 + 1;
    uStack_14 = 0;
    do {
      if (((int)uStack_14 < 0) || (uVar3 = uStack_14, param_3 < (int)uStack_14)) {
        uVar3 = thunk_FUN_00402868(uStack_14);
      }
      FUN_00412414(piVar2,*(int *)(&stack0xffffffd8 + uVar3 * 4));
      uStack_14 = uStack_14 + 1;
      iStack_20 = iStack_20 + -1;
    } while (iStack_20 != 0);
  }
  FUN_00492cac(param_1,piVar2);
  puVar1 = puStack_2c;
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_00492c9f;
  if (piVar2 != (int *)0x0) {
    puStack_30 = (undefined *)0x492c8f;
    (**(code **)(*piVar2 + 8))(piVar2,*piVar2,puVar1);
    puStack_30 = (undefined *)0x492c97;
    FUN_004031bc(piVar2);
  }
  return;
}


