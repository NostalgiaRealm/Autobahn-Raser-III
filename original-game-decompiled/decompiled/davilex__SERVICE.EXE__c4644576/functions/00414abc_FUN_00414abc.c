
/* ==== FUN_00414abc @ 00414abc ==== 
 * signature: undefined __register FUN_00414abc(int param_1, int * param_2, undefined4 param_3)
 * body: 00414abc-00414b0b
 */

void FUN_00414abc(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  
  pcStackY_18 = (code *)0x414ad9;
  piVar1 = FUN_00415024((int *)&PTR_TWriter_vmt_000_004114dc,'\x01',param_1,0x1000);
  pcStackY_18 = thunk_FUN_0040391c;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  FUN_00417e50((int)piVar1,param_2,param_3);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_18 = (code *)0x414b0b;
  FUN_004031bc(piVar1);
  return;
}


