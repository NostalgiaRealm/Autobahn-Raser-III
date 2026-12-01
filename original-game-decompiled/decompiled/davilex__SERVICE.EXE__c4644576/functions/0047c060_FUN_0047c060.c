
/* ==== FUN_0047c060 @ 0047c060 ==== 
 * signature: undefined __register FUN_0047c060(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0047c060-0047c0a6
 */

void FUN_0047c060(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  
  if (DAT_00521900 != (int *)0x0) {
    FUN_00403ebc("Assertion failure");
    param_3 = extraout_ECX;
  }
  DAT_00521900 = FUN_0047c0e4((int *)&DAT_0047bf9c,'\x01',param_3);
  piVar1 = FUN_00475ffc(&DAT_00475cd0,extraout_EDX,extraout_ECX_00);
  FUN_00476138(piVar1,0x47bfc4);
  return;
}


