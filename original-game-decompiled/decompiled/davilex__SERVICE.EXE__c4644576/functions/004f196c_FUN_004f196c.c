
/* ==== FUN_004f196c @ 004f196c ==== 
 * signature: int __register FUN_004f196c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004f196c-004f19bf
 */

int FUN_004f196c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (DAT_00523ac4 == 0) {
    DAT_00523ac4 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',param_3);
    piVar1 = FUN_00475ffc(&DAT_00475cd0,extraout_EDX,extraout_ECX);
    FUN_0047653c((int)piVar1,0x4f1954);
    piVar1 = FUN_00475ffc(&DAT_00475cd0,extraout_EDX_00,extraout_ECX_00);
    FUN_00476138(piVar1,0x4f1954);
  }
  return DAT_00523ac4;
}


