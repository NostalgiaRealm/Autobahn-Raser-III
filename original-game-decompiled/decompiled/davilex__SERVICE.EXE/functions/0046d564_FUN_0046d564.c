
/* ==== FUN_0046d564 @ 0046d564 ==== 
 * signature: undefined __register FUN_0046d564(undefined4 * param_1)
 * body: 0046d564-0046d5b9
 */

void FUN_0046d564(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar5;
  int local_10;
  int local_c;
  
  iVar1 = FUN_0046d5bc((int)param_1);
  uVar2 = iVar1 - 1;
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
  }
  if (-1 < (int)uVar2) {
    local_10 = uVar2 + 1;
    local_c = 0;
    do {
      piVar3 = (int *)(**(code **)*param_1)(param_1,local_c);
      FUN_00403220(piVar3);
      local_c = local_c + 1;
      local_10 = local_10 + -1;
      uVar4 = extraout_ECX_01;
      uVar5 = extraout_EDX_01;
    } while (local_10 != 0);
  }
  FUN_004033fc((int *)param_1[1],uVar5,uVar4);
  return;
}


