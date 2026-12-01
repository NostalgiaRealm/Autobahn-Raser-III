
/* ==== FUN_004bde6c @ 004bde6c ==== 
 * signature: undefined __register FUN_004bde6c(int param_1, int * param_2)
 * body: 004bde6c-004bdf10
 */

void FUN_004bde6c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  
  FUN_004094c0(param_1,param_2);
  while (iVar1 = FUN_00404174(*param_2), 0 < iVar1) {
    iVar1 = *param_2;
    iVar2 = 0;
    if (*(int *)(iVar1 + -4) == 0) {
      iVar2 = thunk_FUN_00402868(0);
      iVar1 = extraout_EDX;
    }
    if (*(char *)(iVar1 + iVar2) != '\"') break;
    FUN_004043bc(param_2,1,1);
  }
  while( true ) {
    iVar1 = FUN_00404174(*param_2);
    if (iVar1 < 1) {
      return;
    }
    iVar2 = FUN_00404174(*param_2);
    iVar1 = *param_2;
    uVar3 = iVar2 - 1;
    if (*(uint *)(iVar1 + -4) <= uVar3) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar1 = extraout_EDX_00;
    }
    if (*(char *)(iVar1 + uVar3) != '\"') break;
    iVar1 = FUN_00404174(*param_2);
    FUN_004043bc(param_2,iVar1,1);
  }
  return;
}


