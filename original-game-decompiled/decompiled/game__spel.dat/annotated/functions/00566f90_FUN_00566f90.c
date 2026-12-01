
/* ==== FUN_00566f90 @ 00566f90 ==== 
 * signature: undefined4 __cdecl FUN_00566f90(int param_1, int param_2, double param_3)
 * body: 00566f90-00567006
 */

undefined4 __cdecl FUN_00566f90(int param_1,int param_2,double param_3)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  
  iVar1 = *(int *)(param_2 + 4);
  pdVar2 = (double *)**(undefined4 **)(param_2 + 0xc);
  iVar3 = *(int *)(param_1 + 4);
  pdVar4 = (double *)**(undefined4 **)(param_1 + 0xc);
  if ((param_3 <=
       -(*pdVar2 * *(double *)(iVar3 + 0x98) +
         pdVar2[1] * *(double *)(iVar3 + 0xa0) + pdVar2[2] * *(double *)(iVar3 + 0xa8) +
        *(double *)(iVar3 + 0xb0))) &&
     (param_3 <=
      -(*(double *)(iVar1 + 0x98) * *pdVar4 +
        *(double *)(iVar1 + 0xa0) * pdVar4[1] + *(double *)(iVar1 + 0xa8) * pdVar4[2] +
       *(double *)(iVar1 + 0xb0)))) {
    return 0;
  }
  return 1;
}


