
/* ==== FUN_00427bf0 @ 00427bf0 ==== 
 * signature: undefined __cdecl FUN_00427bf0(int param_1)
 * body: 00427bf0-00427c90
 */

void __cdecl FUN_00427bf0(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = param_1 * 0xf0;
  fVar2 = *(float *)(iVar3 + 0xbc + DAT_00770c00);
  pfVar1 = (float *)(iVar3 + 0xbc + DAT_00770c00);
  fVar4 = FUN_004aa1d0(0x76d660);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  fVar2 = *(float *)(iVar3 + 0xc4 + DAT_00770c00);
  pfVar1 = (float *)(iVar3 + 0xc4 + DAT_00770c00);
  fVar4 = FUN_004aa1d0(0x76d660);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  fVar2 = *(float *)(iVar3 + 0xcc + DAT_00770c00);
  pfVar1 = (float *)(iVar3 + 0xcc + DAT_00770c00);
  fVar4 = FUN_004aa1d0(0x76d660);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  return;
}


