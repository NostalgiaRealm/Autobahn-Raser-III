
/* ==== FUN_0048ea54 @ 0048ea54 ==== 
 * signature: undefined __register FUN_0048ea54(int * param_1, uint param_2)
 * body: 0048ea54-0048ea9f
 */

void FUN_0048ea54(int *param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar3;
  uint extraout_EDX;
  int *piVar2;
  
  piVar2 = param_1;
  if ((char)param_1[6] != '\0') {
    bVar1 = FUN_0048ea00(param_1,param_2);
    piVar2 = (int *)CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      return;
    }
  }
  uVar3 = param_2 + 0x8000;
  if (0xffff < uVar3) {
    thunk_FUN_00402890((uint)piVar2);
    uVar3 = extraout_EDX;
  }
  FUN_004714b0(param_1,(short)uVar3 + -0x8000);
  return;
}


