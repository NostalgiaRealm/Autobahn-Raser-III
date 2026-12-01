
/* ==== FUN_004619d8 @ 004619d8 ==== 
 * signature: undefined __register FUN_004619d8(int param_1)
 * body: 004619d8-00461a1a
 */

void FUN_004619d8(int param_1)

{
  float10 in_ST0;
  
  if ((float)*(longlong *)(param_1 + 0x60) == 0.0) {
    FUN_00461918(param_1,1);
    *(longlong *)(param_1 + 0x60) = (longlong)ROUND(in_ST0);
  }
  return;
}


