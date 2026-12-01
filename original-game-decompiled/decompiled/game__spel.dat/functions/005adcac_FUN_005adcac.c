
/* ==== FUN_005adcac @ 005adcac ==== 
 * signature: SIZE_T __cdecl FUN_005adcac(LPCVOID param_1)
 * body: 005adcac-005adcd4
 */

SIZE_T __cdecl FUN_005adcac(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_005b1fa7((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_007aae3c,0,param_1);
  return SVar2;
}


