
/* ==== FUN_00416494 @ 00416494 ==== 
 * signature: int __register FUN_00416494(int param_1, undefined4 param_2, uint param_3)
 * body: 00416494-004164d5
 */

int FUN_00416494(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  int local_c [2];
  
  cVar1 = FUN_00415a48(param_1,param_2,param_3);
  if (cVar1 == '\x13') {
    FUN_00417208(param_1,extraout_EDX,extraout_ECX);
    FUN_00415a64(param_1,local_c,8);
  }
  else {
    local_c[0] = FUN_00416428(param_1,extraout_EDX,extraout_ECX);
  }
  return local_c[0];
}


