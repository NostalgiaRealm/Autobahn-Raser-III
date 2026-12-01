
/* ==== FUN_0045e7b0 @ 0045e7b0 ==== 
 * signature: undefined __register FUN_0045e7b0(int param_1)
 * body: 0045e7b0-0045e804
 */

void FUN_0045e7b0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  int iVar4;
  int extraout_EDX_00;
  
  uVar2 = FUN_0045e714();
  *(uint *)(param_1 + 0x90) = uVar2;
  *(undefined4 *)(param_1 + 0x94) = extraout_EDX;
  uVar3 = *(uint *)(param_1 + 0x90) - *(uint *)(param_1 + 0x88);
  uVar2 = (uint)(*(uint *)(param_1 + 0x90) < *(uint *)(param_1 + 0x88));
  iVar1 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x8c);
  iVar4 = iVar1 - uVar2;
  if (SBORROW4(*(int *)(param_1 + 0x94),*(int *)(param_1 + 0x8c)) != SBORROW4(iVar1,uVar2)) {
    uVar3 = thunk_FUN_00402890(uVar3);
    iVar4 = extraout_EDX_00;
  }
  *(uint *)(param_1 + 0x98) = uVar3;
  *(int *)(param_1 + 0x9c) = iVar4;
  return;
}


