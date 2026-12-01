
/* ==== FUN_00584a30 @ 00584a30 ==== 
 * signature: int * __cdecl FUN_00584a30(int param_1)
 * body: 00584a30-00584b26
 */

int * __cdecl FUN_00584a30(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_4;
  
  local_4 = (int *)FUN_0055aaa0(DAT_007a73ac);
  DAT_007a7480 = DAT_007a7480 + 1;
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    piVar3 = (int *)(iVar2 + 8);
    while (iVar1 != 0) {
      *(int *)(iVar1 + 0x48) = DAT_007a7480;
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
    }
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      if (*piVar3 != 0) {
        FUN_00584b30(param_1,iVar2,(int *)&local_4);
      }
      iVar2 = *piVar3;
    }
  }
  if ((DAT_007a6d30 != 0) || (DAT_007a6c18 != 0)) {
    iVar2 = FUN_0055aa40(local_4);
    DAT_007a7b40 = DAT_007a7b40 + 1;
    DAT_007a7b48 = DAT_007a7b48 + iVar2;
    if (DAT_007a7b50 < iVar2) {
      DAT_007a7b50 = iVar2;
    }
    if (2 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_vertexridges__found__d_ridges_00621be8);
    }
  }
  return local_4;
}


