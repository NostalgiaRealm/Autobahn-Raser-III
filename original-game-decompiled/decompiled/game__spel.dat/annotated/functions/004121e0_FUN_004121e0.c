
/* ==== FUN_004121e0 @ 004121e0 ==== 
 * signature: undefined __cdecl FUN_004121e0(undefined4 * param_1, undefined4 * param_2)
 * body: 004121e0-004121fc
 */

void __cdecl FUN_004121e0(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
  }
  return;
}


