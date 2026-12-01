
/* ==== FUN_004401c0 @ 004401c0 ==== 
 * signature: undefined __cdecl FUN_004401c0(undefined4 param_1)
 * body: 004401c0-00440202
 */

void __cdecl FUN_004401c0(undefined4 param_1)

{
  longlong lVar1;
  
  FUN_004aa1d0(0x76d660);
  lVar1 = __ftol();
  DAT_00726c98 = (int)lVar1;
  if ((int)lVar1 <= DAT_00726c9c) {
    DAT_00726c9c = 0;
    DAT_00726ca0 = param_1;
    return;
  }
  DAT_00726ca0 = param_1;
  return;
}


