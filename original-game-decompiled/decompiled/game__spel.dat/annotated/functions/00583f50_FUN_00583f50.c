
/* ==== FUN_00583f50 @ 00583f50 ==== 
 * signature: undefined __cdecl FUN_00583f50(int * param_1, int param_2, int param_3)
 * body: 00583f50-00584073
 */

void __cdecl FUN_00583f50(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  iVar2 = FUN_0055a600((int *)*param_1,param_2);
  FUN_0055a240((int *)*param_1,iVar2);
  iVar1 = *param_1;
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar3 = piVar3 + 1;
      if (iVar1 == param_3) {
        DAT_007a76e0 = DAT_007a76e0 + 1;
        if ((param_1[3] & 0x4000000U) != 0) {
          FUN_0057ffb0((int)param_1);
        }
        FUN_0055e940(param_1);
        if (DAT_007a6c18 < 2) {
          return;
        }
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_renameridgevertex__ridge_r_d_d_00621838);
        return;
      }
      if ((*(uint *)(iVar1 + 0x14) & 0xffffff) < (*(uint *)(param_3 + 0x14) & 0xffffff)) break;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar3;
    }
  }
  FUN_00559db0(param_1,iVar5,param_3);
  uVar4 = iVar2 - iVar5 >> 0x1f;
  uVar4 = (iVar2 - iVar5 ^ uVar4) - uVar4 & 0x80000001;
  bVar6 = uVar4 == 0;
  if ((int)uVar4 < 0) {
    bVar6 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar6) {
    if (2 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_renameridgevertex__swapped_th_00621884);
    }
    iVar1 = param_1[1];
    param_1[1] = param_1[2];
    param_1[2] = iVar1;
  }
  return;
}


