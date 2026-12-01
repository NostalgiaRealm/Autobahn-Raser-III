
/* ==== FUN_004ea7e8 @ 004ea7e8 ==== 
 * signature: undefined FUN_004ea7e8(void)
 * body: 004ea7e8-004ea84e
 */

LRESULT FUN_004ea7e8(char *param_1,undefined4 param_2,undefined4 param_3,HWND param_4,UINT param_5,
                    WPARAM param_6,uint param_7)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  UINT UStack_14;
  WPARAM WStack_10;
  uint uStack_c;
  LRESULT LStack_8;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  piVar1 = (int *)GetWindowLongA(param_4,0);
  if (piVar1 == (int *)0x0) {
    if ((int)param_5 < 0) {
      thunk_FUN_00402868(param_7);
    }
    LStack_8 = DefWindowProcA(param_4,param_5,param_6,param_7);
  }
  else {
    uVar2 = extraout_ECX;
    if ((int)param_5 < 0) {
      piVar1 = (int *)thunk_FUN_00402868((uint)piVar1);
      uVar2 = extraout_ECX_00;
    }
    UStack_14 = param_5;
    WStack_10 = param_6;
    uStack_c = param_7;
    if (param_5 != 0x1c) {
      FUN_004ea444(piVar1,&UStack_14,uVar2);
    }
  }
  return LStack_8;
}


