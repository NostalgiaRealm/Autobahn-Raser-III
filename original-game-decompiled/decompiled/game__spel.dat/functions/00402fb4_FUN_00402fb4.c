
/* ==== FUN_00402fb4 @ 00402fb4 ==== 
 * signature: undefined __fastcall FUN_00402fb4(void * param_1)
 * body: 00402fb4-00402fbf
 */

void __fastcall FUN_00402fb4(void *param_1)

{
  longlong lVar1;
  
  if ((float)*(int *)((int)param_1 + 0x2c) == 0.0) {
    lVar1 = __ftol();
    *(int *)((int)param_1 + 0x2c) = (int)lVar1;
    FUN_00402ef0(param_1,0.0);
  }
  return;
}


