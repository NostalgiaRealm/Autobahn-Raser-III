
/* ==== FUN_0044e4e8 @ 0044e4e8 ==== 
 * signature: undefined __register FUN_0044e4e8(int param_1, UINT param_2, undefined1 param_3)
 * body: 0044e4e8-0044e51f
 */

void FUN_0044e4e8(int param_1,UINT param_2,undefined1 param_3)

{
  UINT_PTR UVar1;
  
  FUN_0044e520(param_1);
  UVar1 = SetTimer((HWND)0x0,0,param_2,FUN_0044c630);
  *(short *)(param_1 + 0x72) = (short)UVar1;
  *(undefined1 *)(param_1 + 0x71) = param_3;
  if (*(short *)(param_1 + 0x72) == 0) {
    FUN_0044e6bc(param_1);
  }
  return;
}


