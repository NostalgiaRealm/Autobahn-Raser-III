
/* ==== FUN_00409280 @ 00409280 ==== 
 * signature: undefined __cdecl FUN_00409280(int param_1)
 * body: 00409280-0040932a
 */

void __cdecl FUN_00409280(int param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = (&DAT_00629798)[param_1 * 0xa5] * 0xf0;
  pfVar1 = (float *)(iVar2 + 0xbc + DAT_00770c00);
  fVar3 = FUN_004aa1d0(0x76d660);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(iVar2 + 0xbc + DAT_00770c00) * (float10)5.0);
  pfVar1 = (float *)(iVar2 + 0xc4 + DAT_00770c00);
  fVar3 = FUN_004aa1d0(0x76d660);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(iVar2 + 0xc4 + DAT_00770c00) * (float10)5.0);
  pfVar1 = (float *)(iVar2 + 0xcc + DAT_00770c00);
  fVar3 = FUN_004aa1d0(0x76d660);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(iVar2 + 0xcc + DAT_00770c00) * (float10)5.0);
  return;
}


