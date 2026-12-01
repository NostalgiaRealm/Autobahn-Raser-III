
/* ==== FUN_0044d884 @ 0044d884 ==== 
 * signature: undefined4 __register FUN_0044d884(int param_1, int * param_2)
 * body: 0044d884-0044d916
 */

undefined4 FUN_0044d884(int param_1,int *param_2)

{
  int *piVar1;
  HWND pHVar2;
  LRESULT LVar3;
  LONG LVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if ((0xff < (uint)param_2[1]) && ((uint)param_2[1] < 0x109)) {
    pHVar2 = GetCapture();
    if (pHVar2 == (HWND)0x0) {
      pHVar2 = (HWND)*param_2;
      piVar1 = *(int **)(param_1 + 0x30);
      if ((piVar1 != (int *)0x0) && (pHVar2 == (HWND)piVar1[0x8d])) {
        pHVar2 = (HWND)FUN_0043726c(piVar1);
      }
      LVar3 = SendMessageA(pHVar2,param_2[1] + 0xbc00,param_2[2],param_2[3]);
      if (LVar3 != 0) {
        uVar5 = 1;
      }
    }
    else {
      LVar4 = GetWindowLongA(pHVar2,-6);
      if (LVar4 == *(int *)PTR_DAT_0050a7f0) {
        LVar3 = SendMessageA(pHVar2,param_2[1] + 0xbc00,param_2[2],param_2[3]);
        if (LVar3 != 0) {
          uVar5 = 1;
        }
      }
    }
  }
  return uVar5;
}


