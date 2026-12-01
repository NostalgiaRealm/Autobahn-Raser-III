
/* ==== FUN_0049b9d4 @ 0049b9d4 ==== 
 * signature: undefined __register FUN_0049b9d4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0049b9d4-0049ba84
 */

void FUN_0049b9d4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x49b9e8;
  piVar1 = TDIB_vmt_00c((int *)&PTR_TPersistent_vmt_000_00458968,'\x01',param_3);
  pcStack_18 = thunk_FUN_004036bc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00489fd8(*(int **)(*(int *)PTR_DAT_004ab694 + 0xb4),(undefined4 *)"butbigci",piVar1);
  piVar3 = piVar1;
  iVar2 = FUN_00462abc(*(int *)(*(int *)(*(int *)PTR_DAT_004ab694 + 0xcc) + 0x3c));
  piVar3 = FUN_00491728((int *)&DAT_004916b8,'\x01',param_1,iVar2,piVar3);
  param_1[199] = (int)piVar3;
  iVar2 = *(int *)(param_1[0xc3] + 0x30);
  iVar4 = *(int *)(param_1[0xc4] + 0x30) - iVar2;
  if (SBORROW4(*(int *)(param_1[0xc4] + 0x30),iVar2)) {
    thunk_FUN_00402808((uint)piVar3);
    iVar4 = extraout_ECX;
    iVar2 = extraout_EDX;
  }
  FUN_0049183c((int)piVar3,iVar2,*(undefined4 *)(param_1[0xc3] + 0x34),iVar4);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0049ba8c;
  pcStack_18 = (code *)0x49ba84;
  FUN_00402f9c(piVar1);
  return;
}


