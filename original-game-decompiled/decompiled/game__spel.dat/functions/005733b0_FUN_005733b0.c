
/* ==== FUN_005733b0 @ 005733b0 ==== 
 * signature: double * __cdecl FUN_005733b0(int * param_1)
 * body: 005733b0-00573416
 */

double * __cdecl FUN_005733b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  double *pdVar3;
  
  piVar1 = param_1;
  iVar2 = FUN_0055aa40(param_1);
  param_1 = (int *)FUN_0055aaa0(iVar2);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    piVar1 = piVar1 + 2;
    while (iVar2 != 0) {
      FUN_00559eb0((int *)&param_1,*(int *)(iVar2 + 8));
      iVar2 = *piVar1;
      piVar1 = piVar1 + 1;
    }
  }
  pdVar3 = FUN_005757c0(DAT_007a6dec + -1,param_1);
  FUN_0055aaf0((int *)&param_1);
  return pdVar3;
}


