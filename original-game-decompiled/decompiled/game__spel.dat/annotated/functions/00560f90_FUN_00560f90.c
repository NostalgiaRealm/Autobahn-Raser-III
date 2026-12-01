
/* ==== FUN_00560f90 @ 00560f90 ==== 
 * signature: undefined __stdcall FUN_00560f90(void)
 * body: 00560f90-00560fe8
 */

void FUN_00560f90(void)

{
  int iVar1;
  double *pdVar2;
  
  FUN_0055e740(1);
  FUN_005610a0();
  for (iVar1 = DAT_007a73b0; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    if (((*(int *)(iVar1 + 0x18) == 0) ||
        (((*(uint *)(iVar1 + 0x50) & 0x10000) == 0 || (DAT_007a6dbc != 0)))) &&
       (*(int *)(iVar1 + 0x28) == 0)) {
      pdVar2 = FUN_005733b0(*(int **)(iVar1 + 0x34));
      *(double **)(iVar1 + 0x28) = pdVar2;
    }
  }
  return;
}


