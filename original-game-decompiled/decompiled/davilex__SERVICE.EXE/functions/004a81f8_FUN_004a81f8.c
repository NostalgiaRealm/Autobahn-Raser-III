
/* ==== FUN_004a81f8 @ 004a81f8 ==== 
 * signature: undefined __register FUN_004a81f8(int * param_1, byte * param_2, int * param_3)
 * body: 004a81f8-004a8564
 */

void FUN_004a81f8(int *param_1,byte *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_ECX;
  uint extraout_ECX_00;
  char *extraout_EDX;
  char *extraout_EDX_00;
  uint extraout_EDX_01;
  char *extraout_EDX_02;
  char *pcVar4;
  uint extraout_EDX_03;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  int *piVar6;
  undefined4 uStack_244;
  code *pcStack_240;
  code *pcStack_23c;
  int local_234;
  byte local_230 [256];
  byte local_130 [256];
  byte *local_30;
  char *local_2c;
  int local_28;
  char *local_24;
  byte local_1d;
  int local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  byte *local_c;
  int *local_8;
  
  local_2c = (char *)0x0;
  local_30 = (byte *)0x0;
  local_234 = 0;
  local_24 = (char *)0x0;
  pcStack_23c = (code *)0x4a8224;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_240 = thunk_FUN_004038d4;
  uStack_244 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_244;
  local_14 = 0;
  pcStack_23c = (code *)&stack0xfffffffc;
  (**(code **)(*local_10 + 0x40))();
  iVar1 = (**(code **)(*local_8 + 0x14))();
  if (iVar1 != 0) {
LAB_004a8514:
    iVar1 = (**(code **)(*local_8 + 0x14))();
    uVar3 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    if ((int)uVar3 < local_14) goto LAB_004a852f;
    (**(code **)(*local_8 + 0xc))(local_8,local_14,&local_30);
    FUN_00408e6c(local_30,(int *)&local_2c);
    pcVar4 = local_2c;
    FUN_00408e6c(local_c,(int *)&local_30);
    iVar1 = FUN_00404394((char *)local_30,pcVar4);
    if (iVar1 - 1U != 0) {
      bVar5 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar5) {
        thunk_FUN_00402890(iVar1 - 1U);
      }
      goto LAB_004a8514;
    }
    (**(code **)(*local_8 + 0xc))(local_8,local_14,&local_24);
    local_18 = FUN_00404394(":",local_24);
    if (local_18 != 0) {
      iVar1 = local_18 + 1;
      if (SCARRY4(local_18,1)) {
        thunk_FUN_00402890(local_18);
        iVar1 = extraout_ECX;
      }
      FUN_004042f0((int *)&local_24,1,iVar1);
      local_18 = FUN_00404394("\"",local_24);
      if (0 < (int)local_18) {
        local_1d = 0;
        iVar1 = FUN_004040ac((int)local_24);
        if (0 < iVar1) {
          local_1c = 1;
          local_28 = iVar1;
          do {
            uVar3 = local_1c - 1;
            pcVar4 = local_24;
            if (*(uint *)(local_24 + -4) <= uVar3) {
              uVar3 = thunk_FUN_00402890(uVar3);
              pcVar4 = extraout_EDX;
            }
            if (pcVar4[uVar3] == '\"') {
              local_1d = local_1d ^ 1;
            }
            uVar3 = local_1c - 1;
            pcVar4 = local_24;
            if (*(uint *)(local_24 + -4) <= uVar3) {
              uVar3 = thunk_FUN_00402890(uVar3);
              pcVar4 = extraout_EDX_00;
            }
            if ((pcVar4[uVar3] == ',' & local_1d) != 0) {
              uVar2 = FUN_0040427c((int *)&local_24);
              uVar3 = local_1c - 1;
              if (*(uint *)(uVar2 - 4) <= uVar3) {
                uVar2 = thunk_FUN_00402890(uVar2);
                uVar3 = extraout_EDX_01;
              }
              *(undefined1 *)(uVar2 + uVar3) = 0xff;
            }
            local_1c = local_1c + 1;
            local_28 = local_28 + -1;
          } while (local_28 != 0);
        }
      }
      do {
        local_18 = FUN_00404394(",",local_24);
        while (local_18 != 0) {
          piVar6 = &local_234;
          uVar3 = local_18 - 1;
          if (SBORROW4(local_18,1)) {
            thunk_FUN_00402890((uint)piVar6);
            uVar3 = extraout_ECX_00;
          }
          FUN_004042b0((int)local_24,1,uVar3,piVar6);
          FUN_004090a0(local_234,(int *)&local_30);
          FUN_00404088(local_230,(undefined4 *)local_30,0xff);
          FUN_004a5c64(local_230,local_130);
          FUN_00404050((int *)&local_2c,local_130);
          (**(code **)(*local_10 + 0x34))(local_10,local_2c);
          FUN_004042f0((int *)&local_24,1,local_18);
          local_18 = FUN_00404394(",",local_24);
        }
        uVar3 = 0;
        if (local_24 != (char *)0x0) {
          iVar1 = FUN_004040ac((int)local_24);
          if (0 < iVar1) {
            local_1c = 1;
            local_28 = iVar1;
            do {
              uVar3 = local_1c - 1;
              pcVar4 = local_24;
              if (*(uint *)(local_24 + -4) <= uVar3) {
                uVar3 = thunk_FUN_00402890(uVar3);
                pcVar4 = extraout_EDX_02;
              }
              if (pcVar4[uVar3] == -1) {
                uVar2 = FUN_0040427c((int *)&local_24);
                uVar3 = local_1c - 1;
                if (*(uint *)(uVar2 - 4) <= uVar3) {
                  uVar2 = thunk_FUN_00402890(uVar2);
                  uVar3 = extraout_EDX_03;
                }
                *(undefined1 *)(uVar2 + uVar3) = 0x2c;
              }
              local_1c = local_1c + 1;
              local_28 = local_28 + -1;
            } while (local_28 != 0);
          }
          FUN_004090a0((int)local_24,(int *)&local_2c);
          FUN_00404088(local_230,(undefined4 *)local_2c,0xff);
          FUN_004a5c64(local_230,local_130);
          FUN_00404050((int *)&local_24,local_130);
          FUN_004090a0((int)local_24,(int *)&local_2c);
          uVar3 = (**(code **)(*local_10 + 0x34))(local_10,local_2c);
        }
        bVar5 = SCARRY4(local_14,1);
        local_14 = local_14 + 1;
        if (bVar5) {
          thunk_FUN_00402890(uVar3);
        }
        iVar1 = (**(code **)(*local_8 + 0x14))();
        uVar3 = iVar1 - 1;
        if (SBORROW4(iVar1,1)) {
          uVar3 = thunk_FUN_00402890(uVar3);
        }
        if ((int)uVar3 < local_14) break;
        (**(code **)(*local_8 + 0xc))(local_8,local_14,&local_24);
        iVar1 = FUN_00404394(":",local_24);
      } while (iVar1 == 0);
      goto LAB_004a8514;
    }
  }
LAB_004a852f:
  *in_FS_OFFSET = uStack_244;
  pcStack_23c = FUN_004a856c;
  pcStack_240 = (code *)0x4a8547;
  FUN_00403e30(&local_234);
  pcStack_240 = (code *)0x4a8554;
  FUN_00403e54((int *)&local_30,2);
  pcStack_240 = (code *)0x4a855c;
  FUN_00403e30((int *)&local_24);
  pcStack_240 = (code *)0x4a8564;
  FUN_00403e30((int *)&local_c);
  return;
}


