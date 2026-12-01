
/* ==== FUN_004956a8 @ 004956a8 ==== 
 * signature: undefined4 __register FUN_004956a8(int param_1)
 * body: 004956a8-004956cd
 */

undefined4 FUN_004956a8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0048e788(param_1);
  uVar2 = FUN_004033b0(piVar1,(int)&PTR_TDatePropDesc_vmt_000_004949fc);
  return uVar2;
}


