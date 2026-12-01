
/* ==== FUN_0041afe0 @ 0041afe0 ==== 
 * signature: undefined __thiscall FUN_0041afe0(void * this, int param_1)
 * body: 0041afe0-0041b01b;0041b01f-0041b2f0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041b01c-0041b01e
 */

void __thiscall FUN_0041afe0(void *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  CHAR *pCVar6;
  char *pcVar7;
  CHAR *pCVar8;
  undefined1 auStack_d8 [4];
  CHAR *pCStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  void *local_c8;
  undefined **local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac [16];
  undefined1 local_9c [16];
  CHAR local_8c [64];
  CHAR aCStack_4c [64];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb091;
  pvStack_c = ExceptionList;
  if ((param_1 < 0) || (0x31 < param_1)) {
    ExceptionList = &pvStack_c;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d___Location___d__out_of_ra_005ea0b4);
  }
  local_c8 = (void *)((int)this + 0x30);
  ExceptionList = &pvStack_c;
  uVar2 = FUN_0041c6d0(local_c8,param_1);
  if ((char)uVar2 == '\0') {
    wsprintfA(local_8c,s_CE_dL_d_005ea104,DAT_00756648,param_1);
    wsprintfA(aCStack_4c,s_CE_dL_d_wav_005ea10c,DAT_00756648,param_1);
    FUN_004d9360((byte *)s_COPRADIO_Loading_location_type___005ea118);
    iVar3 = FUN_004a1a60(&DAT_0075691c,s_COPRADIO_005ea148);
    local_c0 = *(undefined4 *)(iVar3 + 4);
    local_bc = *(undefined4 *)(iVar3 + 8);
    local_b8 = *(undefined4 *)(iVar3 + 0xc);
    local_b4 = *(undefined4 *)(iVar3 + 0x10);
    local_b0 = *(undefined4 *)(iVar3 + 0x14);
    local_ac[0] = *(undefined1 *)(iVar3 + 0x18);
    FUN_00402930(local_ac,'\0');
    FUN_00409410(local_ac,(undefined1 *)(iVar3 + 0x18),0,0xffffffff);
    uStack_4 = 0;
    FUN_0041c970(local_9c,(undefined1 *)(iVar3 + 0x28));
    local_c4 = &PTR_FUN_005c9588;
    uStack_4 = 1;
    FUN_004d9360((byte *)s_COPRADIO_Got_default_type_005ea154);
    FUN_00402930(auStack_d8,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = local_8c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar2 = FUN_00402a40(auStack_d8,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pCVar6 = local_8c;
      pCVar8 = pCStack_d4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pCVar8 = *(undefined4 *)pCVar6;
        pCVar6 = pCVar6 + 4;
        pCVar8 = pCVar8 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pCVar8 = *pCVar6;
        pCVar6 = pCVar6 + 1;
        pCVar8 = pCVar8 + 1;
      }
      FUN_00402a20(auStack_d8,uVar4);
    }
    uStack_4._0_1_ = 2;
    FUN_00409410(local_9c,auStack_d8,0,0xffffffff);
    uStack_4._0_1_ = 1;
    FUN_00402930(auStack_d8,'\x01');
    FUN_00402930(auStack_d8,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = aCStack_4c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar2 = FUN_00402a40(auStack_d8,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pCVar6 = aCStack_4c;
      pCVar8 = pCStack_d4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pCVar8 = *(undefined4 *)pCVar6;
        pCVar6 = pCVar6 + 4;
        pCVar8 = pCVar8 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pCVar8 = *pCVar6;
        pCVar6 = pCVar6 + 1;
        pCVar8 = pCVar8 + 1;
      }
      pCStack_d4[uVar4] = '\0';
      uStack_d0 = uVar4;
    }
    uStack_4._0_1_ = 3;
    FUN_00409410(local_ac,auStack_d8,0,0xffffffff);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    if (pCStack_d4 != (CHAR *)0x0) {
      cVar1 = pCStack_d4[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079(pCStack_d4 + -1);
      }
      else {
        pCStack_d4[-1] = cVar1 + -1;
      }
    }
    pCStack_d4 = (CHAR *)0x0;
    uStack_d0 = 0;
    uStack_cc = 0;
    FUN_004d9360((byte *)s_COPRADIO_Adding_new_type_005ea170);
    FUN_004a1b10(&DAT_0075691c,(uint)&local_c4);
    FUN_004d9360((byte *)s_COPRADIO_Creating_soundsource_005ea18c);
    iVar3 = FUN_004a1790(&DAT_0075690c,local_8c);
    uVar2 = FUN_0041c680(local_c8,param_1,iVar3);
    if ((char)uVar2 == '\0') {
      FUN_004d9360((byte *)s_COPRADIO_Too_many_location_sampl_005ea1ac);
    }
    FUN_004d9360((byte *)s_COPRADIO_done_with_location__d_005ea1e8);
    uStack_4 = 0xffffffff;
    FUN_004a1fa0(&local_c4);
  }
  else {
    FUN_004d9360((byte *)s_COPRADIO__location_allready_load_005ea0e0);
  }
  ExceptionList = pvStack_c;
  return;
}


