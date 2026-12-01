
/* ==== FUN_004a5330 @ 004a5330 ==== 
 * signature: undefined4 __register FUN_004a5330(int param_1)
 * body: 004a5330-004a5355
 */

undefined4 FUN_004a5330(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0048e788(param_1);
  uVar2 = FUN_004033b0(piVar1,(int)&PTR_TStringPropDesc_vmt_000_004a4bac);
  return uVar2;
}


