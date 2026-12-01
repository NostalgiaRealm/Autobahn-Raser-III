
/* ==== FUN_0057dc80 @ 0057dc80 ==== 
 * signature: undefined __cdecl FUN_0057dc80(byte * param_1, undefined4 param_2, int param_3)
 * body: 0057dc80-0057dd5e
 */

void __cdecl FUN_0057dc80(byte *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  float10 fVar5;
  
  iVar3 = 0;
  if (DAT_007a6ddc == 0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_error__halfspace_int_0061fe54);
    FUN_005654a0(1,(int *)0x0);
  }
  iVar1 = param_3;
  DAT_007a6de0 = _malloc(param_3 * 8);
  if (DAT_007a6de0 == (double *)0x0) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__insufficient_memory_006173b8);
    FUN_005654a0(4,(int *)0x0);
  }
  pdVar4 = DAT_007a6de0;
  if (*param_1 != 0) {
    while( true ) {
      fVar5 = (float10)FUN_00564b90(&param_1,param_1,(uint *)&param_1);
      iVar3 = iVar3 + 1;
      if (iVar1 < iVar3) break;
      *pdVar4 = (double)fVar5;
      pdVar4 = pdVar4 + 1;
      if ((*param_1 == 0) || (param_1 = param_1 + 1, *param_1 == 0)) goto LAB_0057dd45;
    }
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_input_warning__more_coordi_0061fe10);
  }
LAB_0057dd45:
  if (iVar3 + 1 <= iVar1) {
    for (uVar2 = (iVar1 - (iVar3 + 1)) * 2 + 2U & 0x3ffffffe; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined4 *)pdVar4 = 0;
      pdVar4 = (double *)((int)pdVar4 + 4);
    }
  }
  return;
}


