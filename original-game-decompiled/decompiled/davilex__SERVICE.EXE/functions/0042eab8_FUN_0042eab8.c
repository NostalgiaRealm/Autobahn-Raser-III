
/* ==== FUN_0042eab8 @ 0042eab8 ==== 
 * signature: undefined __register FUN_0042eab8(int * param_1)
 * body: 0042eab8-0042eaf9
 */

void FUN_0042eab8(int *param_1)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  
  ReleaseCapture();
  DAT_00507810 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_00403398(param_1,(int)&PTR_TWinControl_vmt_000_0042dac8);
    piVar2 = param_1;
    if ((char)uVar1 == '\0') {
      if (param_1[9] == 0) {
        return;
      }
      piVar2 = (int *)param_1[9];
      DAT_00507810 = param_1;
    }
    hWnd = (HWND)FUN_0043726c(piVar2);
    SetCapture(hWnd);
  }
  return;
}


