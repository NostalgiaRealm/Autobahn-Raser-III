
/* ==== FUN_004fb3ec @ 004fb3ec ==== 
 * signature: undefined FUN_004fb3ec(void)
 * body: 004fb3ec-004fb49b
 */

void FUN_004fb3ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_18 = (undefined1 *)0x4fb403;
  iStack_8 = param_1;
  piStack_c = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',CONCAT31((int3)((uint)param_3 >> 8),1))
  ;
  puStack_1c = &UNK_004fb49c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_004d8ca0(piStack_c,extraout_EDX,extraout_ECX);
  iVar1 = FUN_0046d5bc((int)piStack_c);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_14 = uVar2 + 1;
    iStack_10 = 0;
    do {
      piVar3 = (int *)(**(code **)*piStack_c)(piStack_c,iStack_10);
      piVar3 = (int *)FUN_004033b0(piVar3,(int)&PTR_LAB_0048bbdf_1_004c5448);
      FUN_004f58ac(*(int **)(iStack_8 + 0x548),piVar3);
      iStack_10 = iStack_10 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  piVar3 = (int *)TUnknownApplication_vmt_028(&UNK_004d7cb0,1);
  FUN_004f58ac(*(int **)(iStack_8 + 0x548),piVar3);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_004fb4a3;
  puStack_1c = (undefined *)0x4fb49b;
  FUN_00403220(piStack_c);
  return;
}


