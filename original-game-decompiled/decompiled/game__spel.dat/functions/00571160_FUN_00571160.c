
/* ==== FUN_00571160 @ 00571160 ==== 
 * signature: float10 __cdecl FUN_00571160(double * param_1, double * param_2)
 * body: 00571160-005711f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_00571160(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  int iVar3;
  float10 fVar4;
  double local_8;
  
  fVar4 = (float10)0.0;
  for (iVar3 = DAT_007a6dec; iVar3 != 0; iVar3 = iVar3 + -1) {
    dVar1 = *param_1;
    dVar2 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    fVar4 = (float10)dVar1 * (float10)dVar2 + fVar4;
  }
  local_8 = (double)fVar4;
  if (DAT_007a6d48 != 0) {
    iVar3 = FUN_00574cb0();
    fVar4 = ((float10)iVar3 * (float10)9.313225754828403e-10 - (float10)1.0) *
            (float10)_DAT_007a6d50 + (float10)local_8;
    local_8 = (double)fVar4;
  }
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_getangle___2_2g_0061bf08);
    fVar4 = (float10)local_8;
  }
  return fVar4;
}


