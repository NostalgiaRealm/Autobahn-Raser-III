
/* ==== FUN_004f73d0 @ 004f73d0 ==== 
 * signature: undefined __stdcall FUN_004f73d0(void * param_1, int param_2, int param_3)
 * body: 004f73d0-004f73f8
 */

void FUN_004f73d0(void *param_1,int param_2,int param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004f7470(param_1,param_3);
    param_1 = (void *)((int)param_1 + 0x18);
  }
  return;
}


