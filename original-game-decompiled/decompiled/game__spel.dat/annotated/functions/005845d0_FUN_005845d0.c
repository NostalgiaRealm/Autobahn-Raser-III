
/* ==== FUN_005845d0 @ 005845d0 ==== 
 * signature: bool __stdcall FUN_005845d0(void)
 * body: 005845d0-00584733
 */

bool FUN_005845d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_test_vneighbors__testing_vert_00621ab0);
  }
  iVar1 = DAT_007a73bc;
  if (DAT_007a7210 == 0) {
    FUN_005610a0();
    iVar1 = DAT_007a73bc;
  }
  for (; (iVar3 = DAT_007a73bc, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) & 0xffffdfff;
  }
  for (; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0)); iVar3 = *(int *)(iVar3 + 0x30)) {
    *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x2000;
    *(int *)(iVar3 + 0x48) = DAT_007a7480;
    DAT_007a7480 = DAT_007a7480 + 1;
    iVar1 = *(int *)(iVar3 + 0x3c);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      piVar4 = (int *)(iVar1 + 8);
      while (iVar2 != 0) {
        *(int *)(iVar3 + 0x48) = DAT_007a7480;
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
      }
    }
    iVar1 = *(int *)(iVar3 + 0x34);
    if (iVar1 != 0) {
      piVar4 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        piVar4 = piVar4 + 1;
        iVar5 = *(int *)(iVar1 + 0xc);
        if (iVar5 != 0) {
          piVar6 = (int *)(iVar5 + 4);
          iVar5 = *(int *)(iVar5 + 4);
          while (iVar5 != 0) {
            piVar6 = piVar6 + 1;
            if ((((*(uint *)(iVar5 + 0x50) & 0x2000) == 0) &&
                (*(int *)(iVar5 + 0x48) != DAT_007a7480)) &&
               (iVar5 = FUN_005842a0(iVar3,iVar5), iVar5 != 0)) {
              local_4 = local_4 + 1;
            }
            iVar5 = *piVar6;
          }
        }
        iVar5 = local_4;
        iVar1 = *piVar4;
      }
    }
  }
  DAT_007a7ae8 = DAT_007a7ae8 + iVar5;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_test_vneighbors__found__d_non_00621a74);
  }
  return 0 < iVar5;
}


