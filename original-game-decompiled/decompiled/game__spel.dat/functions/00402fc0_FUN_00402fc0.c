
/* ==== FUN_00402fc0 @ 00402fc0 ==== 
 * signature: undefined __fastcall FUN_00402fc0(void * param_1)
 * body: 00402fc0-00402fef
 */

void __fastcall FUN_00402fc0(void *param_1)

{
  longlong lVar1;
  
  if ((float)*(int *)((int)param_1 + 0x2c) == 0.0) {
    lVar1 = __ftol();
    *(int *)((int)param_1 + 0x2c) = (int)lVar1;
    FUN_00402ef0(param_1,0.0);
  }
  return;
}


