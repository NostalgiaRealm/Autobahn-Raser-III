
/* ==== FUN_0055c570 @ 0055c570 ==== 
 * signature: undefined __stdcall FUN_0055c570(void)
 * body: 0055c570-0055c7aa
 */

void FUN_0055c570(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  if (2 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_updatevertices__delete_interi_00613fe4);
  }
  iVar5 = DAT_007a73c0;
  piVar6 = DAT_007a73e0;
  if (DAT_007a7210 == 0) {
    for (; (iVar5 != 0 && ((*(uint *)(iVar5 + 0x50) & 0x400) != 0)); iVar5 = *(int *)(iVar5 + 0x30))
    {
      iVar1 = *(int *)(iVar5 + 0x34);
      if (iVar1 != 0) {
        piVar6 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar6 = piVar6 + 1;
          if ((*(uint *)(iVar1 + 0x14) & 0x18000000) == 0) {
            *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x8000000;
            FUN_00559eb0(&DAT_007a74a0,iVar1);
            if (1 < DAT_007a6c18) {
              FUN_0055c410(*(uint *)(iVar1 + 8));
              FUN_005a8032(DAT_007a739c,(byte *)s_qh_updatevertices__delete_vertex_00613fb0);
            }
          }
          iVar1 = *piVar6;
        }
      }
    }
  }
  else {
    for (; (iVar1 = DAT_007a73bc, iVar5 = DAT_007a73c0, piVar6 != (int *)0x0 && (*piVar6 != 0));
        piVar6 = (int *)*piVar6) {
      iVar5 = piVar6[3];
      if (iVar5 != 0) {
        iVar1 = *(int *)(iVar5 + 4);
        piVar2 = (int *)(iVar5 + 8);
        while (iVar1 != 0) {
          if ((*(uint *)(iVar1 + 0x50) & 0x400) != 0) {
            piVar2[-1] = 0;
          }
          iVar1 = *piVar2;
          piVar2 = piVar2 + 1;
        }
      }
      FUN_0055a080((int *)piVar6[3]);
    }
    for (; (DAT_007a73c0 = iVar5, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
        iVar1 = *(int *)(iVar1 + 0x30)) {
      iVar5 = *(int *)(iVar1 + 0x34);
      if (iVar5 != 0) {
        piVar6 = (int *)(iVar5 + 4);
        iVar5 = *(int *)(iVar5 + 4);
        while (iVar5 != 0) {
          piVar6 = piVar6 + 1;
          FUN_00559eb0((int *)(iVar5 + 0xc),iVar1);
          iVar5 = *piVar6;
        }
      }
      iVar5 = DAT_007a73c0;
    }
    if (iVar5 != 0) {
      while ((*(uint *)(iVar5 + 0x50) & 0x400) != 0) {
        iVar1 = *(int *)(iVar5 + 0x34);
        if (iVar1 != 0) {
          piVar6 = (int *)(iVar1 + 4);
          iVar1 = *(int *)(iVar1 + 4);
          while (iVar1 != 0) {
            piVar6 = piVar6 + 1;
            if ((*(uint *)(iVar1 + 0x14) & 0x18000000) == 0) {
              piVar2 = *(int **)(iVar1 + 0xc);
              if (piVar2 != (int *)0x0) {
                piVar4 = piVar2 + 1;
                iVar3 = piVar2[1];
                while (iVar3 != 0) {
                  piVar4 = piVar4 + 1;
                  if ((*(byte *)(iVar3 + 0x51) & 4) == 0) {
                    if (iVar3 != 0) {
                      FUN_0055a110(piVar2,iVar5);
                      goto LAB_0055c6df;
                    }
                    break;
                  }
                  iVar3 = *piVar4;
                }
              }
              *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x8000000;
              FUN_00559eb0(&DAT_007a74a0,iVar1);
              if (1 < DAT_007a6c18) {
                FUN_0055c410(*(uint *)(iVar1 + 8));
                FUN_005a8032(DAT_007a739c,(byte *)s_qh_updatevertices__delete_vertex_00613fb0);
              }
            }
LAB_0055c6df:
            iVar1 = *piVar6;
          }
        }
        iVar5 = *(int *)(iVar5 + 0x30);
        if (iVar5 == 0) {
          return;
        }
      }
    }
  }
  return;
}


