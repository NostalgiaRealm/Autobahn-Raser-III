
/* ==== FUN_0055b7d0 @ 0055b7d0 ==== 
 * signature: undefined4 * __cdecl FUN_0055b7d0(int param_1, int param_2, int * param_3)
 * body: 0055b7d0-0055ba26
 */

undefined4 * __cdecl FUN_0055b7d0(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_c;
  undefined4 *local_8;
  uint local_4;
  
  iVar2 = *(int *)(param_1 + 0x38);
  puVar6 = (undefined4 *)0x0;
  if (iVar2 != 0) {
    puVar3 = *(undefined4 **)(iVar2 + 4);
    local_8 = (undefined4 *)(iVar2 + 8);
    while (puVar3 != (undefined4 *)0x0) {
      local_4 = puVar3[3] & 0xffffff;
      iVar2 = puVar3[1];
      iVar7 = iVar2;
      if (iVar2 == param_1) {
        iVar7 = puVar3[2];
      }
      if ((*(uint *)(iVar7 + 0x50) & 0x400) == 0) {
        local_c = FUN_0055a720(DAT_007a6dec);
        FUN_00559eb0(&local_c,param_2);
        FUN_00559f00(&local_c,(int *)*puVar3);
        puVar6 = FUN_0055b6f0(local_c,(uint)(iVar2 == param_1),iVar7);
        *param_3 = *param_3 + 1;
        if ((*(uint *)(iVar7 + 0x50) & 0x800000) != 0) {
          puVar6[0x14] = puVar6[0x14] | 0x1000000;
          if ((*(uint *)(iVar7 + 0x50) & 0x2000) == 0) {
            puVar6[8] = puVar6;
            *(undefined4 **)(iVar7 + 0x20) = puVar6;
          }
          else {
            iVar4 = *(int *)(iVar7 + 0x20);
            puVar6[8] = *(undefined4 *)(iVar4 + 0x20);
            *(undefined4 **)(iVar4 + 0x20) = puVar6;
          }
        }
        uVar5 = *(uint *)(iVar7 + 0x50);
        if (DAT_007a6c78 == 0) {
          if ((uVar5 & 0x2000) == 0) {
            FUN_0055a9d0(*(int **)(iVar7 + 0x3c),param_1,(int)puVar6);
          }
          else {
            if ((uVar5 & 0x1000) != 0) {
              FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_makenew_00613a74);
              FUN_0056e780(5,iVar7,param_1);
            }
            FUN_00559eb0((int *)(iVar7 + 0x3c),(int)puVar6);
          }
          if ((*(uint *)(iVar7 + 0x50) & 0x1000) == 0) {
            FUN_00559eb0(puVar6 + 0xe,(int)puVar3);
            if ((iVar2 == param_1) == 0) {
              puVar3[2] = puVar6;
            }
            else {
              puVar3[1] = puVar6;
            }
          }
          else {
            FUN_0055a110(*(int **)(iVar7 + 0x38),(int)puVar3);
            FUN_0055a500(puVar3);
            FUN_00564e70(puVar3,0x10);
          }
          if (3 < DAT_007a6c18) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_makenew_nonsimplicial__create_00613a24);
          }
        }
        else if ((uVar5 & 0x1000) == 0) {
          FUN_00559eb0(puVar6 + 0xe,(int)puVar3);
        }
      }
      else if (((DAT_007a6c78 == 0) && (*(int *)(iVar7 + 0x48) == DAT_007a7480)) &&
              (FUN_0055a500(puVar3), puVar3 != (undefined4 *)0x0)) {
        DAT_007a754c = DAT_007a754c + 1;
        puVar1 = (undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x40) * 4);
        *puVar3 = *(undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x40) * 4);
        *puVar1 = puVar3;
      }
      *(uint *)(iVar7 + 0x50) = *(uint *)(iVar7 + 0x50) | 0x2000;
      puVar3 = (undefined4 *)*local_8;
      local_8 = local_8 + 1;
    }
  }
  if (DAT_007a6c78 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = 0;
  }
  return puVar6;
}


