
/* ==== FUN_0040450c @ 0040450c ==== 
 * signature: undefined __register FUN_0040450c(undefined * param_1, undefined1 * param_2)
 * body: 0040450c-00404512;00404514-00404532
 */

void FUN_0040450c(undefined *param_1,undefined1 *param_2)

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
  puVar1 = FUN_00406b23(param_1,iVar3);
  FUN_00406ab8(puVar1,param_2,iVar2);
  return;
}


