
/* ==== FUN_004a877c @ 004a877c ==== 
 * signature: undefined __register FUN_004a877c(int param_1, int * param_2)
 * body: 004a877c-004a8820
 */

void FUN_004a877c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  
  FUN_004090a0(param_1,param_2);
  while (iVar1 = FUN_004040ac(*param_2), 0 < iVar1) {
    iVar1 = *param_2;
    iVar2 = 0;
    if (*(int *)(iVar1 + -4) == 0) {
      iVar2 = thunk_FUN_00402890(0);
      iVar1 = extraout_EDX;
    }
    if (*(char *)(iVar1 + iVar2) != '\"') break;
    FUN_004042f0(param_2,1,1);
  }
  while( true ) {
    iVar1 = FUN_004040ac(*param_2);
    if (iVar1 < 1) {
      return;
    }
    iVar2 = FUN_004040ac(*param_2);
    iVar1 = *param_2;
    uVar3 = iVar2 - 1;
    if (*(uint *)(iVar1 + -4) <= uVar3) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar1 = extraout_EDX_00;
    }
    if (*(char *)(iVar1 + uVar3) != '\"') break;
    iVar1 = FUN_004040ac(*param_2);
    FUN_004042f0(param_2,iVar1,1);
  }
  return;
}


