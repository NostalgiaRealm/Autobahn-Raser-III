
/* ==== FUN_0052c320 @ 0052c320 ==== 
 * signature: undefined8 __fastcall FUN_0052c320(int param_1)
 * body: 0052c320-0052c35c
 */

undefined8 __fastcall FUN_0052c320(int param_1)

{
  uint in_EDX;
  longlong lVar1;
  
  *(short *)(param_1 + 0x140) = *(short *)(param_1 + 0x140) + -1;
  if (*(short *)(param_1 + 0x140) == 0) {
    FUN_0054af90();
    lVar1 = __ftol();
    *(short *)(param_1 + 0x140) = 0xf - (short)lVar1;
    return CONCAT44((int)((ulonglong)lVar1 >> 0x20),1);
  }
  return (ulonglong)in_EDX << 0x20;
}


