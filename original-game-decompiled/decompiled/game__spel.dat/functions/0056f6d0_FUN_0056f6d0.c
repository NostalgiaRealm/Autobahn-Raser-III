
/* ==== FUN_0056f6d0 @ 0056f6d0 ==== 
 * signature: undefined __cdecl FUN_0056f6d0(int param_1, int * param_2)
 * body: 0056f6d0-0056f8c3
 */

void __cdecl FUN_0056f6d0(int param_1,int *param_2)

{
  double *pdVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  if ((DAT_007a6c7c != 0) &&
     ((double)CONCAT44(DAT_007a6bc4,DAT_007a6bc0) < (double)CONCAT44(DAT_007a7434,DAT_007a7430))) {
    DAT_007a6bc0 = DAT_007a7430;
    DAT_007a6bc4 = DAT_007a7434;
  }
  *param_2 = 0;
  piVar7 = DAT_007a73c0;
  do {
    if ((piVar7 == (int *)0x0) || ((piVar7[0x14] & 0x400U) == 0)) {
      if (DAT_007a74a0 != 0) {
        piVar7 = (int *)(DAT_007a74a0 + 4);
        iVar5 = *(int *)(DAT_007a74a0 + 4);
        while (iVar5 != 0) {
          piVar7 = piVar7 + 1;
          pdVar1 = *(double **)(iVar5 + 8);
          if (pdVar1 != (double *)0x0) {
            if (param_1 == 0) {
              FUN_0056f1e0(pdVar1,DAT_007a73bc,(undefined4 *)0x0);
            }
            else {
              FUN_0056f410(pdVar1,DAT_007a73bc);
            }
          }
          iVar5 = *piVar7;
        }
      }
      if (0 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_partitionvisible__partitioned_0061b3b8);
      }
      return;
    }
    if ((piVar7[0x10] != 0) || (piVar7[0x11] != 0)) {
      piVar8 = (int *)piVar7[8];
      uVar4 = 0;
      while (piVar8 != (int *)0x0) {
        if ((piVar8[0x14] & 0x400U) == 0) {
          if (piVar8 != (int *)0x0) goto LAB_0056f77f;
          break;
        }
        piVar8 = (int *)piVar8[8];
        uVar6 = uVar4 + 1;
        bVar2 = DAT_007a73f4 < uVar4;
        uVar4 = uVar6;
        if (bVar2) {
          FUN_0055f390(piVar7);
        }
      }
      piVar8 = DAT_007a73bc;
LAB_0056f77f:
      if ((int *)piVar7[0x10] != (int *)0x0) {
        iVar5 = FUN_0055aa40((int *)piVar7[0x10]);
        *param_2 = *param_2 + iVar5;
        DAT_007a73ec = DAT_007a73ec - iVar5;
        iVar5 = piVar7[0x10];
        if (iVar5 != 0) {
          pdVar1 = *(double **)(iVar5 + 4);
          puVar3 = (undefined4 *)(iVar5 + 8);
          while (pdVar1 != (double *)0x0) {
            FUN_0056f410(pdVar1,piVar8);
            pdVar1 = (double *)*puVar3;
            puVar3 = puVar3 + 1;
          }
        }
      }
      if (((int *)piVar7[0x11] != (int *)0x0) && (DAT_007a6de8 + DAT_007a6c24 + DAT_007a6c20 != 0))
      {
        FUN_0055aa40((int *)piVar7[0x11]);
        iVar5 = piVar7[0x11];
        if (iVar5 != 0) {
          pdVar1 = *(double **)(iVar5 + 4);
          puVar3 = (undefined4 *)(iVar5 + 8);
          while (pdVar1 != (double *)0x0) {
            if (param_1 == 0) {
              FUN_0056f1e0(pdVar1,piVar8,(undefined4 *)0x0);
            }
            else {
              FUN_0056f410(pdVar1,piVar8);
            }
            pdVar1 = (double *)*puVar3;
            puVar3 = puVar3 + 1;
          }
        }
      }
    }
    piVar7 = (int *)piVar7[0xc];
  } while( true );
}


