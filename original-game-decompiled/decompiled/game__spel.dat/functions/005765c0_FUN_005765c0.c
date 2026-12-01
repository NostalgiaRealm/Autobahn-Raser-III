
/* ==== FUN_005765c0 @ 005765c0 ==== 
 * signature: int * __cdecl FUN_005765c0(int param_1)
 * body: 005765c0-00576652
 */

int * __cdecl FUN_005765c0(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  int *local_4;
  
  local_4 = (int *)FUN_0055aaa0(DAT_007a73ac);
  bVar2 = true;
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    piVar4 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar4 = piVar4 + 1;
      if ((*(uint *)(iVar1 + 0x50) & 0x2000) != 0) {
        if (*(int *)(iVar1 + 0x48) == 0) {
          if (!bVar2) goto LAB_0057661d;
          bVar2 = false;
        }
        FUN_00559eb0((int *)&local_4,iVar1);
      }
LAB_0057661d:
      iVar1 = *piVar4;
    }
  }
  pcVar6 = FUN_00576660;
  uVar5 = 4;
  puVar3 = (undefined4 *)FUN_0055aa40(local_4);
  FUN_005a843b(local_4 + 1,puVar3,uVar5,pcVar6);
  return local_4;
}


