
/* ==== FUN_00560880 @ 00560880 ==== 
 * signature: undefined __stdcall FUN_00560880(void)
 * body: 00560880-00560933
 */

void FUN_00560880(void)

{
  int iVar1;
  double *pdVar2;
  int *piVar3;
  undefined4 *puVar4;
  double local_8;
  
  piVar3 = DAT_007a73b0;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_outcoplanar__move_outsideset_t_00616124);
    piVar3 = DAT_007a73b0;
  }
  for (; (piVar3 != (int *)0x0 && (piVar3[0xc] != 0)); piVar3 = (int *)piVar3[0xc]) {
    iVar1 = piVar3[0x10];
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)(iVar1 + 4);
      pdVar2 = *(double **)(iVar1 + 4);
      while (pdVar2 != (double *)0x0) {
        puVar4 = puVar4 + 1;
        DAT_007a73ec = DAT_007a73ec + -1;
        if ((DAT_007a6c20 != 0) || (DAT_007a6de8 != 0)) {
          FUN_00570250(pdVar2,(int)piVar3,&local_8);
          DAT_007a79f8 = DAT_007a79f8 + 1;
          FUN_0056f1e0(pdVar2,piVar3,(undefined4 *)&local_8);
        }
        pdVar2 = (double *)*puVar4;
      }
    }
    FUN_0055a500(piVar3 + 0x10);
  }
  return;
}


