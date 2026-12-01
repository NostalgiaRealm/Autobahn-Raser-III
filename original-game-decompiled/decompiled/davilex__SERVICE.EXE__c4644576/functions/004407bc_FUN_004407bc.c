
/* ==== FUN_004407bc @ 004407bc ==== 
 * signature: undefined4 __register FUN_004407bc(int * param_1, undefined * param_2)
 * body: 004407bc-00440817
 */

undefined4 FUN_004407bc(int *param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  PCNZCH pCVar3;
  PCNZCH pCVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar1 = FUN_00404174(*param_1);
  iVar2 = FUN_00404174((int)param_2);
  if (iVar2 <= iVar1) {
    iVar1 = FUN_00404174((int)param_2);
    pCVar3 = FUN_00404338(param_2);
    pCVar4 = FUN_00404338((undefined *)*param_1);
    iVar1 = FUN_004094a0(pCVar4,pCVar3,iVar1);
    if (iVar1 == 0) {
      uVar5 = 1;
      iVar1 = FUN_00404174((int)param_2);
      FUN_004043bc(param_1,1,iVar1);
    }
  }
  return uVar5;
}


