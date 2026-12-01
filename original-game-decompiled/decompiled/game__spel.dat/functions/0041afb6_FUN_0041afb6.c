
/* ==== FUN_0041afb6 @ 0041afb6 ==== 
 * signature: undefined __fastcall FUN_0041afb6(int param_1, int param_2, undefined4 param_3, void * param_4)
 * body: 0041afb6-0041afb7
 */

void __fastcall FUN_0041afb6(int param_1,int param_2,undefined4 param_3,void *param_4)

{
  ushort *puVar1;
  short sVar2;
  char cVar5;
  char *in_EAX;
  undefined4 uVar3;
  int iVar4;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_EBX;
  ushort unaff_BP;
  CHAR *pCVar9;
  int unaff_EDI;
  CHAR *pCVar10;
  undefined1 auStack_d4 [4];
  CHAR *pCStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  undefined **ppuStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  CHAR aCStack_88 [64];
  CHAR aCStack_48 [64];
  char *pcStack_8;
  code *pcStack_4;
  
  puVar1 = (ushort *)(unaff_EDI + -0x5097ffbf);
  sVar2 = (unaff_BP & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
  in_EAX[-0x51] = in_EAX[-0x51] + (char)((uint)param_2 >> 8);
  in_EAX[-0x51] = in_EAX[-0x51] + (char)((uint)unaff_EBX >> 8);
  in_EAX[-0x77ffbe51] = in_EAX[-0x77ffbe51] + (char)in_EAX;
  in_EAX[-0x67ffbe51] = in_EAX[-0x67ffbe51] + (char)param_2;
  cVar5 = (char)((uint)in_EAX >> 8);
  in_EAX[-0x57ffbe51] = in_EAX[-0x57ffbe51] + cVar5;
  pcVar6 = (char *)(param_1 + 6);
  *pcVar6 = *pcVar6 + cVar5;
  *in_EAX = *in_EAX + (char)in_EAX;
  *(char *)(param_2 + -1) = *(char *)(param_2 + -1) + (char)((uint)pcVar6 >> 8);
  pcStack_4 = FUN_005bb091;
  ExceptionList = &pcStack_8;
  if (((int)param_4 < 0) || (0x31 < (int)param_4)) {
    ExceptionList = &pcStack_8;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d___Location___d__out_of_ra_005ea0b4);
  }
  pvStack_c4 = (void *)(param_1 + 0x36);
  pcStack_8 = in_EAX;
  uVar3 = FUN_0041c6d0(pvStack_c4,(int)param_4);
  if ((char)uVar3 == '\0') {
    wsprintfA(aCStack_88,s_CE_dL_d_005ea104,DAT_00756648,param_4,unaff_EDI + 0xc);
    wsprintfA(aCStack_48,s_CE_dL_d_wav_005ea10c,DAT_00756648,param_4);
    FUN_004d9360((byte *)s_COPRADIO_Loading_location_type___005ea118);
    iVar4 = FUN_004a1a60(&DAT_0075691c,s_COPRADIO_005ea148);
    uStack_bc = *(undefined4 *)(iVar4 + 4);
    uStack_b8 = *(undefined4 *)(iVar4 + 8);
    uStack_b4 = *(undefined4 *)(iVar4 + 0xc);
    uStack_b0 = *(undefined4 *)(iVar4 + 0x10);
    uStack_ac = *(undefined4 *)(iVar4 + 0x14);
    auStack_a8[0] = *(undefined1 *)(iVar4 + 0x18);
    FUN_00402930(auStack_a8,'\0');
    FUN_00409410(auStack_a8,(undefined1 *)(iVar4 + 0x18),0,0xffffffff);
    FUN_0041c970(auStack_98,(undefined1 *)(iVar4 + 0x28));
    ppuStack_c0 = &PTR_FUN_005c9588;
    FUN_004d9360((byte *)s_COPRADIO_Got_default_type_005ea154);
    FUN_00402930(auStack_d4,'\0');
    uVar7 = 0xffffffff;
    pcVar6 = aCStack_88;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar5 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar5 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar3 = FUN_00402a40(auStack_d4,uVar7,'\x01');
    if ((char)uVar3 != '\0') {
      pCVar9 = aCStack_88;
      pCVar10 = pCStack_d0;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pCVar10 = *(undefined4 *)pCVar9;
        pCVar9 = pCVar9 + 4;
        pCVar10 = pCVar10 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pCVar10 = *pCVar9;
        pCVar9 = pCVar9 + 1;
        pCVar10 = pCVar10 + 1;
      }
      FUN_00402a20(auStack_d4,uVar7);
    }
    FUN_00409410(auStack_98,auStack_d4,0,0xffffffff);
    FUN_00402930(auStack_d4,'\x01');
    FUN_00402930(auStack_d4,'\0');
    uVar7 = 0xffffffff;
    pcVar6 = aCStack_48;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar5 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar5 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar3 = FUN_00402a40(auStack_d4,uVar7,'\x01');
    if ((char)uVar3 != '\0') {
      pCVar9 = aCStack_48;
      pCVar10 = pCStack_d0;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pCVar10 = *(undefined4 *)pCVar9;
        pCVar9 = pCVar9 + 4;
        pCVar10 = pCVar10 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pCVar10 = *pCVar9;
        pCVar9 = pCVar9 + 1;
        pCVar10 = pCVar10 + 1;
      }
      pCStack_d0[uVar7] = '\0';
      uStack_cc = uVar7;
    }
    FUN_00409410(auStack_a8,auStack_d4,0,0xffffffff);
    if (pCStack_d0 != (CHAR *)0x0) {
      cVar5 = pCStack_d0[-1];
      if ((cVar5 == '\0') || (cVar5 == -1)) {
        FUN_00599079(pCStack_d0 + -1);
      }
      else {
        pCStack_d0[-1] = cVar5 + -1;
      }
    }
    pCStack_d0 = (CHAR *)0x0;
    uStack_cc = 0;
    uStack_c8 = 0;
    FUN_004d9360((byte *)s_COPRADIO_Adding_new_type_005ea170);
    FUN_004a1b10(&DAT_0075691c,(uint)&ppuStack_c0);
    FUN_004d9360((byte *)s_COPRADIO_Creating_soundsource_005ea18c);
    iVar4 = FUN_004a1790(&DAT_0075690c,aCStack_88);
    uVar3 = FUN_0041c680(pvStack_c4,(int)param_4,iVar4);
    if ((char)uVar3 == '\0') {
      FUN_004d9360((byte *)s_COPRADIO_Too_many_location_sampl_005ea1ac);
    }
    FUN_004d9360((byte *)s_COPRADIO_done_with_location__d_005ea1e8);
    FUN_004a1fa0(&ppuStack_c0);
  }
  else {
    FUN_004d9360((byte *)s_COPRADIO__location_allready_load_005ea0e0);
  }
  ExceptionList = pcStack_8;
  return;
}


