
/* ==== FUN_0043f300 @ 0043f300 ==== 
 * signature: undefined4 __register FUN_0043f300(int * param_1, undefined * param_2)
 * body: 0043f300-0043f35b
 */

undefined4 FUN_0043f300(int *param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  PCNZCH pCVar3;
  PCNZCH pCVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar1 = FUN_004040ac(*param_1);
  iVar2 = FUN_004040ac((int)param_2);
  if (iVar2 <= iVar1) {
    iVar1 = FUN_004040ac((int)param_2);
    pCVar3 = FUN_00404270(param_2);
    pCVar4 = FUN_00404270((undefined *)*param_1);
    iVar1 = FUN_00409080(pCVar4,pCVar3,iVar1);
    if (iVar1 == 0) {
      uVar5 = 1;
      iVar1 = FUN_004040ac((int)param_2);
      FUN_004042f0(param_1,1,iVar1);
    }
  }
  return uVar5;
}


