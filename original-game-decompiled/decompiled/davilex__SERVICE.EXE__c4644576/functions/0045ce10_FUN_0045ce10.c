
/* ==== FUN_0045ce10 @ 0045ce10 ==== 
 * signature: undefined __register FUN_0045ce10(int * param_1, int param_2, undefined4 param_3)
 * body: 0045ce10-0045cec0
 */

void FUN_0045ce10(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  HWND pHVar2;
  HWND pHVar3;
  
  if ((char)param_1[0x5d] != '\0') {
    cVar1 = FUN_00403398(param_1,param_2,param_3);
    if ((cVar1 != '\0') && (param_2 != param_1[0x7e])) {
      *(byte *)(param_1[0x7e] + 0x14c) = *(byte *)(param_1[0x7e] + 0x14c) & 0xfe;
      param_1[0x7e] = param_2;
      pHVar2 = (HWND)FUN_004386b4(param_1);
      pHVar3 = GetFocus();
      if (pHVar2 == pHVar3) {
        *(byte *)(param_1[0x7e] + 0x14c) = *(byte *)(param_1[0x7e] + 0x14c) | 1;
        (**(code **)(*param_1 + 0x74))();
      }
    }
  }
  return;
}


