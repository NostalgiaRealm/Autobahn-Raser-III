
/* ==== FUN_004e024c @ 004e024c ==== 
 * signature: undefined4 __register FUN_004e024c(int param_1)
 * body: 004e024c-004e0271
 */

undefined4 FUN_004e024c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0048e788(param_1);
  uVar2 = FUN_004033b0(piVar1,(int)&PTR_TMemoPropDesc_vmt_000_004dfa80);
  return uVar2;
}


