
/* ==== FUN_0043c7c0 @ 0043c7c0 ==== 
 * signature: undefined4 __stdcall FUN_0043c7c0(void)
 * body: 0043c7c0-0043c8eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0043c7c0(void)

{
  float10 fVar1;
  
  fVar1 = FUN_004aa1d0(0x76d660);
  fVar1 = fVar1 + (float10)_DAT_0071e948;
  _DAT_0071e948 = (float)fVar1;
  switch(DAT_0071e94c) {
  case 0:
    if ((float10)2.2 <= fVar1) {
      DAT_0071e94c = 1;
      _DAT_0071e948 = 0.0;
      _DAT_0076d52c = 8;
      return 0;
    }
    break;
  case 1:
    if ((float10)0.9 <= fVar1) {
      DAT_0071e94c = 2;
      _DAT_0071e948 = 0.0;
      _DAT_0076d52c = 9;
      return 0;
    }
    break;
  case 2:
    if ((float10)0.9 <= fVar1) {
      DAT_0071e94c = 3;
      _DAT_0071e948 = 0.0;
      _DAT_0076d52c = 10;
      return 0;
    }
    break;
  case 3:
    if ((float10)0.9 <= fVar1) {
      DAT_0071e94c = 4;
      _DAT_0071e948 = 0.0;
      _DAT_0076d52c = 0xb;
      return 0;
    }
    break;
  case 4:
    FUN_0044d280(0);
    if (DAT_007567e0 != 0) {
      DAT_005f1a88 = 0x2f;
    }
    if (1.0 <= _DAT_0071e948) {
      return 1;
    }
  }
  return 0;
}


