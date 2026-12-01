
/* ==== FUN_0042fa74 @ 0042fa74 ==== 
 * signature: undefined __register FUN_0042fa74(int * param_1)
 * body: 0042fa74-0042fab5
 */

void FUN_0042fa74(int *param_1)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  
  ReleaseCapture();
  DAT_00520828 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_00403334(param_1,(int)&PTR_TWinControl_vmt_000_0042ea84);
    piVar2 = param_1;
    if ((char)uVar1 == '\0') {
      if (param_1[9] == 0) {
        return;
      }
      piVar2 = (int *)param_1[9];
      DAT_00520828 = param_1;
    }
    hWnd = (HWND)FUN_004386b4(piVar2);
    SetCapture(hWnd);
  }
  return;
}


