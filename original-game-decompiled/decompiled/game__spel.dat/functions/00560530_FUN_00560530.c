
/* ==== FUN_00560530 @ 00560530 ==== 
 * signature: undefined __stdcall FUN_00560530(void)
 * body: 00560530-0056064c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00560530(void)

{
  int iVar1;
  double *pdVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  double local_18;
  double local_10;
  
  if (DAT_007a6c20 == 0) {
    if (DAT_007a6c24 == 0) {
      iVar5 = DAT_007a73b0;
      if (DAT_007a73b0 == 0) {
        return;
      }
      do {
        if (*(int *)(iVar5 + 0x30) == 0) {
          return;
        }
        if (*(int *)(iVar5 + 0x44) != 0) {
          FUN_0055a500((undefined4 *)(iVar5 + 0x44));
        }
        iVar5 = *(int *)(iVar5 + 0x30);
      } while (iVar5 != 0);
      return;
    }
  }
  else if (DAT_007a6c24 != 0) {
    return;
  }
  FUN_005745f0(0,(double *)0x0,&local_18);
  if (_DAT_007a7418 < 8.988465674311579e+307) {
    local_18 = local_18 - SQRT((double)DAT_007a6dec) * _DAT_007a7418;
  }
  iVar4 = 0;
  for (iVar5 = DAT_007a73b0; (iVar5 != 0 && (*(int *)(iVar5 + 0x30) != 0));
      iVar5 = *(int *)(iVar5 + 0x30)) {
    iVar1 = *(int *)(iVar5 + 0x44);
    if (iVar1 != 0) {
      pdVar2 = *(double **)(iVar1 + 4);
      puVar3 = (undefined4 *)(iVar1 + 4);
      while (pdVar2 != (double *)0x0) {
        iVar4 = iVar4 + 1;
        FUN_00570250(pdVar2,iVar5,&local_10);
        iVar1 = DAT_007a6c20;
        if (local_10 < local_18) {
          iVar1 = DAT_007a6c24;
        }
        if (iVar1 == 0) {
          *puVar3 = 0;
        }
        pdVar2 = (double *)puVar3[1];
        puVar3 = puVar3 + 1;
      }
      FUN_0055a080(*(int **)(iVar5 + 0x44));
    }
  }
  DAT_007a7610 = DAT_007a7610 + iVar4;
  return;
}


