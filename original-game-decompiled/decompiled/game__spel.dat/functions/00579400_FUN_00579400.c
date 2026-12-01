
/* ==== FUN_00579400 @ 00579400 ==== 
 * signature: undefined __cdecl FUN_00579400(int * param_1, int param_2, int param_3)
 * body: 00579400-00579513
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00579400(int *param_1,int param_2,int param_3)

{
  double *pdVar1;
  int iVar2;
  double *local_28;
  double *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;
  
  FUN_00576b80(param_2,&local_24,&local_28,&local_10);
  FUN_00576db0(param_2,(double *)&local_20,(double *)&local_18);
  if (DAT_007a6cb0 == 0) {
    if (DAT_007a6ca8 != 0) goto LAB_00579477;
    if (DAT_007a6ca0 == 0) goto LAB_00579458;
  }
  else {
LAB_00579458:
    FUN_00579520(param_1,local_24,local_28,param_2,(double)CONCAT44(uStack_1c,local_20));
LAB_00579477:
    if ((DAT_007a6ca0 == 0) &&
       (((DAT_007a6ca8 != 0 || (DAT_007a6cb0 != 0)) ||
        ((double)CONCAT44(uStack_1c,local_20) - (double)CONCAT44(uStack_14,local_18) <=
         _DAT_007a7248 * 0.004)))) goto LAB_005794e9;
  }
  iVar2 = 3;
  pdVar1 = (double *)(param_3 + 0x10);
  do {
    iVar2 = iVar2 + -1;
    *pdVar1 = 1.0 - *pdVar1;
    pdVar1 = pdVar1 + -1;
  } while (iVar2 != 0);
  FUN_00579520(param_1,local_24,local_28,param_2,(double)CONCAT44(uStack_14,local_18));
LAB_005794e9:
  FUN_00564e70((undefined4 *)local_28,DAT_007a73a4);
  FUN_00564e70((undefined4 *)local_24,DAT_007a73a4);
  return;
}


