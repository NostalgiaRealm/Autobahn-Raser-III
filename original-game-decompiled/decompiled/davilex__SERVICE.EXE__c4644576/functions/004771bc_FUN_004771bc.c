
/* ==== FUN_004771bc @ 004771bc ==== 
 * signature: int * __register FUN_004771bc(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004771bc-004771fb
 */

int * FUN_004771bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (DAT_0052101c == (int *)0x0) {
    DAT_0052101c = TObjectStack_vmt_010((int *)&PTR_TObjectStack_vmt_000_00476ef8,'\x01',param_3);
    piVar1 = FUN_00475ffc(&DAT_00475cd0,extraout_EDX,extraout_ECX);
    FUN_00476138(piVar1,0x4771a4);
  }
  return DAT_0052101c;
}


