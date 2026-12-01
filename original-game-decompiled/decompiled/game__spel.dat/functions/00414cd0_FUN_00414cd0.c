
/* ==== FUN_00414cd0 @ 00414cd0 ==== 
 * signature: undefined __cdecl FUN_00414cd0(int param_1)
 * body: 00414cd0-00414d45
 */

void __cdecl FUN_00414cd0(int param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = (&DAT_0062c958)[param_1 * 0xe] * 0xf0;
  pfVar1 = (float *)(iVar2 + 0xc4 + DAT_00770c00);
  fVar3 = FUN_004aa1d0(0x76d660);
  *pfVar1 = (float)((float10)*pfVar1 - fVar3 * (float10)*pfVar1 * (float10)3.0);
  pfVar1 = (float *)(iVar2 + 0xcc + DAT_00770c00);
  fVar3 = FUN_004aa1d0(0x76d660);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(iVar2 + 0xcc + DAT_00770c00) * (float10)3.0);
  return;
}


