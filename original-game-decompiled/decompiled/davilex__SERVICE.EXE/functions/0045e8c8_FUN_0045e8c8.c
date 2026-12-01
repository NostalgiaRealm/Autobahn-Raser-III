
/* ==== FUN_0045e8c8 @ 0045e8c8 ==== 
 * signature: undefined __register FUN_0045e8c8(int param_1)
 * body: 0045e8c8-0045e90a
 */

void FUN_0045e8c8(int param_1)

{
  float10 in_ST0;
  
  if ((float)*(longlong *)(param_1 + 0x60) == 0.0) {
    FUN_0045e808(param_1,1);
    *(longlong *)(param_1 + 0x60) = (longlong)ROUND(in_ST0);
  }
  return;
}


