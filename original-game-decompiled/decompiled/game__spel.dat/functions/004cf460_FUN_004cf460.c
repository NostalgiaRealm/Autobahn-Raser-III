
/* ==== FUN_004cf460 @ 004cf460 ==== 
 * signature: int __cdecl FUN_004cf460(int param_1, int param_2)
 * body: 004cf460-004cf4a2
 */

int __cdecl FUN_004cf460(int param_1,int param_2)

{
  if (*(float *)(param_1 + 0xc) < *(float *)(param_2 + 0xc)) {
    return DAT_006080e0;
  }
  if (*(float *)(param_1 + 0xc) != *(float *)(param_2 + 0xc)) {
    return -DAT_006080e0;
  }
  return 0;
}


