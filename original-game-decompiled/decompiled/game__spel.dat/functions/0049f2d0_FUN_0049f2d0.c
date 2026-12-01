
/* ==== FUN_0049f2d0 @ 0049f2d0 ==== 
 * signature: undefined __fastcall FUN_0049f2d0(int param_1)
 * body: 0049f2d0-0049f2fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0049f2d0(int param_1)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  fVar1 = _DAT_0060804c * 0.0027777778;
  *(undefined4 *)(param_1 + 4) = 2;
  *(undefined4 *)(param_1 + 8) = 0;
  *(float *)(param_1 + 0x38) = fVar1 * 160.0;
  return;
}


