
/* ==== FUN_00453bc0 @ 00453bc0 ==== 
 * signature: undefined __cdecl FUN_00453bc0(int param_1, byte * param_2)
 * body: 00453bc0-00453cba;00453cbe-00453d36;00453d3a-00453e4d;00453e51-00453f07;00453f0b-00453f97;00453f9b-0045401b;0045401f-00454087;0045408b-00454575;00454579-004545b5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00453cbb-00453cbd 00453d37-00453d39 00453e4e-00453e50 00453f08-00453f0a 00453f98-00453f9a 0045401c-0045401e 00454088-0045408a 00454576-00454578
 */

/* WARNING: Removing unreachable block (ram,0x0045420a) */
/* WARNING: Removing unreachable block (ram,0x00454368) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00453bc0(int param_1,byte *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  int iVar16;
  undefined1 uStack_89;
  int local_88;
  int local_84;
  void *local_80;
  undefined1 *puStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 auStack_6c [4];
  undefined4 *local_68;
  uint local_64;
  undefined4 local_60;
  undefined1 auStack_5c [4];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  byte local_4c [32];
  char local_2c [32];
  void *pvStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb9b0;
  pvStack_c = ExceptionList;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  ExceptionList = &pvStack_c;
  puVar3 = FUN_00499ec0();
  uVar4 = FUN_004c3ec0(&DAT_0076cee0,(char *)param_2);
  cVar1 = (char)uVar4;
  if (cVar1 == '\0') {
    FUN_00453b90(param_2,param_1);
  }
  if (in_stack_00000030 == 0) {
    if (cVar1 != '\0') goto LAB_00453d3a;
    bVar2 = FUN_004699a0(param_2,(char *)local_4c,local_2c);
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Could_not_find_anim__s_i_005f8cb8);
    }
    pcVar6 = (char *)FUN_0049add0(puVar3,local_4c);
    FUN_004baa50((char *)param_2,local_4c,local_2c,&local_84,&local_88,0,1,pcVar6);
LAB_00453d12:
    if ((local_84 < 0) || (local_88 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d__Anim__s_not_found_in_et_005f8d0c);
    }
  }
  else {
    switch(param_1) {
    case 0xb:
    case 0xe:
      FUN_004d9360((byte *)s__s__d____Cached_object_CACHE_PIP_005f883c);
      uVar4 = FUN_004bc0c0(&DAT_00795dd0,0);
      if ((char)uVar4 == '\0') {
        FUN_004d9360((byte *)s__s__d____First_time__filling_the_005f888c);
        bVar2 = FUN_004699a0(param_2,(char *)local_4c,local_2c);
        if (!bVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s___s___d_Could_not_find_anim__s_i_005f88e8);
        }
        pcVar6 = (char *)FUN_0049add0(puVar3,PTR_s_CACHED_PIPELINE_1_00603230);
        FUN_004baa50((char *)param_2,local_4c,local_2c,&local_84,&local_88,in_stack_00000030,1,
                     pcVar6);
        FUN_004bc040(&DAT_00795dd0,0,local_88);
        pcVar6 = s_Texture_cache_CACHE_PIPELINE_1_f_005f891c;
      }
      else {
        FUN_004d9360((byte *)s__s__d____Cache_CACHE_PIPELINE_1_a_005f8964);
        bVar2 = FUN_004699a0(param_2,(char *)local_4c,local_2c);
        if (!bVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s___s___d_Could_not_find_anim__s_i_005f89d0);
        }
        pcVar6 = (char *)FUN_0049add0(puVar3,PTR_s_CACHED_PIPELINE_1_00603230);
        FUN_004baa50((char *)param_2,local_4c,local_2c,&local_84,&local_88,in_stack_00000030,0,
                     pcVar6);
        FUN_004bc090(&DAT_00795dd0,0,local_88);
        pcVar6 = s_Added_texture_to_cache_CACHE_PIP_005f8a04;
      }
      break;
    default:
      if (cVar1 == '\0') {
        bVar2 = FUN_004699a0(param_2,(char *)local_4c,local_2c);
        if (!bVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s___s___d_Could_not_find_anim__s_i_005f8c64);
        }
        pcVar6 = (char *)FUN_0049add0(puVar3,local_4c);
        FUN_004baa50((char *)param_2,local_4c,local_2c,&local_84,&local_88,in_stack_00000030,1,
                     pcVar6);
        goto LAB_00453d12;
      }
      goto LAB_00453d3a;
    case 0x10:
    case 0x11:
      FUN_004d9360((byte *)s__s__d____Cached_object_CACHE_PIP_005f8a50);
      uVar4 = FUN_004bc0c0(&DAT_00795dd0,1);
      if ((char)uVar4 == '\0') {
        FUN_004d9360((byte *)s__s__d____First_time__filling_the_005f8aa0);
        bVar2 = FUN_004699a0(param_2,(char *)local_4c,local_2c);
        if (!bVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s___s___d_Could_not_find_anim__s_i_005f8afc);
        }
        pcVar6 = (char *)FUN_0049add0(puVar3,PTR_s_CACHED_PIPELINE_2_00603234);
        FUN_004baa50((char *)param_2,local_4c,local_2c,&local_84,&local_88,in_stack_00000030,1,
                     pcVar6);
        FUN_004bc040(&DAT_00795dd0,1,local_88);
        pcVar6 = s_Texture_cache_CACHE_PIPELINE_2_f_005f8b30;
      }
      else {
        FUN_004d9360((byte *)s__s__d____Cache_CACHE_PIPELINE_2_a_005f8b78);
        bVar2 = FUN_004699a0(param_2,(char *)local_4c,local_2c);
        if (!bVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s___s___d_Could_not_find_anim__s_i_005f8be4);
        }
        pcVar6 = (char *)FUN_0049add0(puVar3,PTR_s_CACHED_PIPELINE_2_00603234);
        FUN_004baa50((char *)param_2,local_4c,local_2c,&local_84,&local_88,in_stack_00000030,0,
                     pcVar6);
        FUN_004bc090(&DAT_00795dd0,1,local_88);
        pcVar6 = s_Added_texture_to_cache_CACHE_PIP_005f8c18;
      }
    }
    FUN_004d9360((byte *)pcVar6);
    if (cVar1 == '\0') goto LAB_00453d12;
  }
LAB_00453d3a:
  FUN_004aa5d0(param_1);
  FUN_004d9360((byte *)s_Creating_object_005f8d3c);
  if (cVar1 == '\0') {
    FUN_004d9360((byte *)s_based_on_mesh_texture_005f8d64);
    pvVar5 = (void *)FUN_004ab640();
  }
  else {
    FUN_004d9360((byte *)s_based_on_3D_anim_005f8d50);
    FUN_004c3d80(&DAT_0076cee0,(char *)param_2);
    pvVar5 = (void *)FUN_004ab530();
  }
  *(undefined4 *)((int)pvVar5 * 0xf0 + 0x34 + DAT_00770c00) = in_stack_0000002c;
  local_80 = pvVar5;
  FUN_004d9360((byte *)s_Object_created_succesfully_005f8d7c);
  auStack_6c[0] = uStack_89;
  local_68 = (undefined4 *)0x0;
  local_64 = 0;
  local_60 = 0;
  uStack_4 = 0;
  switch(param_1) {
  default:
    goto switchD_0045418b_caseD_0;
  case 1:
    FUN_00454650((int)pvVar5,in_stack_00000028);
    break;
  case 2:
    FUN_00454db0(pvVar5);
    break;
  case 3:
    FUN_00455f80(pvVar5);
    break;
  case 5:
  case 0xe:
  case 0xf:
  case 0x11:
    FUN_004546a0(pvVar5);
    break;
  case 6:
    FUN_00455990(pvVar5);
    break;
  case 7:
    FUN_004523b0(pvVar5);
    break;
  case 8:
    FUN_00455ce0(pvVar5);
    break;
  case 9:
    uVar4 = 0x4541ee;
    puVar7 = FUN_004a07d0(auStack_5c,(byte *)s_COP_c_005f8d98);
    uVar14 = *(uint *)(puVar7 + 8);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    if (auStack_6c == puVar7) {
      if (local_64 < uVar14) {
        FUN_00598fdc();
      }
      FUN_00402c70(auStack_6c);
      iVar8 = local_64 - uVar14;
      iVar16 = -1;
      if (iVar8 != -1) {
        iVar16 = iVar8;
      }
      if (iVar16 != 0) {
        uVar4 = 0x45424c;
        FUN_005a7710((undefined4 *)((int)local_68 + uVar14),
                     (undefined4 *)(iVar16 + (int)((int)local_68 + uVar14)),iVar8 - iVar16);
        uVar14 = local_64 - iVar16;
        uVar9 = FUN_00402a40(auStack_6c,uVar14,'\0');
        if ((char)uVar9 != '\0') {
          FUN_00402a20(auStack_6c,uVar14);
        }
      }
      FUN_00402c70(auStack_6c);
    }
    else {
      if (uVar14 != 0) {
        puVar10 = *(undefined1 **)(puVar7 + 4);
        if (puVar10 == (undefined1 *)0x0) {
          puVar10 = &DAT_005c9368;
        }
        if ((byte)puVar10[-1] < 0xfe) {
          FUN_00402930(auStack_6c,'\x01');
          local_68 = *(undefined4 **)(puVar7 + 4);
          if (local_68 == (undefined4 *)0x0) {
            local_68 = (undefined4 *)&DAT_005c9368;
          }
          local_64 = *(uint *)(puVar7 + 8);
          local_60 = *(undefined4 *)(puVar7 + 0xc);
          *(char *)((int)local_68 + -1) = *(char *)((int)local_68 + -1) + '\x01';
          goto LAB_00454304;
        }
      }
      uVar9 = FUN_00402a40(auStack_6c,uVar14,'\x01');
      if ((char)uVar9 != '\0') {
        puVar3 = *(undefined4 **)(puVar7 + 4);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)&DAT_005c9368;
        }
        puVar12 = local_68;
        for (uVar13 = uVar14 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar12 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar12 = puVar12 + 1;
        }
        for (uVar13 = uVar14 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        FUN_00402a20(auStack_6c,uVar14);
      }
    }
LAB_00454304:
    uStack_4 = uStack_4 & 0xffffff00;
    if (local_58 != 0) {
      cVar1 = *(char *)(local_58 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079((char *)(local_58 + -1));
      }
      else {
        *(char *)(local_58 + -1) = cVar1 + -1;
      }
    }
    uVar14 = local_64;
    puStack_7c = &stack0xffffff54;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),auStack_6c[0]);
    puVar3 = (undefined4 *)0x0;
    iVar16 = 0;
    if (&stack0xffffff54 == auStack_6c) {
      puStack_7c = &stack0xffffff54;
      if (local_64 != 0) {
        puStack_7c = &stack0xffffff54;
        FUN_00598fdc();
      }
      FUN_00402c70(&stack0xffffff54);
      iVar11 = iVar16 - uVar14;
      iVar8 = -1;
      if (iVar11 != -1) {
        iVar8 = iVar11;
      }
      if (iVar8 != 0) {
        FUN_005a7710((undefined4 *)(uVar14 + (int)puVar3),
                     (undefined4 *)(iVar8 + (int)(uVar14 + (int)puVar3)),iVar11 - iVar8);
        uVar9 = FUN_00402a40(&stack0xffffff54,iVar16 - iVar8,'\0');
        if ((char)uVar9 != '\0') {
          FUN_00402a20(&stack0xffffff54,iVar16 - iVar8);
        }
      }
      FUN_00402c70(&stack0xffffff54);
      FUN_00423b50(local_80,uVar4,(int)puVar3);
    }
    else {
      if (local_64 != 0) {
        puVar12 = local_68;
        if (local_68 == (undefined4 *)0x0) {
          puVar12 = (undefined4 *)&DAT_005c9368;
        }
        if (*(byte *)((int)puVar12 + -1) < 0xfe) {
          puStack_7c = &stack0xffffff54;
          FUN_00402930(&stack0xffffff54,'\x01');
          puVar3 = local_68;
          if (local_68 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)&DAT_005c9368;
          }
          *(char *)((int)puVar3 + -1) = *(char *)((int)puVar3 + -1) + '\x01';
          FUN_00423b50(local_80,uVar4,(int)puVar3);
          break;
        }
      }
      uVar9 = FUN_00402a40(&stack0xffffff54,local_64,'\x01');
      if ((char)uVar9 != '\0') {
        puVar12 = local_68;
        if (local_68 == (undefined4 *)0x0) {
          puVar12 = (undefined4 *)&DAT_005c9368;
        }
        puVar15 = puVar3;
        for (uVar13 = uVar14 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar15 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar15 = puVar15 + 1;
        }
        for (uVar13 = uVar14 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined1 *)puVar15 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar15 = (undefined4 *)((int)puVar15 + 1);
        }
        *(undefined1 *)(uVar14 + (int)puVar3) = 0;
      }
      FUN_00423b50(local_80,uVar4,(int)puVar3);
    }
    break;
  case 10:
    FUN_00454780(pvVar5);
    break;
  case 0xc:
    FUN_00454920((int)pvVar5);
    break;
  case 0xd:
    FUN_004d9360((byte *)s_Loading_start_anim____s__005f8da0);
    FUN_00454960((int)pvVar5);
    break;
  case 0x12:
    FUN_004533d0(pvVar5);
    break;
  case 0x13:
    FUN_00455680(pvVar5);
    break;
  case 0x14:
    FUN_004536e0(pvVar5);
    break;
  case 0x15:
    FUN_00454800(pvVar5);
    break;
  case 0x16:
    FUN_00454b90(pvVar5);
    break;
  case 0x19:
    FUN_00451730((int)pvVar5,(char *)param_2);
    break;
  case 0x1c:
    FUN_0041e550((int)pvVar5);
    break;
  case 0x1d:
    FUN_00455060((int)pvVar5,(char *)param_2);
    break;
  case -1:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d_The_object_has_an_illegal_005f8ddc);
  }
  if (local_68 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_68 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((undefined1 *)((int)local_68 + -1));
    }
    else {
      *(char *)((int)local_68 + -1) = cVar1 + -1;
    }
  }
switchD_0045418b_caseD_0:
  ExceptionList = pvStack_c;
  return;
}


