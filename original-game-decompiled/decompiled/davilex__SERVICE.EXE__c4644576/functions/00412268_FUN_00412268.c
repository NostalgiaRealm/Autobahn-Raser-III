
/* ==== FUN_00412268 @ 00412268 ==== 
 * signature: undefined __register FUN_00412268(int param_1, int param_2)
 * body: 00412268-004122b2
 */

void FUN_00412268(int param_1,int param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x412282;
  piVar1 = FUN_00415024((int *)&PTR_TWriter_vmt_000_004114dc,'\x01',param_1,0x400);
  pcStackY_14 = thunk_FUN_0040391c;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_0041796c((int)piVar1,param_2,extraout_ECX);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x4122b2;
  FUN_004031bc(piVar1);
  return;
}


