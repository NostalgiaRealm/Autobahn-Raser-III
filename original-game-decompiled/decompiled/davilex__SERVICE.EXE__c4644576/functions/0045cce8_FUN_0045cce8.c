
/* ==== FUN_0045cce8 @ 0045cce8 ==== 
 * signature: undefined __register FUN_0045cce8(int * param_1, int param_2, undefined4 param_3)
 * body: 0045cce8-0045cdad
 */

void FUN_0045cce8(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  HWND pHVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if ((char)param_3 == '\0') {
    FUN_0045ce10(param_1,param_2,param_3);
    if (((param_1[0x7f] != 0) && (*(char *)(param_1[0x7f] + 0x174) != '\0')) &&
       (cVar1 = FUN_00403398((int *)param_1[0x7f],extraout_EDX,extraout_ECX), cVar1 != '\0')) {
      pHVar2 = (HWND)FUN_004386b4((int *)param_1[0x7f]);
      pHVar3 = GetFocus();
      if (pHVar2 != pHVar3) {
        (**(code **)(*(int *)param_1[0x7f] + 0xb0))();
        return;
      }
    }
    if ((char)param_1[0x5d] != '\0') {
      pHVar2 = (HWND)FUN_004386b4(param_1);
      pHVar3 = GetFocus();
      if ((pHVar2 != pHVar3) &&
         (cVar1 = FUN_00403398(param_1,extraout_EDX_00,extraout_ECX_00), cVar1 != '\0')) {
        (**(code **)(*param_1 + 0xb0))();
      }
    }
  }
  return;
}


