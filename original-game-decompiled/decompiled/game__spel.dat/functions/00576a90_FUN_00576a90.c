
/* ==== FUN_00576a90 @ 00576a90 ==== 
 * signature: int __cdecl FUN_00576a90(undefined4 param_1, undefined * param_2, uint param_3, int param_4, int param_5)
 * body: 00576a90-00576b7f
 */

int __cdecl FUN_00576a90(undefined4 param_1,undefined *param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  iVar4 = 1;
  local_4 = 0;
  FUN_0055e740(1);
  FUN_005610a0();
  iVar3 = DAT_007a73b0;
  if (DAT_007a7480 < DAT_007a73e4) {
    DAT_007a7480 = DAT_007a73e4;
  }
  for (; (iVar1 = DAT_007a73b0, iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0));
      iVar3 = *(int *)(iVar3 + 0x30)) {
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xffffdfff | 0x4000;
  }
  for (; (piVar2 = DAT_007a73d8, piVar5 = DAT_007a73d8, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0))
      ; iVar1 = *(int *)(iVar1 + 0x30)) {
    if ((*(uint *)(iVar1 + 0x50) >> 0x10 & 1) == param_3) {
      *(int *)(iVar1 + 0x48) = iVar4;
      iVar4 = iVar4 + 1;
    }
  }
  for (; (DAT_007a73d8 = piVar5, piVar2 != (int *)0x0 && (*piVar2 != 0)); piVar2 = (int *)*piVar2) {
    piVar2[5] = piVar2[5] & 0xfeffffff;
    piVar5 = DAT_007a73d8;
  }
  if (piVar5 != (int *)0x0) {
    do {
      if (*piVar5 == 0) {
        return local_4;
      }
      iVar3 = FUN_00576840(param_1,param_2,piVar5,(int *)0x0,param_4,param_5);
      piVar5 = (int *)*piVar5;
      local_4 = local_4 + iVar3;
    } while (piVar5 != (int *)0x0);
    return local_4;
  }
  return 0;
}


