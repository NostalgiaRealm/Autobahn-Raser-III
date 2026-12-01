
/* ==== mesh_load @ 004cfe00 ==== 
 * signature: undefined4 __thiscall mesh_load(void * this, char * param_1)
 * body: 004cfe00-004cfe5d;004cfe61-004cff1e;004cff27-004cff68;004cff6c-004cffae;004cffb2-004d0046;004d004a-004d00e8;004d00ec-004d012e;004d0132-004d020f;004d0213-004d0290;004d0294-004d0332;004d0336-004d037c
 * note: ANALYST: Loads a .d3d mesh. [confidence: confirmed] [evidence: strings 'LOADING MESH', Mesh.cpp; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004be590 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cfe5e-004cfe60 004cff1f-004cff26 004cff69-004cff6b 004cffaf-004cffb1 004d0047-004d0049 004d00e9-004d00eb 004d012f-004d0131 004d0210-004d0212 004d0291-004d0293 004d0333-004d0335
 */

/* ANALYST: Loads a .d3d mesh. [confidence: confirmed] [evidence: strings 'LOADING MESH', Mesh.cpp;
   string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4
   0x004be590 by function start, exact] */

undefined4 __thiscall mesh_load(void *this,char *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int iStack_cc;
  int iStack_c4;
  int iStack_c0;
  int local_bc;
  undefined2 uStack_b8;
  undefined2 uStack_b6;
  undefined2 local_b4;
  undefined4 local_ac [4];
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  char local_58 [36];
  char local_34 [52];
  
  FUN_004d51f0((void *)((int)this + 0x98),param_1);
  FUN_004d9360((byte *)s______LOADING_MESH______006083d4);
  FUN_004d9360((byte *)s_mesh_____s__006083c0);
  pFVar1 = (FILE *)rc_fopen(param_1);
  iVar3 = 0;
  if (pFVar1 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Unable_to_load_object__c_0060838c);
  }
  FUN_005a8215((char *)&local_bc,1,4,(int *)pFVar1);
  if (local_bc < 0) {
    FUN_005a8215((char *)&iStack_c4,1,4,(int *)pFVar1);
  }
  else {
    iStack_c4 = local_bc;
    local_bc = 0;
  }
  FUN_005a8215((char *)&iStack_c0,1,4,(int *)pFVar1);
  FUN_004ced90(this,iStack_c4,iStack_c0 * 3);
  FUN_004d9360((byte *)s_vertices____d_0060837c);
  FUN_004d9360((byte *)s_triangles____d_0060836c);
  FUN_004d9360((byte *)s_load_vertex_data___00608358);
  iStack_cc = 0;
  if (0 < iStack_c4) {
    do {
      if (local_bc == -1) {
        FUN_005a8215(local_34,1,0x31,(int *)pFVar1);
        iVar7 = *(int *)((int)this + 4);
        pcVar4 = local_34;
        pcVar6 = (char *)local_8c;
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar4;
        if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          Fatal((byte *)s__s__d____mesh_has_not_been_initi_006082f8);
        }
        if (*(int *)this == 1) {
          if ((iVar3 < 0) || (*(int *)((int)this + 0x7c) <= iStack_cc)) {
                    /* WARNING: Subroutine does not return */
            Fatal((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
          }
          *(undefined4 *)(iVar3 + *(int *)((int)this + 0x78)) = local_8c[0];
          *(undefined4 *)(iVar3 + 4 + *(int *)((int)this + 0x78)) = local_8c[1];
          *(undefined4 *)(iVar3 + 8 + *(int *)((int)this + 0x78)) = local_8c[2];
          *(undefined4 *)(iVar3 + 0xc + *(int *)((int)this + 0x78)) = local_8c[3];
          *(undefined4 *)(iVar3 + 0x10 + *(int *)((int)this + 0x78)) = local_7c;
          *(undefined4 *)(iVar3 + 0x14 + *(int *)((int)this + 0x78)) = local_78;
          *(undefined4 *)(iVar3 + 0x18 + *(int *)((int)this + 0x78)) = uStack_74;
          *(undefined4 *)(iVar3 + 0x1c + *(int *)((int)this + 0x78)) = uStack_70;
        }
        else if (*(int *)this == 2) {
          if ((iVar3 < 0) || (*(int *)((int)this + 0x84) <= iStack_cc)) {
                    /* WARNING: Subroutine does not return */
            Fatal((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
          }
          *(undefined4 *)(*(int *)((int)this + 0x80) + iVar3) = local_8c[0];
          *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + iVar3) = local_8c[1];
          *(undefined4 *)(*(int *)((int)this + 0x80) + 8 + iVar3) = local_8c[2];
          *(undefined4 *)(*(int *)((int)this + 0x80) + 0x18 + iVar3) = uStack_74;
          *(undefined4 *)(*(int *)((int)this + 0x80) + 0x1c + iVar3) = uStack_70;
          lVar8 = __ftol();
          lVar9 = __ftol();
          lVar10 = __ftol();
          lVar11 = __ftol();
          *(uint *)(*(int *)((int)this + 0x80) + 0x10 + iVar3) =
               (((int)lVar8 << 8 | (uint)lVar9) << 8 | (uint)lVar10) << 8 | (uint)lVar11;
          *(undefined4 *)(*(int *)((int)this + 0x80) + 0x14 + iVar3) = 0;
        }
      }
      else {
        if (local_bc != 0) {
                    /* WARNING: Subroutine does not return */
          Fatal((byte *)s__s__d____unsupported_version_num_00608324);
        }
        FUN_005a8215(local_58,1,0x21,(int *)pFVar1);
        iVar7 = *(int *)((int)this + 4);
        pcVar4 = local_58;
        puVar5 = local_ac;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          puVar5 = puVar5 + 1;
        }
        if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          Fatal((byte *)s__s__d____mesh_has_not_been_initi_006082f8);
        }
        if (*(int *)this == 1) {
          if ((iVar3 < 0) || (*(int *)((int)this + 0x7c) <= iStack_cc)) {
                    /* WARNING: Subroutine does not return */
            Fatal((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
          }
          *(undefined4 *)(iVar3 + *(int *)((int)this + 0x78)) = local_ac[0];
          *(undefined4 *)(iVar3 + 4 + *(int *)((int)this + 0x78)) = local_ac[1];
          *(undefined4 *)(iVar3 + 8 + *(int *)((int)this + 0x78)) = local_ac[2];
          *(undefined4 *)(iVar3 + 0xc + *(int *)((int)this + 0x78)) = local_ac[3];
          *(undefined4 *)(iVar3 + 0x10 + *(int *)((int)this + 0x78)) = local_9c;
          *(undefined4 *)(iVar3 + 0x14 + *(int *)((int)this + 0x78)) = uStack_98;
          *(undefined4 *)(iVar3 + 0x18 + *(int *)((int)this + 0x78)) = local_94;
          *(undefined4 *)(iVar3 + 0x1c + *(int *)((int)this + 0x78)) = local_90;
        }
        else if (*(int *)this == 2) {
          if ((iVar3 < 0) || (*(int *)((int)this + 0x84) <= iStack_cc)) {
                    /* WARNING: Subroutine does not return */
            Fatal((byte *)s__s__d____error__d_out_of_mesh_LV_006051f4);
          }
          *(undefined4 *)(*(int *)((int)this + 0x80) + iVar3) = local_ac[0];
          *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + iVar3) = local_ac[1];
          *(undefined4 *)(*(int *)((int)this + 0x80) + 8 + iVar3) = local_ac[2];
          *(undefined4 *)(*(int *)((int)this + 0x80) + 0x18 + iVar3) = local_94;
          *(undefined4 *)(*(int *)((int)this + 0x80) + 0x1c + iVar3) = local_90;
          *(undefined4 *)(*(int *)((int)this + 0x80) + 0x10 + iVar3) = 0xffffff;
          *(undefined4 *)(*(int *)((int)this + 0x80) + 0x14 + iVar3) = 0;
        }
      }
      if ((pFVar1->_flag & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s__d____error_reading_<_s>_006082d8);
      }
      iStack_cc = iStack_cc + 1;
      iVar3 = iVar3 + 0x20;
    } while (iStack_cc < iStack_c4);
  }
  FUN_004d9360(&DAT_006082d4);
  FUN_004d9360((byte *)s_loading_triangle_data___006082b8);
  iVar3 = 0;
  if (0 < iStack_c0) {
    iVar7 = 0;
    do {
      FUN_005a8215((char *)&uStack_b8,1,9,(int *)pFVar1);
      *(undefined2 *)(iVar7 + *(int *)((int)this + 0x90)) = uStack_b8;
      *(undefined2 *)(iVar7 + 2 + *(int *)((int)this + 0x90)) = uStack_b6;
      *(undefined2 *)(iVar7 + 4 + *(int *)((int)this + 0x90)) = local_b4;
      if ((pFVar1->_flag & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s__d____error_reading_<_s>_006082d8);
      }
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + 6;
    } while (iVar3 < iStack_c0);
  }
  FUN_004d9360(&DAT_006082d4);
  FUN_004d0de0(this);
  FUN_004dd860(pFVar1);
  if (*(int *)this == 2) {
    FUN_004d0380(this);
  }
  return 0;
}


