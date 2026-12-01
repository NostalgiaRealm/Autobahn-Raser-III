
/* ==== FUN_00489680 @ 00489680 ==== 
 * signature: undefined FUN_00489680(void)
 * body: 00489680-00489733
 */

void FUN_00489680(undefined4 param_1,undefined4 param_2,int param_3)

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
  puStack_30 = &UNK_00489734;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  piVar2 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',param_3);
  if (-1 < param_3) {
    iStack_20 = param_3 + 1;
    uStack_14 = 0;
    do {
      if (((int)uStack_14 < 0) || (uVar3 = uStack_14, param_3 < (int)uStack_14)) {
        uVar3 = thunk_FUN_00402890(uStack_14);
      }
      FUN_00411d24(piVar2,*(undefined4 *)(&stack0xffffffd8 + uVar3 * 4));
      uStack_14 = uStack_14 + 1;
      iStack_20 = iStack_20 + -1;
    } while (iStack_20 != 0);
  }
  FUN_00489748(param_1,piVar2);
  puVar1 = puStack_2c;
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_0048973b;
  if (piVar2 != (int *)0x0) {
    puStack_30 = (undefined *)0x48972b;
    FUN_004033fc(piVar2,uStack_34,puVar1);
    puStack_30 = (undefined *)0x489733;
    FUN_00403220(piVar2);
  }
  return;
}


