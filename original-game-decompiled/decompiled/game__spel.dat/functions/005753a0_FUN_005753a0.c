
/* ==== FUN_005753a0 @ 005753a0 ==== 
 * signature: undefined __cdecl FUN_005753a0(int param_1, int param_2, double * param_3)
 * body: 005753a0-0057544f
 */

void __cdecl FUN_005753a0(int param_1,int param_2,double *param_3)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_007a6c18 != 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_setdelaunay__project__d_point_0061ce0c);
  }
  if (0 < param_2) {
    pdVar2 = param_3;
    iVar4 = param_2;
    do {
      dVar1 = *pdVar2 * *pdVar2;
      for (iVar3 = param_1 + -2; pdVar2 = pdVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        dVar1 = *pdVar2 * *pdVar2 + dVar1;
      }
      *pdVar2 = dVar1;
      pdVar2 = pdVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((double)CONCAT44(DAT_007a74cc,DAT_007a74c8) < 8.988465674311579e+307) {
    FUN_00574f40((int)param_3,param_2,param_1,DAT_007a74c8,DAT_007a74cc,DAT_007a74d0,DAT_007a74d4,
                 DAT_007a74d8,DAT_007a74dc);
  }
  return;
}


