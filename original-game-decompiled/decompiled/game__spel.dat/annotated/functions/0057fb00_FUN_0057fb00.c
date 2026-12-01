
/* ==== FUN_0057fb00 @ 0057fb00 ==== 
 * signature: int * __cdecl FUN_0057fb00(int param_1)
 * body: 0057fb00-0057fbc8
 */

int * __cdecl FUN_0057fb00(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_4;
  
  local_4 = (int *)FUN_0055aaa0(DAT_007a73ac);
  DAT_007a7484 = DAT_007a7484 + 1;
  *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 4) + 0x10) = DAT_007a7484;
  for (iVar1 = *(int *)(param_1 + 0x20); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    if (((*(uint *)(iVar1 + 0x50) & 0x200000) == 0) && (iVar2 = *(int *)(iVar1 + 0x34), iVar2 != 0))
    {
      piVar3 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar3 = piVar3 + 1;
        if (*(int *)(iVar2 + 0x10) != DAT_007a7484) {
          FUN_00559eb0((int *)&local_4,iVar2);
          *(int *)(iVar2 + 0x10) = DAT_007a7484;
          *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xfeffffff;
        }
        iVar2 = *piVar3;
      }
    }
    if (iVar1 == param_1) break;
  }
  if (3 < DAT_007a6c18) {
    FUN_0055aa40(local_4);
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_basevertices__found__d_vertic_00620180);
  }
  return local_4;
}


