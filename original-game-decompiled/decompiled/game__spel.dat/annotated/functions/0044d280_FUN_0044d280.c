
/* ==== FUN_0044d280 @ 0044d280 ==== 
 * signature: undefined __cdecl FUN_0044d280(undefined4 param_1)
 * body: 0044d280-0044d35f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0044d280(undefined4 param_1)

{
  DAT_00756650 = param_1;
  switch(param_1) {
  case 0:
    _DAT_00756674 = 0;
    DAT_00756670 = 1;
    DAT_0075684c = 1;
    return;
  case 1:
    _DAT_00756674 = 0;
    FUN_0043c510(2,thunk_FUN_0043c9c0,FUN_0043ca40,FUN_0043ca50);
    return;
  case 2:
    _DAT_00756674 = 0;
    return;
  case 3:
    _DAT_00756674 = 1;
    FUN_0043c510(4,FUN_0043af60,FUN_0043b070,FUN_0043b130);
    return;
  case 4:
    DAT_00756670 = 0;
    DAT_0075684c = 0;
    DAT_0075664c = 0;
    return;
  case 6:
    _DAT_00756674 = 1;
    FUN_0043c510(0xc,FUN_0043c010,FUN_0043c150,FUN_0043c240);
    return;
  case 8:
    _DAT_00756674 = 1;
    FUN_0043c510(0xb,FUN_0043ad00,FUN_0043ad70,FUN_0043ade0);
  }
  return;
}


