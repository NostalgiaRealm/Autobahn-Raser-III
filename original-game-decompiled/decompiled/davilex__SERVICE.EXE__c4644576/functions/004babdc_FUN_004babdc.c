
/* ==== FUN_004babdc @ 004babdc ==== 
 * signature: undefined __register FUN_004babdc(uint param_1)
 * body: 004babdc-004bac16
 */

void FUN_004babdc(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x290) < 1) {
    FUN_00403ebc(" Internal inconsistency");
  }
  piVar1 = (int *)(param_1 + 0x290);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  if (SBORROW4(iVar2,1)) {
    thunk_FUN_00402868(param_1);
  }
  return;
}


