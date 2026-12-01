
/* ==== FUN_00569640 @ 00569640 ==== 
 * signature: undefined __cdecl FUN_00569640(int param_1, undefined4 * param_2, double param_3)
 * body: 00569640-005696eb
 */

void __cdecl FUN_00569640(int param_1,undefined4 *param_2,double param_3)

{
  undefined4 *puVar1;
  double *pdVar2;
  int *piVar3;
  double dVar4;
  
  for (puVar1 = (undefined4 *)*param_2; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1)
  {
    pdVar2 = *(double **)(puVar1[1] + 0xc);
    dVar4 = *pdVar2 * *(double *)(param_1 + 0x98) +
            pdVar2[1] * *(double *)(param_1 + 0xa0) + pdVar2[2] * *(double *)(param_1 + 0xa8) +
            *(double *)(param_1 + 0xb0);
    if (dVar4 < param_3) {
      param_3 = dVar4;
    }
  }
  for (piVar3 = (int *)param_2[1]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    if ((*piVar3 != 2) &&
       (dVar4 = *(double *)(param_1 + 0x98) * *(double *)(piVar3 + 2) +
                *(double *)(param_1 + 0xa0) * *(double *)(piVar3 + 4) +
                *(double *)(param_1 + 0xa8) * *(double *)(piVar3 + 6) + *(double *)(param_1 + 0xb0),
       dVar4 < param_3)) {
      param_3 = dVar4;
    }
  }
  return;
}


