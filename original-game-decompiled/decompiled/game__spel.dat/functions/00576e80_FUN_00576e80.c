
/* ==== FUN_00576e80 @ 00576e80 ==== 
 * signature: undefined __cdecl FUN_00576e80(int param_1)
 * body: 00576e80-0057704f
 */

void __cdecl FUN_00576e80(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *local_4;
  
  local_4 = (int *)FUN_0055aaa0(DAT_007a73e4);
  iVar5 = param_1;
  if (1 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_markkeep__only_keep__d_larges_0061d300);
  }
  for (; (iVar5 != 0 && (*(int *)(iVar5 + 0x30) != 0)); iVar5 = *(int *)(iVar5 + 0x30)) {
    if (((*(uint *)(iVar5 + 0x50) & 0x400) == 0) && ((*(uint *)(iVar5 + 0x50) & 0x40000) != 0)) {
      FUN_00559eb0((int *)&local_4,iVar5);
    }
  }
  puVar3 = (undefined4 *)FUN_0055aa40(local_4);
  if (DAT_007a6c1c != 0) {
    FUN_005a843b(local_4 + 1,puVar3,4,FUN_00577050);
    iVar5 = (int)puVar3 - DAT_007a6c1c;
    if ((0 < iVar5) && (local_4 != (int *)0x0)) {
      piVar4 = local_4 + 1;
      iVar2 = local_4[1];
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + -1;
        *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xfffbffff;
        if (iVar5 == 0) break;
        iVar2 = *piVar4;
      }
    }
  }
  if (DAT_007a6c28 != 0) {
    FUN_005a843b(local_4 + 1,puVar3,4,FUN_005770a0);
    iVar5 = (int)puVar3 - DAT_007a6c28;
    if ((0 < iVar5) && (local_4 != (int *)0x0)) {
      piVar4 = local_4 + 1;
      iVar2 = local_4[1];
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + -1;
        *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xfffbffff;
        if (iVar5 == 0) break;
        iVar2 = *piVar4;
      }
    }
  }
  if (((double)CONCAT44(DAT_007a6c34,DAT_007a6c30) < 8.988465674311579e+307) &&
     (local_4 != (int *)0x0)) {
    piVar4 = local_4 + 1;
    iVar5 = local_4[1];
    while (iVar5 != 0) {
      piVar4 = piVar4 + 1;
      if (((*(uint *)(iVar5 + 0x50) & 0x80000) == 0) ||
         (*(double *)(iVar5 + 0x20) < (double)CONCAT44(DAT_007a6c34,DAT_007a6c30))) {
        *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) & 0xfffbffff;
      }
      iVar5 = *piVar4;
    }
  }
  FUN_0055aaf0((int *)&local_4);
  DAT_007a73f0 = 0;
  while ((param_1 != 0 && (iVar5 = *(int *)(param_1 + 0x30), iVar5 != 0))) {
    puVar1 = (uint *)(param_1 + 0x50);
    param_1 = iVar5;
    if ((*puVar1 & 0x40000) != 0) {
      DAT_007a73f0 = DAT_007a73f0 + 1;
    }
  }
  return;
}


