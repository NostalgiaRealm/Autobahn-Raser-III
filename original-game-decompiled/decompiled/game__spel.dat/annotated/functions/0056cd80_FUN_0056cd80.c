
/* ==== FUN_0056cd80 @ 0056cd80 ==== 
 * signature: undefined __stdcall FUN_0056cd80(void)
 * body: 0056cd80-0056d248
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056cd80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 local_10;
  undefined4 uStack_c;
  
  DAT_007a78a0 = DAT_007a73a4 * DAT_007a6df4 + 0x16a0;
  DAT_007a74e8 = DAT_007a6d48;
  DAT_007a6d48 = 0;
  DAT_007a7898 = 0;
  DAT_007a78a8 = 0;
  DAT_007a78b0 = 0;
  DAT_007a7598 = 0;
  _DAT_007a75a0 = 0.0;
  DAT_007a79c0 = 0;
  DAT_007a79a0 = 0;
  DAT_007a79b8 = 0;
  DAT_007a79c8 = 0;
  DAT_007a79d8 = 0;
  DAT_007a79b0 = 0;
  DAT_007a79a8 = 0;
  _DAT_007a7b58 = FUN_0055aa40(DAT_007a74a0);
  _DAT_007a7b58 = DAT_007a73e8 - _DAT_007a7b58;
  iVar2 = DAT_007a73b0;
  if (((DAT_007a6c48 != 0) || (DAT_007a6bb8 != 0)) || (_DAT_007a7418 < 8.988465674311579e+307)) {
    if ((double)CONCAT44(_DAT_007a7874,_DAT_007a7870) < (double)CONCAT44(DAT_007a742c,DAT_007a7428))
    {
      _DAT_007a7870 = DAT_007a7428;
      _DAT_007a7874 = DAT_007a742c;
    }
    if ((DAT_007a6c48 != 0) &&
       ((double)CONCAT44(DAT_007a743c,DAT_007a7438) < (double)CONCAT44(_DAT_007a7924,_DAT_007a7920))
       ) {
      _DAT_007a7920 = DAT_007a7438;
      _DAT_007a7924 = DAT_007a743c;
    }
  }
  for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
    *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xffffdfff;
  }
  iVar2 = DAT_007a73b0;
  iVar1 = DAT_007a73b0;
  piVar6 = DAT_007a73d8;
  if (DAT_007a6bf0 != 0) {
    for (; (iVar1 = DAT_007a73b0, piVar6 = DAT_007a73d8, iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)
           ); iVar2 = *(int *)(iVar2 + 0x30)) {
      if ((*(uint *)(iVar2 + 0x50) >> 0x10 & 1) != DAT_007a6dbc) {
        *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x2000;
      }
    }
  }
  for (; (DAT_007a73d8 = piVar6, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    if (((*(uint *)(iVar1 + 0x50) & 0x400) == 0) || (DAT_007a7440 == 0)) {
      iVar2 = FUN_0055aa40(*(int **)(iVar1 + 0x34));
      iVar3 = FUN_0055aa40(*(int **)(iVar1 + 0x3c));
      iVar4 = FUN_0055aa40(*(int **)(iVar1 + 0x38));
      DAT_007a79a0 = DAT_007a79a0 + 1;
      DAT_007a79c8 = DAT_007a79c8 + iVar2;
      if (DAT_007a7888 < iVar2) {
        DAT_007a7888 = iVar2;
      }
      DAT_007a79b8 = DAT_007a79b8 + iVar3;
      if (DAT_007a7860 < iVar3) {
        DAT_007a7860 = iVar3;
      }
      DAT_007a79b0 = DAT_007a79b0 + (*(uint *)(iVar1 + 0x50) & 0x1ff);
      uVar5 = *(uint *)(iVar1 + 0x50) & 0x1ff;
      if ((int)DAT_007a79a8 < (int)uVar5) {
        DAT_007a79a8 = uVar5;
      }
      if ((iVar4 != 0) && (DAT_007a79c0 = DAT_007a79c0 + iVar4, DAT_007a7878 < iVar4)) {
        DAT_007a7878 = iVar4;
      }
      DAT_007a7898 = DAT_007a7898 + DAT_007a73a4 + 0x68 + (iVar3 + iVar2) * 4;
      if (*(int *)(iVar1 + 0x38) != 0) {
        DAT_007a78a8 = ((DAT_007a6dec + 5) * iVar4 & 0x3fffffffU) * 2 + DAT_007a78a8 + 8 + iVar4 * 4
        ;
      }
      if (*(int **)(iVar1 + 0x40) != (int *)0x0) {
        iVar2 = FUN_0055aa40(*(int **)(iVar1 + 0x40));
        DAT_007a78a0 = DAT_007a78a0 + 8 + iVar2 * 4;
      }
      if (*(int **)(iVar1 + 0x44) != (int *)0x0) {
        iVar2 = FUN_0055aa40(*(int **)(iVar1 + 0x44));
        DAT_007a78a0 = DAT_007a78a0 + 8 + iVar2 * 4;
      }
      if ((*(uint *)(iVar1 + 0x50) & 0x2000) == 0) {
        iVar2 = *(int *)(iVar1 + 0x3c);
        *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x2000;
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 4);
          piVar6 = (int *)(iVar2 + 8);
          while (iVar3 != 0) {
            if ((((iVar3 != 1) && (iVar3 != 2)) && ((*(uint *)(iVar3 + 0x50) & 0x2000) == 0)) &&
               ((*(double **)(iVar1 + 0x18) != (double *)0x0 &&
                (*(double **)(iVar3 + 0x18) != (double *)0x0)))) {
              fVar7 = FUN_00571160(*(double **)(iVar1 + 0x18),*(double **)(iVar3 + 0x18));
              DAT_007a7598 = DAT_007a7598 + 1;
              _DAT_007a75a0 = (double)((float10)_DAT_007a75a0 + fVar7);
              if ((float10)_DAT_007a75a8 < fVar7) {
                _DAT_007a75a8 = (double)fVar7;
              }
              if (fVar7 < (float10)_DAT_007a75b0) {
                _DAT_007a75b0 = (double)fVar7;
              }
            }
            iVar3 = *piVar6;
            piVar6 = piVar6 + 1;
          }
        }
        if ((*(int *)(iVar1 + 0x18) != 0) && (iVar2 = *(int *)(iVar1 + 0x34), iVar2 != 0)) {
          piVar6 = (int *)(iVar2 + 4);
          iVar2 = *(int *)(iVar2 + 4);
          while (iVar2 != 0) {
            piVar6 = piVar6 + 1;
            DAT_007a7728 = DAT_007a7728 + 1;
            FUN_00570250(*(double **)(iVar2 + 8),iVar1,(double *)&local_10);
            if ((double)CONCAT44(_DAT_007a7b34,_DAT_007a7b30) < (double)CONCAT44(uStack_c,local_10))
            {
              _DAT_007a7b30 = local_10;
              _DAT_007a7b34 = uStack_c;
            }
            if ((double)CONCAT44(uStack_c,local_10) < (double)CONCAT44(_DAT_007a7b3c,_DAT_007a7b38))
            {
              _DAT_007a7b38 = local_10;
              _DAT_007a7b3c = uStack_c;
            }
            iVar2 = *piVar6;
          }
        }
      }
    }
    piVar6 = DAT_007a73d8;
  }
  if (piVar6 == (int *)0x0) {
    DAT_007a6d48 = DAT_007a74e8;
    return;
  }
  do {
    if (*piVar6 == 0) {
      DAT_007a6d48 = DAT_007a74e8;
      return;
    }
    if ((piVar6[5] & 0x8000000U) == 0) {
      DAT_007a78b0 = DAT_007a78b0 + 0x18;
      if ((int *)piVar6[3] != (int *)0x0) {
        iVar2 = FUN_0055aa40((int *)piVar6[3]);
        DAT_007a79d8 = DAT_007a79d8 + iVar2;
        if (DAT_007a7890 < iVar2) {
          DAT_007a7890 = iVar2;
        }
        DAT_007a78b0 = DAT_007a78b0 + 0x18 + iVar2 * 4;
      }
    }
    piVar6 = (int *)*piVar6;
  } while (piVar6 != (int *)0x0);
  DAT_007a6d48 = DAT_007a74e8;
  return;
}


