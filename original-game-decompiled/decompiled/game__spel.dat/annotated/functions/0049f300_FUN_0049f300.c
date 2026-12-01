
/* ==== FUN_0049f300 @ 0049f300 ==== 
 * signature: undefined __fastcall FUN_0049f300(int param_1)
 * body: 0049f300-0049f339
 */

void __fastcall FUN_0049f300(int param_1)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0x20) = 0;
  if ((0.0 < (float)DAT_00756814) &&
     (fVar1 = ((float)DAT_00756814 / 200.0) * *(float *)(param_1 + 0x38),
     *(float *)(param_1 + 0x20) = fVar1, *(float *)(param_1 + 0x38) <= fVar1)) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x38);
    return;
  }
  return;
}


