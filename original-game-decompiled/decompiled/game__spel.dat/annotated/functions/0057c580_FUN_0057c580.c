
/* ==== FUN_0057c580 @ 0057c580 ==== 
 * signature: undefined __cdecl FUN_0057c580(int * param_1, int param_2, int param_3, int param_4)
 * body: 0057c580-0057c81b
 */

void __cdecl FUN_0057c580(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  byte *pbVar8;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = FUN_0055aa40(DAT_007a749c);
  iVar3 = iVar3 + DAT_007a6df4;
  FUN_00575dc0(param_2,param_3,param_4,&local_4,&local_8,&local_c,&local_10,&local_14);
  FUN_005a8032(param_1,&DAT_0061d490);
  FUN_005610a0();
  local_18 = FUN_00576c40(param_2,param_3,param_4);
  local_1c = (int *)FUN_0055aaa0(iVar3);
  local_20 = (int *)FUN_0055aaa0(iVar3);
  FUN_0055ad20(local_1c,0,iVar3);
  FUN_0055ad20(local_20,0,iVar3);
  if (local_18 != 0) {
    piVar6 = (int *)(local_18 + 4);
    iVar3 = *(int *)(local_18 + 4);
    while (iVar3 != 0) {
      piVar6 = piVar6 + 1;
      FUN_00560990(local_1c,*(uint *)(iVar3 + 8),iVar3);
      iVar3 = *piVar6;
    }
  }
  for (; (param_2 != 0 && (*(int *)(param_2 + 0x30) != 0)); param_2 = *(int *)(param_2 + 0x30)) {
    iVar3 = *(int *)(param_2 + 0x44);
    if (iVar3 != 0) {
      puVar7 = (uint *)(iVar3 + 4);
      uVar1 = *(uint *)(iVar3 + 4);
      while (uVar1 != 0) {
        puVar7 = puVar7 + 1;
        FUN_00560990(local_20,uVar1,param_2);
        uVar1 = *puVar7;
      }
    }
  }
  if (param_3 != 0) {
    piVar6 = (int *)(param_3 + 4);
    iVar3 = *(int *)(param_3 + 4);
    while (iVar3 != 0) {
      piVar6 = piVar6 + 1;
      iVar5 = *(int *)(iVar3 + 0x44);
      if (iVar5 != 0) {
        puVar7 = (uint *)(iVar5 + 4);
        uVar1 = *(uint *)(iVar5 + 4);
        while (uVar1 != 0) {
          puVar7 = puVar7 + 1;
          FUN_00560990(local_20,uVar1,iVar3);
          uVar1 = *puVar7;
        }
      }
      iVar3 = *piVar6;
    }
  }
  if (local_1c != (int *)0x0) {
    iVar3 = local_1c[1];
    param_4 = FUN_0055aa40(local_1c);
    if (0 < param_4) {
      iVar5 = 4;
      do {
        if (iVar3 == 0) {
          if (*(int *)((int)local_20 + iVar5) == 0) {
            pbVar8 = &DAT_0061d494;
            goto LAB_0057c7d2;
          }
          FUN_005a8032(param_1,(byte *)s_1__d_0061f5a8);
        }
        else {
          puVar4 = (undefined4 *)FUN_0055aa40(*(int **)(iVar3 + 0xc));
          FUN_005a8032(param_1,&DAT_00604344);
          if (DAT_007a6dec == 3) {
            FUN_005772a0(iVar3);
          }
          else if (3 < DAT_007a6dec) {
            FUN_005a843b((int *)(*(int *)(iVar3 + 0xc) + 4),puVar4,4,FUN_00576660);
          }
          iVar3 = *(int *)(iVar3 + 0xc);
          if (iVar3 != 0) {
            iVar2 = *(int *)(iVar3 + 4);
            piVar6 = (int *)(iVar3 + 8);
            while (iVar2 != 0) {
              FUN_005a8032(param_1,(byte *)&PTR_DAT_00616214);
              iVar2 = *piVar6;
              piVar6 = piVar6 + 1;
            }
          }
          pbVar8 = &DAT_00603a34;
LAB_0057c7d2:
          FUN_005a8032(param_1,pbVar8);
        }
        iVar5 = iVar5 + 4;
        iVar3 = *(int *)((int)local_1c + iVar5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  FUN_0055aaf0((int *)&local_20);
  FUN_0055aaf0((int *)&local_1c);
  FUN_0055aaf0(&local_18);
  return;
}


