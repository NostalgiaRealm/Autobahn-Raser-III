
/* ==== FUN_004f7400 @ 004f7400 ==== 
 * signature: undefined __cdecl FUN_004f7400(void * param_1, void * param_2, int param_3)
 * body: 004f7400-004f7425
 */

void __cdecl FUN_004f7400(void *param_1,void *param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x18)) {
    FUN_004f14b0(param_1,(void *)param_3);
  }
  return;
}


