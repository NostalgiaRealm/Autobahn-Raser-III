
/* ==== FUN_004745c8 @ 004745c8 ==== 
 * signature: undefined4 __register FUN_004745c8(int param_1)
 * body: 004745c8-004745ed
 */

undefined4 FUN_004745c8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0048e788(param_1);
  uVar2 = FUN_004033b0(piVar1,(int)&PTR_TAppPropDesc_vmt_000_004742f0);
  return uVar2;
}


