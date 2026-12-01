
/* ==== FUN_005839b0 @ 005839b0 ==== 
 * signature: bool __stdcall FUN_005839b0(void)
 * body: 005839b0-00583b23
 */

bool FUN_005839b0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *unaff_EDI;
  bool bVar6;
  
  if (DAT_007a6dec != 2) {
    iVar1 = FUN_005817c0();
    bVar6 = iVar1 != 0;
    uVar3 = DAT_007a73bc;
    while( true ) {
      for (; (uVar3 != 0 && (*(int *)(uVar3 + 0x30) != 0)); uVar3 = *(uint *)(uVar3 + 0x30)) {
        if ((*(uint *)(uVar3 + 0x50) & 0x10000000) != 0) {
          if (DAT_007a6c60 == 0) {
            *(uint *)(uVar3 + 0x50) = *(uint *)(uVar3 + 0x50) & 0xefffffff;
          }
          FUN_00583bc0(uVar3);
        }
      }
      uVar3 = DAT_007a73bc;
      piVar5 = DAT_007a73e0;
      if (DAT_007a6c60 == 0) break;
      for (; (DAT_007a73e0 = piVar5, uVar3 != 0 && (*(int *)(uVar3 + 0x30) != 0));
          uVar3 = *(uint *)(uVar3 + 0x30)) {
        if ((*(uint *)(uVar3 + 0x50) & 0x10000000) != 0) {
          iVar1 = *(int *)(uVar3 + 0x34);
          *(uint *)(uVar3 + 0x50) = *(uint *)(uVar3 + 0x50) & 0xefffffff;
          if (iVar1 != 0) {
            piVar5 = *(int **)(iVar1 + 4);
            puVar4 = (undefined4 *)(iVar1 + 8);
            while (piVar5 != (int *)0x0) {
              if (((piVar5[5] & 0x4000000U) != 0) &&
                 (uVar2 = FUN_00583d70(piVar5,uVar3,unaff_EDI), uVar2 != 0)) {
                puVar4 = puVar4 + -1;
              }
              piVar5 = (int *)*puVar4;
              puVar4 = puVar4 + 1;
            }
          }
        }
        piVar5 = DAT_007a73e0;
      }
      while( true ) {
        if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
          if (0 < DAT_007a6c18) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_reducevertices__renamed__d_sh_00621654);
          }
          return bVar6;
        }
        uVar3 = piVar5[5];
        if (((((uVar3 & 0x4000000) != 0) && ((uVar3 & 0x8000000) == 0)) &&
            (piVar5[5] = uVar3 & 0xfbffffff, 3 < DAT_007a6dec)) &&
           ((uVar3 = FUN_00583b30(piVar5), uVar3 != 0 && (iVar1 = FUN_005817c0(), iVar1 != 0))))
        break;
        piVar5 = (int *)*piVar5;
      }
      bVar6 = true;
      uVar3 = DAT_007a73bc;
    }
  }
  return false;
}


