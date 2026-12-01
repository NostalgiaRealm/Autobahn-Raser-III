
/* ==== FUN_00459dcc @ 00459dcc ==== 
 * signature: undefined __register FUN_00459dcc(int * param_1, int param_2, char param_3)
 * body: 00459dcc-00459e89
 */

void FUN_00459dcc(int *param_1,int param_2,char param_3)

{
  char cVar1;
  HWND pHVar2;
  HWND pHVar3;
  
  if (param_3 == '\0') {
    FUN_00459eec(param_1,param_2);
    if (((param_1[0x7e] != 0) && (*(char *)(param_1[0x7e] + 0x178) != '\0')) &&
       (cVar1 = FUN_004371ac((int *)param_1[0x7e]), cVar1 != '\0')) {
      pHVar2 = (HWND)FUN_0043726c((int *)param_1[0x7e]);
      pHVar3 = GetFocus();
      if (pHVar2 != pHVar3) {
        (**(code **)(*(int *)param_1[0x7e] + 0xb4))();
        return;
      }
    }
    if ((char)param_1[0x5e] != '\0') {
      pHVar2 = (HWND)FUN_0043726c(param_1);
      pHVar3 = GetFocus();
      if ((pHVar2 != pHVar3) && (cVar1 = FUN_004371ac(param_1), cVar1 != '\0')) {
        (**(code **)(*param_1 + 0xb4))();
      }
    }
  }
  return;
}


