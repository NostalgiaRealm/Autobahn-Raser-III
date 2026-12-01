
/* ==== FUN_1000_035e @ 1000:035e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_035e(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000:035e-1000:037d
 */

undefined4 __stdcall16far FUN_1000_035e(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return CONCAT22(((param_2 >> 8) - (param_4 >> 8)) - (uint)(param_1 < param_3),param_1 - param_3);
}


