
/* ==== FUN_0049a9f0 @ 0049a9f0 ==== 
 * signature: undefined __fastcall FUN_0049a9f0(int * param_1)
 * body: 0049a9f0-0049aa2a;0049aa2e-0049ac4a;0049ac4e-0049acb7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0049aa2b-0049aa2d 0049ac4b-0049ac4d
 */

void __fastcall FUN_0049a9f0(int *param_1)

{
  byte bVar1;
  void *pvVar2;
  int *piVar3;
  byte *pbVar4;
  LPCSTR pCVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int local_24;
  short local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004d9360((byte *)s_Creating_the_texture_detail_list_006035b0);
  pvVar2 = operator_new(*param_1 << 2);
  param_1[5] = (int)pvVar2;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Could_not_allocate_textu_00603630);
  }
  iVar6 = 0;
  if (0 < *param_1) {
    iVar9 = 0;
    do {
      *(undefined4 *)(param_1[5] + iVar9) = 0xffffffff;
      piVar3 = (int *)FUN_004493e0(param_1 + 2,&local_1c);
      iStack_30 = *piVar3;
      iVar7 = iVar6;
      if (0 < iVar9) {
        do {
          FUN_00449430(&iStack_30,&local_18);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      pbVar4 = *(byte **)(*(int *)(iStack_30 + 8) + 4);
      pbVar8 = PTR_s_CACHED_PIPELINE_1_00603230;
      if (pbVar4 == (byte *)0x0) {
        pbVar4 = &DAT_005c9368;
      }
      do {
        bVar1 = *pbVar4;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0049aab2:
          iVar7 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0049aab7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0049aab2;
        pbVar4 = pbVar4 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar7 = 0;
LAB_0049aab7:
      if (iVar7 == 0) {
LAB_0049ac97:
        *(undefined4 *)(param_1[5] + iVar9) = 0x100;
      }
      else {
        piVar3 = (int *)FUN_004493e0(param_1 + 2,&local_14);
        iStack_2c = *piVar3;
        iVar7 = iVar6;
        if (0 < iVar9) {
          do {
            FUN_00449430(&iStack_2c,&local_10);
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        pbVar4 = *(byte **)(*(int *)(iStack_2c + 8) + 4);
        pbVar8 = PTR_s_CACHED_PIPELINE_2_00603234;
        if (pbVar4 == (byte *)0x0) {
          pbVar4 = &DAT_005c9368;
        }
        do {
          bVar1 = *pbVar4;
          bVar10 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_0049ab28:
            iVar7 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_0049ab2d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar10 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_0049ab28;
          pbVar4 = pbVar4 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar7 = 0;
LAB_0049ab2d:
        if (iVar7 == 0) goto LAB_0049ac97;
        piVar3 = (int *)FUN_004493e0(param_1 + 2,&local_c);
        iStack_28 = *piVar3;
        iVar7 = iVar6;
        if (0 < iVar9) {
          do {
            FUN_00449430(&iStack_28,&local_8);
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        pCVar5 = *(LPCSTR *)(*(int *)(iStack_28 + 8) + 4);
        if (pCVar5 == (LPCSTR)0x0) {
          pCVar5 = &DAT_005c9368;
        }
        piVar3 = FUN_004dd6f0(pCVar5);
        FUN_004dd500(piVar3,0xc,0);
        FUN_005a8215((char *)&uStack_34,2,1,piVar3);
        FUN_005a8215((char *)local_20,2,1,piVar3);
        if ((short)uStack_34 == local_20[0]) {
          iVar7 = FUN_004d3cb0(0x796008);
          if ((iVar7 != 0) && (iVar7 = FUN_004d3cb0(0x796008), iVar7 < (int)(uStack_34 & 0xffff))) {
            local_24 = *(int *)param_1[3];
            if (0 < iVar9) {
              do {
                FUN_00449430(&local_24,&local_4);
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            FUN_004d3cb0(0x796008);
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s___s___d_The_texture__s_violates_t_0060368c);
          }
          iVar7 = iVar6;
          if (0 < iVar9) {
            do {
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          FUN_004d9360((byte *)s_Added_single_size_texture__s_wit_006036e8);
          *(uint *)(param_1[5] + iVar9) = uStack_34 & 0xffff;
        }
      }
      iVar6 = iVar6 + 1;
      iVar9 = iVar9 + 4;
    } while (iVar6 < *param_1);
  }
  return;
}


