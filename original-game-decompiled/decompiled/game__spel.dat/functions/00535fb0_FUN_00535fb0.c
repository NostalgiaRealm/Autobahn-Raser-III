
/* ==== FUN_00535fb0 @ 00535fb0 ==== 
 * signature: undefined __stdcall FUN_00535fb0(uint param_1, uint param_2, uint * param_3)
 * body: 00535fb0-00535fcf
 */

void FUN_00535fb0(uint param_1,uint param_2,uint *param_3)

{
  if (param_1 < param_2) {
    *param_3 = param_1;
    param_3[1] = param_2;
    return;
  }
  *param_3 = param_2;
  param_3[1] = param_1;
  return;
}


