
/* ==== FUN_004f7430 @ 004f7430 ==== 
 * signature: void * __cdecl FUN_004f7430(int param_1, int param_2, void * param_3)
 * body: 004f7430-004f7461
 */

void * __cdecl FUN_004f7430(int param_1,int param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x18;
    param_3 = (void *)((int)param_3 + -0x18);
    FUN_004f14b0(param_3,(void *)param_2);
  } while (param_2 != param_1);
  return param_3;
}


