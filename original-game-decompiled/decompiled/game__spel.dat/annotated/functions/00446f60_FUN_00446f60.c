
/* ==== FUN_00446f60 @ 00446f60 ==== 
 * signature: undefined4 __stdcall FUN_00446f60(void)
 * body: 00446f60-00446f95
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00446f60(void)

{
  float10 fVar1;
  
  fVar1 = FUN_004aa1c0(0x76d660);
  if (fVar1 - (float10)_DAT_0075517c < (float10)0.2) {
    return 0;
  }
  fVar1 = FUN_004aa1c0(0x76d660);
  _DAT_0075517c = (float)fVar1;
  return 1;
}


