
/* ==== FUN_00560e90 @ 00560e90 ==== 
 * signature: undefined __cdecl FUN_00560e90(int param_1)
 * body: 00560e90-00560f8f
 */

void __cdecl FUN_00560e90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  piVar1 = DAT_007a73e0;
  if (param_1 != 0) {
    while ((iVar2 = DAT_007a73bc, piVar1 != (int *)0x0 && ((int *)*piVar1 != (int *)0x0))) {
      iVar3 = iVar3 + 1;
      piVar1 = (int *)*piVar1;
    }
    while ((iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0))) {
      iVar4 = iVar4 + 1;
      iVar2 = *(int *)(iVar2 + 0x30);
    }
    DAT_007a7b70 = DAT_007a7b70 + iVar3;
    if (DAT_007a7b78 < iVar3) {
      DAT_007a7b78 = iVar3;
    }
    DAT_007a7958 = DAT_007a7958 + iVar4;
    if (DAT_007a7960 < iVar4) {
      DAT_007a7960 = iVar4;
    }
  }
  for (; (DAT_007a73e0 != (int *)0x0 && (*DAT_007a73e0 != 0)); DAT_007a73e0 = (int *)*DAT_007a73e0)
  {
    DAT_007a73e0[5] = DAT_007a73e0[5] & 0xefffffff;
  }
  DAT_007a73e0 = (int *)0x0;
  for (; (DAT_007a73bc != 0 && (*(int *)(DAT_007a73bc + 0x30) != 0));
      DAT_007a73bc = *(int *)(DAT_007a73bc + 0x30)) {
    *(uint *)(DAT_007a73bc + 0x50) = *(uint *)(DAT_007a73bc + 0x50) & 0xfffffdff;
  }
  DAT_007a73bc = 0;
  for (; (DAT_007a73c0 != 0 && ((*(uint *)(DAT_007a73c0 + 0x50) & 0x400) != 0));
      DAT_007a73c0 = *(int *)(DAT_007a73c0 + 0x30)) {
    *(undefined4 *)(DAT_007a73c0 + 0x20) = 0;
    *(uint *)(DAT_007a73c0 + 0x50) = *(uint *)(DAT_007a73c0 + 0x50) & 0xfffffbff;
  }
  DAT_007a73c0 = 0;
  DAT_007a73c4 = 0;
  DAT_007a7440 = 0;
  return;
}


