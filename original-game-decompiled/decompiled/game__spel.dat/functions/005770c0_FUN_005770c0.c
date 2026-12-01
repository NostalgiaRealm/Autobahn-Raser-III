
/* ==== FUN_005770c0 @ 005770c0 ==== 
 * signature: int * __cdecl FUN_005770c0(int param_1, int param_2, int param_3, uint * param_4, int * param_5)
 * body: 005770c0-00577297
 */

int * __cdecl FUN_005770c0(int param_1,int param_2,int param_3,uint *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
  DAT_007a7468 = DAT_007a7468 + 1;
  local_8 = 0;
  FUN_0055e740(1);
  FUN_005610a0();
  piVar2 = FUN_00560b10();
  if (DAT_007a6bc8 != 0) {
    piVar2[DAT_007a6df4] = 0;
  }
  DAT_007a7480 = DAT_007a7480 + 1;
  iVar4 = param_1;
  if (DAT_007a7480 < DAT_007a73e4) {
    DAT_007a7480 = DAT_007a73e4;
  }
  while( true ) {
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x30) == 0)) goto LAB_00577164;
    if (((param_3 != 0) || (uVar3 = FUN_0057dd60(iVar4), uVar3 == 0)) &&
       ((*(uint *)(iVar4 + 0x50) & 0x10000) == 0)) break;
    iVar4 = *(int *)(iVar4 + 0x30);
  }
  local_8 = 1;
LAB_00577164:
  iVar4 = DAT_007a73b0;
  if (param_2 != 0) {
    piVar5 = (int *)(param_2 + 4);
    iVar1 = *(int *)(param_2 + 4);
    while (iVar4 = DAT_007a73b0, iVar1 != 0) {
      piVar5 = piVar5 + 1;
      if (((param_3 != 0) || (uVar3 = FUN_0057dd60(iVar1), uVar3 == 0)) &&
         ((*(uint *)(iVar1 + 0x50) & 0x10000) == 0)) {
        local_8 = 1;
        iVar4 = DAT_007a73b0;
        break;
      }
      iVar1 = *piVar5;
    }
  }
  for (; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0)); iVar4 = *(int *)(iVar4 + 0x30)) {
    if ((*(int *)(iVar4 + 0x18) == 0) || ((*(uint *)(iVar4 + 0x50) >> 0x10 & 1) != local_8)) {
      *(uint *)(iVar4 + 0x48) = DAT_007a7480;
    }
    else {
      *(undefined4 *)(iVar4 + 0x48) = 0;
    }
    *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xffffdfff | 0x4000;
  }
  iVar4 = 1;
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if ((param_3 != 0) || (uVar3 = FUN_0057dd60(param_1), uVar3 == 0)) {
      *(int *)(param_1 + 0x48) = iVar4;
      iVar4 = iVar4 + 1;
    }
  }
  if (param_2 != 0) {
    piVar5 = (int *)(param_2 + 4);
    iVar1 = *(int *)(param_2 + 4);
    while (iVar1 != 0) {
      piVar5 = piVar5 + 1;
      if ((param_3 != 0) || (uVar3 = FUN_0057dd60(iVar1), uVar3 == 0)) {
        *(int *)(iVar1 + 0x48) = iVar4;
        iVar4 = iVar4 + 1;
      }
      iVar1 = *piVar5;
    }
  }
  *param_4 = local_8;
  *param_5 = iVar4;
  if (1 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_markvoronoi__islower__d_numce_0061d358);
  }
  return piVar2;
}


