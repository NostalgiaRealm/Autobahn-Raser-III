
/* ==== FUN_00427de8 @ 00427de8 ==== 
 * signature: undefined __cdecl FUN_00427de8(int param_1, float param_2, float param_3)
 * body: 00427de8-00427e95
 */

void __cdecl FUN_00427de8(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = FUN_004aa1d0(0x76d660);
  fVar4 = FUN_004aa1d0(0x76d660);
  iVar2 = param_1 * 0xf0;
  *(float *)(iVar2 + 0xc4 + DAT_00770c00) =
       (float)(((float10)(float)(fVar3 * (float10)param_2 * (float10)0.1) -
               fVar4 * (float10)param_3 * (float10)0.1) +
              (float10)*(float *)(iVar2 + 0xc4 + DAT_00770c00));
  if ((param_2 == 0.0) && (param_3 == 0.0)) {
    pfVar1 = (float *)(iVar2 + 0xc4 + DAT_00770c00);
    fVar3 = FUN_004aa1d0(0x76d660);
    *pfVar1 = (float)((float10)*pfVar1 -
                     fVar3 * (float10)*(float *)(iVar2 + 0xc4 + DAT_00770c00) * (float10)0.2);
  }
  return;
}


