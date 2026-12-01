
/* ==== FUN_004aabdc @ 004aabdc ==== 
 * signature: undefined __register FUN_004aabdc(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004aabdc-004aabfd
 */

void FUN_004aabdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  *param_4 = 6;
  param_4[1] = param_2;
  param_4[2] = 0;
  param_4[7] = 0xffffffff;
  param_4[8] = param_3;
  return;
}


