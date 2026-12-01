
/* ==== FUN_0044d010 @ 0044d010 ==== 
 * signature: undefined __stdcall FUN_0044d010(void)
 * body: 0044d010-0044d057
 */

void FUN_0044d010(void)

{
  bool bVar1;
  float10 fVar2;
  
  if (DAT_00756650 == 0) {
    bVar1 = DAT_00756680 != 0;
    fVar2 = FUN_004aa1d0(0x76d660);
    if (((float10)1.0 / fVar2 < (float10)10.0) && ((int)((-(uint)bVar1 & 10) + 0xf) < DAT_00756660))
    {
      DAT_00756660 = DAT_00756660 + -1;
    }
  }
  return;
}


