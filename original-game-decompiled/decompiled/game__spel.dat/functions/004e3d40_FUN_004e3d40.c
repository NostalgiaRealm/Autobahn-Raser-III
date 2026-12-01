
/* ==== FUN_004e3d40 @ 004e3d40 ==== 
 * signature: undefined4 __cdecl FUN_004e3d40(LPCSTR param_1)
 * body: 004e3d40-004e3e94;004e3ea5-004e3ef0
 */

undefined4 __cdecl FUN_004e3d40(LPCSTR param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  HLOCAL pvVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  char *pcVar10;
  short *psVar11;
  int iStack_13c;
  undefined2 uStack_136;
  int local_134;
  int iStack_130;
  short local_12a;
  int local_128;
  short local_122;
  short local_120;
  short local_11e;
  uint uStack_11c;
  uint uStack_118;
  char *local_114;
  int local_110;
  uint uStack_10c;
  uint uStack_108;
  uint uStack_104;
  char local_100 [256];
  
  piVar3 = FUN_004dd6f0(param_1);
  if (piVar3 == (int *)0x0) {
    return 1000;
  }
  FUN_004d9360((byte *)s_resetting_data_0060c4c0);
  pcVar10 = local_100;
  for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
    pcVar10[0] = '\0';
    pcVar10[1] = '\0';
    pcVar10[2] = '\0';
    pcVar10[3] = '\0';
    pcVar10 = pcVar10 + 4;
  }
  FUN_004d9360((byte *)s_reading_init_data_0060c4ac);
  FUN_005a8215(local_100,1,0x100,piVar3);
  FUN_005a8215((char *)&local_122,1,2,piVar3);
  FUN_005a8215((char *)&local_12a,1,2,piVar3);
  FUN_005a8215((char *)&local_120,1,2,piVar3);
  FUN_005a8215((char *)&local_11e,1,2,piVar3);
  FUN_004d9360((byte *)s_reading_init_data_done_0060c494);
  *(int *)(param_1 + 0x80) = (int)local_122;
  param_1[0x88] = '\0';
  param_1[0x89] = '\0';
  param_1[0x8a] = '\0';
  param_1[0x8b] = '\0';
  param_1[0x8c] = '\0';
  param_1[0x8d] = '\0';
  param_1[0x8e] = '\0';
  param_1[0x8f] = '\0';
  *(int *)(param_1 + 0x84) = (int)local_12a;
  *(int *)(param_1 + 0x70) = (int)local_120;
  *(int *)(param_1 + 0x74) = (int)local_11e;
  param_1[0x6c] = '\x01';
  param_1[0x6d] = '\0';
  param_1[0x6e] = '\0';
  param_1[0x6f] = '\0';
  param_1[100] = '\0';
  param_1[0x65] = '\x01';
  param_1[0x66] = '\0';
  param_1[0x67] = '\0';
  pvVar4 = LocalAlloc(0x40,0xc00);
  *(HLOCAL *)(param_1 + 0x68) = pvVar4;
  if (pvVar4 == (HLOCAL)0x0) {
    return 2000;
  }
  iVar9 = 0;
  do {
    pvVar4 = LocalAlloc(0x40,0xc);
    *(HLOCAL *)(iVar9 + *(int *)(param_1 + 0x68)) = pvVar4;
    if (*(int *)(iVar9 + *(int *)(param_1 + 0x68)) == 0) {
      return 2000;
    }
    iVar9 = iVar9 + 0xc;
  } while (iVar9 < 0xc00);
  local_114 = LocalAlloc(0x40,*(int *)(param_1 + 0x80) * *(int *)(param_1 + 0x84));
  if (local_114 != (char *)0x0) {
    local_110 = FUN_004e3b60();
    FUN_004e3b70((int)param_1);
    FUN_004d9360((byte *)s_resetting_types_0060c480);
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 0xc;
      *(undefined4 *)(*(int *)(DAT_0079b7c8 + 0x68) + -4 + iVar9) = 0;
    } while (iVar9 < 0xc00);
    FUN_004d9360((byte *)s_reading_char_data_0060c46c);
    local_128 = 0;
    local_134 = 0;
    do {
      iVar2 = local_128;
      iVar9 = local_134;
      if (local_100[local_128] == '\0') {
        FUN_004d9360((byte *)s___d__not_available_0060c458);
        FUN_005a8215(local_114,*(int *)(param_1 + 0x80) * *(int *)(param_1 + 0x84),1,piVar3);
        *(undefined4 *)(*(int *)(DAT_0079b7c8 + 0x68) + 8 + iVar9) = 0;
        local_128 = iVar2;
      }
      else {
        FUN_004d9360((byte *)s___d__WEL_available_0060c444);
        *(undefined4 *)(*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + iVar9) + 4) =
             *(undefined4 *)(param_1 + 0x80);
        *(undefined4 *)(*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + iVar9) + 8) =
             *(undefined4 *)(param_1 + 0x84);
        *(undefined4 *)(*(int *)(DAT_0079b7c8 + 0x68) + 8 + iVar9) = 1;
        FUN_004d9360((byte *)s_creating_surface__d___d__d__0060c424);
        iVar7 = *(int *)(*(int *)(DAT_0079b7c8 + 0x68) + iVar9);
        uVar5 = FUN_004da520(*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8));
        **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar9) = uVar5;
        if (**(int **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar9) == 0) {
          return 2000;
        }
        uVar6 = DAT_00609868;
        if (DAT_0079b77c != 0) {
          if (DAT_0079b77c == 4) {
            uVar6 = FUN_004e11a0(DAT_0079b6a0,0x18);
          }
          else {
            uVar6 = FUN_004e11a0(DAT_00609868,8);
          }
        }
        uStack_11c = uVar6;
        uStack_118 = uVar6;
        FUN_004d9360((byte *)s_color_keying_surface__d___d__d__0060c400);
        piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar9);
        iVar7 = (**(code **)(*piVar1 + 0x74))(piVar1,8,&uStack_11c);
        if (iVar7 != 0) {
          FUN_004d9c50(iVar7);
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____failed_to_set_color_key_0060a470);
        }
        FUN_004d9360((byte *)s_Reading_data_to_surface__d___d___0060c3dc);
        psVar8 = (short *)FUN_004e3bc0(iVar2,&iStack_130);
        switch(DAT_0079b77c) {
        case 0:
          iStack_13c = 0;
          if (0 < *(int *)(param_1 + 0x84)) {
            do {
              FUN_005a8215((char *)psVar8,1,*(uint *)(param_1 + 0x80),piVar3);
              psVar8 = (short *)((int)psVar8 + iStack_130);
              iStack_13c = iStack_13c + 1;
            } while (iStack_13c < *(int *)(param_1 + 0x84));
          }
          break;
        case 1:
          iStack_13c = 0;
          if (0 < *(int *)(param_1 + 0x84)) {
            do {
              iVar9 = 0;
              psVar11 = psVar8;
              if (0 < *(int *)(param_1 + 0x80)) {
                do {
                  FUN_005a8215((char *)&uStack_10c,1,1,piVar3);
                  uVar6 = FUN_004e11a0(uStack_10c & 0xff,8);
                  *psVar11 = (short)uVar6;
                  psVar11 = psVar11 + 1;
                  iVar9 = iVar9 + 1;
                } while (iVar9 < *(int *)(param_1 + 0x80));
              }
              psVar8 = (short *)((int)psVar8 + iStack_130);
              iStack_13c = iStack_13c + 1;
              iVar9 = local_134;
            } while (iStack_13c < *(int *)(param_1 + 0x84));
          }
          break;
        case 2:
          iStack_13c = 0;
          if (0 < *(int *)(param_1 + 0x84)) {
            do {
              iVar9 = 0;
              psVar11 = psVar8;
              if (0 < *(int *)(param_1 + 0x80)) {
                do {
                  FUN_005a8215((char *)&uStack_104,1,1,piVar3);
                  FUN_004e1370(uStack_104 & 0xff,8,psVar11);
                  psVar11 = (short *)((int)psVar11 + 3);
                  iVar9 = iVar9 + 1;
                } while (iVar9 < *(int *)(param_1 + 0x80));
              }
              psVar8 = (short *)((int)psVar8 + iStack_130);
              iStack_13c = iStack_13c + 1;
              iVar9 = local_134;
            } while (iStack_13c < *(int *)(param_1 + 0x84));
          }
          break;
        case 4:
          iStack_13c = 0;
          if (0 < *(int *)(param_1 + 0x84)) {
            do {
              iVar9 = 0;
              psVar11 = psVar8;
              if (0 < *(int *)(param_1 + 0x80)) {
                do {
                  FUN_005a8215((char *)&uStack_108,1,1,piVar3);
                  FUN_005a8215((char *)&uStack_136,1,1,piVar3);
                  FUN_005a8215((char *)((int)&uStack_136 + 1),1,1,piVar3);
                  uVar6 = FUN_004e11a0((uint)uStack_136 << 8 | uStack_108 & 0xff,0x18);
                  *psVar11 = (short)uVar6;
                  psVar11 = psVar11 + 1;
                  iVar9 = iVar9 + 1;
                } while (iVar9 < *(int *)(param_1 + 0x80));
              }
              psVar8 = (short *)((int)psVar8 + iStack_130);
              iStack_13c = iStack_13c + 1;
              iVar9 = local_134;
            } while (iStack_13c < *(int *)(param_1 + 0x84));
          }
        }
        FUN_004e3c80(local_128,psVar8);
        if ((*(byte *)(piVar3 + 3) & 0x20) != 0) {
          return 0x3e9;
        }
      }
      local_134 = iVar9 + 0xc;
      local_128 = local_128 + 1;
      if (0xbff < local_134) {
        *(undefined4 *)(DAT_0079b7c8 + 0x90) = 0x457;
        FUN_004e3b70(local_110);
        return 0;
      }
    } while( true );
  }
  return 2000;
}


