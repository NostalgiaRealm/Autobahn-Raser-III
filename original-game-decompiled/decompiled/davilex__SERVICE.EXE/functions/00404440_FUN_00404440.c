
/* ==== FUN_00404440 @ 00404440 ==== 
 * signature: undefined __register FUN_00404440(undefined * param_1, undefined1 * param_2)
 * body: 00404440-00404446;00404448-00404466
 */

void FUN_00404440(undefined *param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  if (param_2 != (undefined1 *)0x0) {
    iVar2 = *(int *)(param_2 + -4);
    iVar3 = -iVar2;
  }
  puVar1 = FUN_00406837(param_1,iVar3);
  FUN_004067cc(puVar1,param_2,iVar2);
  return;
}


