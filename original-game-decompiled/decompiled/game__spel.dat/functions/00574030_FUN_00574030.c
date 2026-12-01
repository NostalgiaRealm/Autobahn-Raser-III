
/* ==== FUN_00574030 @ 00574030 ==== 
 * signature: float10 __stdcall FUN_00574030(void)
 * body: 00574030-0057409b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00574030(void)

{
  double dVar1;
  float10 fVar2;
  
  dVar1 = _DAT_007a7240;
  if (_DAT_007a7240 <= (double)CONCAT44(DAT_007a742c,DAT_007a7428)) {
    dVar1 = (double)CONCAT44(DAT_007a742c,DAT_007a7428);
  }
  fVar2 = (float10)dVar1 + (float10)_DAT_007a7240;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_maxouter__max_distance_from_f_0061c7e4);
    fVar2 = (float10)(double)fVar2;
  }
  return fVar2;
}


