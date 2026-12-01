
/* ==== FUN_00581f00 @ 00581f00 ==== 
 * signature: undefined __cdecl FUN_00581f00(int * param_1, undefined4 * param_2)
 * body: 00581f00-00582110
 */

void __cdecl FUN_00581f00(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_10;
  
  local_10 = 0;
  if (1 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle_all__begin_00620dc0);
  }
  piVar8 = param_1;
  if (param_1 != (int *)0x0) {
    do {
      param_1 = (int *)piVar8[0xc];
      if (param_1 == (int *)0x0) break;
      if (piVar8[6] == 0) {
        if ((piVar8[0x14] & 0x1000000U) == 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle_all__f_d_without_n_00620d98);
          FUN_005654a0(5,piVar8);
        }
        piVar7 = (int *)piVar8[8];
        piVar1 = *(int **)(piVar8[0xf] + 4);
        if (piVar7 == piVar8) {
          DAT_007a79e0 = DAT_007a79e0 + 1;
          iVar5 = piVar8[0xd];
          iVar2 = *(int *)(iVar5 + 4);
          piVar7 = (int *)(iVar5 + 4);
          if (iVar5 != 0) {
            iVar5 = *piVar7;
            while (iVar5 != 0) {
              piVar7 = piVar7 + 1;
              if (iVar5 != iVar2) {
                *(byte *)(iVar5 + 0x17) = *(byte *)(iVar5 + 0x17) | 4;
              }
              iVar5 = *piVar7;
            }
          }
          piVar1[8] = 0;
          FUN_005828a0(piVar8,piVar1,(double *)0x0,(double *)0x0,(int *)0x1);
        }
        else {
          iVar5 = 0;
          piVar6 = piVar8;
          for (; piVar7 != (int *)0x0; piVar7 = (int *)(-(uint)(piVar7 != piVar8) & uVar3)) {
            uVar3 = piVar7[8];
            if ((piVar7[0x14] & 0x2000400U) != 0) {
              FUN_0055f390(piVar7);
            }
            piVar7[0x14] = piVar7[0x14] | 0x2000000;
            if (piVar7[6] == 0) {
              iVar5 = iVar5 + 1;
              piVar6 = piVar7;
            }
            else {
              piVar6[8] = piVar7[8];
              piVar7[8] = 0;
            }
          }
          do {
            if ((param_1[0x14] & 0x2000000U) == 0) break;
            param_1 = (int *)param_1[0xc];
          } while (param_1 != (int *)0x0);
          piVar1[8] = 0;
          FUN_00581d10(piVar8,piVar1);
          uVar3 = piVar1[0x14];
          uVar4 = (uVar3 & 0x1ff) + iVar5;
          if ((int)uVar4 < 0x200) {
            piVar1[0x14] = (uVar3 ^ uVar4) & 0x1ff ^ uVar3;
          }
          else {
            piVar1[0x14] = uVar3 | 0x1ff;
          }
          DAT_007a76a8 = DAT_007a76a8 + 1;
          DAT_007a76a0 = DAT_007a76a0 + iVar5;
          if (DAT_007a7698 < iVar5) {
            DAT_007a7698 = iVar5;
          }
        }
        local_10 = local_10 + 1;
      }
      piVar8 = param_1;
    } while (param_1 != (int *)0x0);
    if (local_10 != 0) {
      *param_2 = 1;
    }
  }
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle_all__merged__d_sam_00620d4c);
  }
  return;
}


