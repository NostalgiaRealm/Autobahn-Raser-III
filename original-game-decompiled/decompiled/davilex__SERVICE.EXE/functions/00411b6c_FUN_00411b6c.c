
/* ==== FUN_00411b6c @ 00411b6c ==== 
 * signature: undefined __register FUN_00411b6c(int param_1, undefined4 param_2)
 * body: 00411b6c-00411bb6
 */

void FUN_00411b6c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x411b86;
  piVar1 = FUN_00414db8((int *)&PTR_TWriter_vmt_000_00410ec4,'\x01',param_1,0x400);
  pcStackY_14 = thunk_FUN_004038d4;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_00417548((int)piVar1,param_2,extraout_ECX);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x411bb6;
  FUN_00403220(piVar1);
  return;
}


