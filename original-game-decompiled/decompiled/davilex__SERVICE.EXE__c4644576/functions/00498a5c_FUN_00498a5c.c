
/* ==== FUN_00498a5c @ 00498a5c ==== 
 * signature: undefined __register FUN_00498a5c(int * param_1, uint param_2)
 * body: 00498a5c-00498aa7
 */

void FUN_00498a5c(int *param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar3;
  uint extraout_EDX;
  int *piVar2;
  
  piVar2 = param_1;
  if ((char)param_1[6] != '\0') {
    bVar1 = FUN_00498a08(param_1,param_2);
    piVar2 = (int *)CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      return;
    }
  }
  uVar3 = param_2 + 0x8000;
  if (0xffff < uVar3) {
    thunk_FUN_00402868((uint)piVar2);
    uVar3 = extraout_EDX;
  }
  FUN_00479770(param_1,(short)uVar3 + -0x8000);
  return;
}


