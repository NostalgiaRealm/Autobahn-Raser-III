
/* ==== FUN_005610a0 @ 005610a0 ==== 
 * signature: undefined __stdcall FUN_005610a0(void)
 * body: 005610a0-00561150
 */

void FUN_005610a0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if (DAT_007a7210 == 0) {
    if (0 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_vertexneighbors__determing_ne_006162ac);
    }
    iVar4 = DAT_007a7484 + 1;
    DAT_007a7484 = iVar4;
    for (iVar2 = DAT_007a73b0; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
        iVar2 = *(int *)(iVar2 + 0x30)) {
      if (((*(uint *)(iVar2 + 0x50) & 0x400) == 0) && (iVar1 = *(int *)(iVar2 + 0x34), iVar1 != 0))
      {
        piVar5 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar5 = piVar5 + 1;
          if (*(int *)(iVar1 + 0x10) != iVar4) {
            *(int *)(iVar1 + 0x10) = iVar4;
            uVar3 = FUN_0055a720(DAT_007a6dec);
            *(undefined4 *)(iVar1 + 0xc) = uVar3;
          }
          FUN_00559eb0((int *)(iVar1 + 0xc),iVar2);
          iVar4 = DAT_007a7484;
          iVar1 = *piVar5;
        }
      }
    }
    DAT_007a7210 = 1;
  }
  return;
}


