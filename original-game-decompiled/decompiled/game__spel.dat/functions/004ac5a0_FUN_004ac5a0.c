
/* ==== FUN_004ac5a0 @ 004ac5a0 ==== 
 * signature: undefined __thiscall FUN_004ac5a0(void * this, int param_1, int param_2)
 * body: 004ac5a0-004ac6a6;004ac6aa-004ac6f2;004ac6f6-004ac7cc;004ac7d0-004ac7e6;004ac7ea-004ac808;004ac80c-004ac899;004ac89d-004ac924;004ac928-004ac9b6;004ac9ba-004ac9d3;004ac9d7-004ac9fb;004ac9ff-004aca87;004aca8b-004acaca;004acace-004acb8c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ac6a7-004ac6a9 004ac6f3-004ac6f5 004ac7cd-004ac7cf 004ac7e7-004ac7e9 004ac809-004ac80b 004ac89a-004ac89c 004ac925-004ac927 004ac9b7-004ac9b9 004ac9d4-004ac9d6 004ac9fc-004ac9fe 004aca88-004aca8a 004acacb-004acacd
 */

void __thiscall FUN_004ac5a0(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float afStack_40 [6];
  undefined4 uStack_28;
  undefined4 local_24;
  float afStack_20 [6];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_2 != -1) {
    if ((*(int *)((int)this + 0xec) != -1) && (*(int *)((int)this + 0xe8) != -1)) {
      FUN_004d9360((byte *)s_Checking_object_type____006053a4);
      iVar1 = *(int *)(DAT_00795e80 + *(int *)((int)this + 0x24) * 0xa9);
      if (iVar1 == 1) {
        FUN_004d9360((byte *)s_Standard__00605390);
        iVar6 = *(int *)(DAT_00795e80 + *(int *)((int)this + 0x24) * 0xa9 + 0x99);
      }
      else {
        iVar6 = param_2;
        if (iVar1 == 2) {
          FUN_004d9360((byte *)s_Anim__0060539c);
          iVar1 = *(int *)((int)this + 0x24);
          iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_00795e80 + iVar1 + 4 + iVar1 * 0xa8) * 9 +
                                             4 + DAT_00795f18) +
                                   *(int *)(DAT_00795e80 + iVar1 + iVar1 * 0xa8 + 8) * 4) * 0x10 +
                          DAT_00795ed0);
        }
      }
      FUN_004d9360((byte *)s_Hmmm_00605388);
      if (*(int *)((int)this + 0xe8) != iVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d___Mesh_used_by_object_has_c_0060535c);
      }
      FUN_004d9360((byte *)s_Hmmm_1_00605354);
      iVar1 = *(int *)(DAT_007749d8 + *(int *)((int)this + 0xe8) * 4);
      if ((((param_2 < 0) || (*(int *)(iVar1 + 4) <= param_2)) || (param_1 < 0)) || (7 < param_1)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d___Invalid_parameter__m_lev_006052e4);
      }
      iVar1 = *(int *)(*(int *)(iVar1 + 8) + param_2 * 4) + param_1 * 0xc;
      FUN_004d9360((byte *)s_Hmmm_2_006052dc);
      FUN_004d9360((byte *)s_Euh__hallo__006052cc);
      FUN_004d9360((byte *)s_l_changes_>get_change_count_______006052a4);
      param_2 = 0;
      FUN_004d9360((byte *)s_Euh__hallo__006052cc);
      if (0 < *(int *)(iVar1 + 4)) {
        param_1 = 0;
        do {
          FUN_004d9360((byte *)s_Hmmm__d_A_00605298);
          piVar3 = (int *)(param_1 + *(int *)(iVar1 + 8));
          if (*(int *)(DAT_00796378 + 0x7c + *(int *)((int)this + 0xe8) * 0xac) != 0) {
            FUN_004d9360((byte *)s_Hmmm__d_B_0060528c);
            iVar4 = *piVar3;
            iVar6 = DAT_00796378 + *(int *)((int)this + 0xe8) * 0xac;
            if (*(int *)(DAT_00796378 + *(int *)((int)this + 0xe8) * 0xac) != 1) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_00605234);
            }
            if (*(int *)(iVar6 + 4) != 1) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
            }
            if ((iVar4 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar4)) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_VERT_005ef358);
            }
            iVar5 = *piVar3;
            pfVar7 = (float *)(*(int *)(iVar6 + 0x78) + iVar4 * 0x20);
            pfVar8 = afStack_20;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pfVar8 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              pfVar8 = pfVar8 + 1;
            }
            afStack_20[0] = afStack_20[0] + (float)piVar3[1];
            afStack_20[1] = afStack_20[1] + (float)piVar3[2];
            afStack_20[2] = afStack_20[2] + (float)piVar3[3];
            iVar6 = DAT_00796378 + *(int *)((int)this + 0xec) * 0xac;
            iVar4 = *(int *)(DAT_00796378 + *(int *)((int)this + 0xec) * 0xac);
            if (iVar4 == 1) {
              if ((iVar5 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar5)) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
              }
              pfVar7 = afStack_20;
              pfVar8 = (float *)(*(int *)(iVar6 + 0x78) + iVar5 * 0x20);
              for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
                *pfVar8 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                pfVar8 = pfVar8 + 1;
              }
            }
            else if (iVar4 == 2) {
              if ((iVar5 < 0) || (*(int *)(iVar6 + 0x84) <= iVar5)) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
              }
              iVar5 = iVar5 * 0x20;
              *(float *)(*(int *)(iVar6 + 0x80) + iVar5) = afStack_20[0];
              *(float *)(*(int *)(iVar6 + 0x80) + 4 + iVar5) = afStack_20[1];
              *(float *)(*(int *)(iVar6 + 0x80) + 8 + iVar5) = afStack_20[2];
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x18 + iVar5) = uStack_8;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x1c + iVar5) = uStack_4;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x10 + iVar5) = 0xffffff;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x14 + iVar5) = 0;
            }
          }
          if (*(int *)(DAT_00796378 + 0x84 + *(int *)((int)this + 0xe8) * 0xac) != 0) {
            FUN_004d9360((byte *)s_Hmmm__d_C_006051e8);
            iVar4 = *piVar3;
            iVar6 = DAT_00796378 + *(int *)((int)this + 0xe8) * 0xac;
            if (*(int *)(DAT_00796378 + *(int *)((int)this + 0xe8) * 0xac) != 2) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
            }
            if (*(int *)(iVar6 + 4) != 2) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
            }
            if ((iVar4 < 0) || (*(int *)(iVar6 + 0x84) <= iVar4)) {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
            }
            pfVar7 = (float *)(*(int *)(iVar6 + 0x80) + iVar4 * 0x20);
            pfVar8 = afStack_40;
            for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
              *pfVar8 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              pfVar8 = pfVar8 + 1;
            }
            afStack_40[0] = afStack_40[0] + (float)piVar3[1];
            afStack_40[1] = afStack_40[1] + (float)piVar3[2];
            afStack_40[2] = afStack_40[2] + (float)piVar3[3];
            iVar4 = *piVar3;
            iVar6 = DAT_00796378 + *(int *)((int)this + 0xec) * 0xac;
            iVar5 = *(int *)(DAT_00796378 + *(int *)((int)this + 0xec) * 0xac);
            if (iVar5 == 1) {
              if ((iVar4 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar4)) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
              }
              iVar4 = iVar4 * 0x20;
              *(float *)(*(int *)(iVar6 + 0x78) + iVar4) = afStack_40[0];
              *(float *)(*(int *)(iVar6 + 0x78) + 4 + iVar4) = afStack_40[1];
              *(float *)(*(int *)(iVar6 + 0x78) + 8 + iVar4) = afStack_40[2];
              *(float *)(*(int *)(iVar6 + 0x78) + 0xc + iVar4) = afStack_40[0];
              *(float *)(*(int *)(iVar6 + 0x78) + 0x10 + iVar4) = afStack_40[1];
              *(float *)(*(int *)(iVar6 + 0x78) + 0x14 + iVar4) = afStack_40[2];
              *(undefined4 *)(*(int *)(iVar6 + 0x78) + 0x18 + iVar4) = uStack_28;
              *(undefined4 *)(*(int *)(iVar6 + 0x78) + 0x1c + iVar4) = local_24;
            }
            else if (iVar5 == 2) {
              if ((iVar4 < 0) || (*(int *)(iVar6 + 0x84) <= iVar4)) {
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
              }
              pfVar7 = afStack_40;
              pfVar8 = (float *)(*(int *)(iVar6 + 0x80) + iVar4 * 0x20);
              for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
                *pfVar8 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                pfVar8 = pfVar8 + 1;
              }
            }
          }
          param_2 = param_2 + 1;
          param_1 = param_1 + 0x10;
          FUN_004d9360((byte *)s_Euh__hallo__006052cc);
        } while (param_2 < *(int *)(iVar1 + 4));
      }
      FUN_004d9360((byte *)s_Hmmm__d_006051dc);
      return;
    }
    FUN_004d9360((byte *)s__s__d___Cannot_apply_damage_to_u_006051a4);
  }
  return;
}


