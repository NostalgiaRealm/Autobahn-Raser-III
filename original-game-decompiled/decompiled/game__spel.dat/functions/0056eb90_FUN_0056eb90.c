
/* ==== FUN_0056eb90 @ 0056eb90 ==== 
 * signature: int __cdecl FUN_0056eb90(int * param_1)
 * body: 0056eb90-0056edef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0056eb90(int *param_1)

{
  int *piVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  longlong lVar6;
  
  if (DAT_007a73b8 == DAT_007a73b4) {
    return 0;
  }
  do {
    pdVar5 = DAT_007a73b8;
    piVar1 = *(int **)(DAT_007a73b8 + 8);
    pdVar2 = DAT_007a73b8 + 8;
    if (piVar1 == (int *)0x0) {
      DAT_007a73b8 = *(double **)(DAT_007a73b8 + 6);
    }
    else {
      iVar3 = *piVar1;
      if (piVar1[iVar3 + 1] != 0) {
        iVar3 = piVar1[iVar3 + 1] + -1;
      }
      if (iVar3 == 0) {
        FUN_0055a500((undefined4 *)pdVar2);
        DAT_007a73b8 = *(double **)(pdVar5 + 6);
      }
      else {
        if (DAT_007a7290 != 0) {
          if (((ulonglong)DAT_007a73b8[10] & 0x20000) != 0) {
            FUN_0055f2a0((undefined4 *)DAT_007a73b8);
          }
          FUN_0055a6f0(*(int **)pdVar2);
          if (*pdVar5 < _DAT_007a6bc0) {
            DAT_007a73b8 = *(double **)(pdVar5 + 6);
            goto LAB_0056ec85;
          }
        }
        if (DAT_007a6d68 == 0) {
          if (DAT_007a6dc4 == 0) {
            if (DAT_007a6c80 != 0) {
              FUN_0055f200();
              pdVar5 = DAT_007a73b8;
            }
            *param_1 = (int)pdVar5;
            iVar3 = FUN_0055a170(*(int **)(pdVar5 + 8));
            return iVar3;
          }
          iVar3 = *(int *)((int)DAT_007a73b4 + 0x2c);
          iVar4 = FUN_0055a170(*(int **)(iVar3 + 0x40));
          if (iVar4 != 0) {
            *param_1 = iVar3;
            return iVar4;
          }
          if (*(int *)(iVar3 + 0x40) != 0) {
            FUN_0055a500((int *)(iVar3 + 0x40));
          }
          FUN_0055c480(iVar3);
          FUN_00560b70(iVar3,(int *)&DAT_007a73b0);
        }
        else {
          iVar3 = 0;
          pdVar2 = DAT_007a73b0;
          if (DAT_007a7290 != 0) {
            for (; ((pdVar2 != (double *)0x0 && (*(int *)(pdVar2 + 6) != 0)) &&
                   (pdVar2 != DAT_007a73b8)); pdVar2 = *(double **)(pdVar2 + 6)) {
              if (*(int **)(pdVar2 + 8) != (int *)0x0) {
                iVar4 = FUN_0055aa40(*(int **)(pdVar2 + 8));
                iVar3 = iVar3 + iVar4;
              }
            }
          }
          iVar4 = FUN_00574cb0();
          FUN_005a8097((double)(DAT_007a73ec - iVar3) * (double)iVar4 * 4.656612875245797e-10);
          lVar6 = __ftol();
          iVar3 = (int)lVar6;
          for (pdVar2 = DAT_007a73b8; (pdVar2 != (double *)0x0 && (*(int *)(pdVar2 + 6) != 0));
              pdVar2 = *(double **)(pdVar2 + 6)) {
            piVar1 = *(int **)(pdVar2 + 8);
            if (piVar1 != (int *)0x0) {
              iVar4 = *piVar1;
              if (piVar1[iVar4 + 1] != 0) {
                iVar4 = piVar1[iVar4 + 1] + -1;
              }
              if (iVar4 == 0) {
                FUN_0055a500((undefined4 *)(pdVar2 + 8));
              }
              else {
                if (iVar3 < iVar4) {
                  *param_1 = (int)pdVar2;
                  iVar3 = FUN_0055a1c0(*(int **)(pdVar2 + 8),iVar3);
                  return iVar3;
                }
                iVar3 = iVar3 - iVar4;
              }
            }
          }
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_nextfur_0061b19c);
          FUN_005654a0(5,(int *)0x0);
        }
      }
    }
LAB_0056ec85:
    if (DAT_007a73b8 == DAT_007a73b4) {
      return 0;
    }
  } while( true );
}


