
/* ==== FUN_004cb45f @ 004cb45f ==== 
 * signature: undefined __stdcall FUN_004cb45f(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004cb45f-004cb45f
 */

void FUN_004cb45f(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *param_2;
  uVar1 = *param_1;
  *param_1 = *param_3;
  *param_2 = *param_4;
  *param_3 = uVar1;
  *param_4 = uVar2;
  return;
}


