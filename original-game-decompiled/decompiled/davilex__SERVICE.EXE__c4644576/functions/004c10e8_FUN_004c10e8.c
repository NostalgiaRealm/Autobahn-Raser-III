
/* ==== FUN_004c10e8 @ 004c10e8 ==== 
 * signature: undefined __register FUN_004c10e8(int * param_1, byte * param_2, int * param_3)
 * body: 004c10e8-004c1483
 */

void FUN_004c10e8(int *param_1,byte *param_2,int *param_3)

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
  undefined4 uStack_258;
  code *pcStack_254;
  code *pcStack_250;
  int local_248;
  undefined4 *local_244;
  int local_240;
  undefined4 *local_23c;
  byte local_238 [256];
  byte local_138 [256];
  int local_38;
  char *local_34;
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
  
  local_248 = 0;
  local_244 = (undefined4 *)0x0;
  local_38 = 0;
  local_23c = (undefined4 *)0x0;
  local_240 = 0;
  local_2c = (char *)0x0;
  local_34 = (char *)0x0;
  local_30 = (byte *)0x0;
  local_24 = (char *)0x0;
  pcStack_250 = (code *)0x4c112c;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_254 = thunk_FUN_0040391c;
  uStack_258 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_258;
  local_14 = 0;
  pcStack_250 = (code *)&stack0xfffffffc;
  (**(code **)(*local_10 + 0x40))();
  iVar1 = (**(code **)(*local_8 + 0x14))();
  if (iVar1 != 0) {
LAB_004c142e:
    iVar1 = (**(code **)(*local_8 + 0x14))();
    uVar3 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    if ((int)uVar3 < local_14) goto LAB_004c1449;
    (**(code **)(*local_8 + 0xc))(local_8,local_14,&local_30);
    FUN_0040922c(local_30,(int *)&local_2c);
    pcVar4 = local_2c;
    FUN_0040922c(local_c,(int *)&local_34);
    iVar1 = FUN_00404460(local_34,pcVar4);
    if (iVar1 - 1U != 0) {
      bVar5 = SCARRY4(local_14,1);
      local_14 = local_14 + 1;
      if (bVar5) {
        thunk_FUN_00402868(iVar1 - 1U);
      }
      goto LAB_004c142e;
    }
    (**(code **)(*local_8 + 0xc))(local_8,local_14,&local_24);
    local_18 = FUN_00404460(":",local_24);
    if (local_18 != 0) {
      iVar1 = local_18 + 1;
      if (SCARRY4(local_18,1)) {
        thunk_FUN_00402868(local_18);
        iVar1 = extraout_ECX;
      }
      FUN_004043bc((int *)&local_24,1,iVar1);
      local_18 = FUN_00404460("\"",local_24);
      if (0 < (int)local_18) {
        local_1d = 0;
        iVar1 = FUN_00404174((int)local_24);
        if (0 < iVar1) {
          local_1c = 1;
          local_28 = iVar1;
          do {
            uVar3 = local_1c - 1;
            pcVar4 = local_24;
            if (*(uint *)(local_24 + -4) <= uVar3) {
              uVar3 = thunk_FUN_00402868(uVar3);
              pcVar4 = extraout_EDX;
            }
            if (pcVar4[uVar3] == '\"') {
              local_1d = local_1d ^ 1;
            }
            uVar3 = local_1c - 1;
            pcVar4 = local_24;
            if (*(uint *)(local_24 + -4) <= uVar3) {
              uVar3 = thunk_FUN_00402868(uVar3);
              pcVar4 = extraout_EDX_00;
            }
            if ((pcVar4[uVar3] == ',' & local_1d) != 0) {
              uVar2 = FUN_00404344((int *)&local_24);
              uVar3 = local_1c - 1;
              if (*(uint *)(uVar2 - 4) <= uVar3) {
                uVar2 = thunk_FUN_00402868(uVar2);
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
        local_18 = FUN_00404460(",",local_24);
        while (local_18 != 0) {
          piVar6 = &local_240;
          uVar3 = local_18 - 1;
          if (SBORROW4(local_18,1)) {
            thunk_FUN_00402868((uint)piVar6);
            uVar3 = extraout_ECX_00;
          }
          FUN_0040437c((int)local_24,1,uVar3,piVar6);
          FUN_004094c0(local_240,(int *)&local_23c);
          FUN_00404150(local_238,local_23c,0xff);
          FUN_004bea44(local_238,local_138);
          FUN_004040fc(&local_38,local_138);
          (**(code **)(*local_10 + 0x34))(local_10,local_38);
          FUN_004043bc((int *)&local_24,1,local_18);
          local_18 = FUN_00404460(",",local_24);
        }
        uVar3 = 0;
        if (local_24 != (char *)0x0) {
          iVar1 = FUN_00404174((int)local_24);
          if (0 < iVar1) {
            local_1c = 1;
            local_28 = iVar1;
            do {
              uVar3 = local_1c - 1;
              pcVar4 = local_24;
              if (*(uint *)(local_24 + -4) <= uVar3) {
                uVar3 = thunk_FUN_00402868(uVar3);
                pcVar4 = extraout_EDX_02;
              }
              if (pcVar4[uVar3] == -1) {
                uVar2 = FUN_00404344((int *)&local_24);
                uVar3 = local_1c - 1;
                if (*(uint *)(uVar2 - 4) <= uVar3) {
                  uVar2 = thunk_FUN_00402868(uVar2);
                  uVar3 = extraout_EDX_03;
                }
                *(undefined1 *)(uVar2 + uVar3) = 0x2c;
              }
              local_1c = local_1c + 1;
              local_28 = local_28 + -1;
            } while (local_28 != 0);
          }
          FUN_004094c0((int)local_24,(int *)&local_244);
          FUN_00404150(local_238,local_244,0xff);
          FUN_004bea44(local_238,local_138);
          FUN_004040fc((int *)&local_24,local_138);
          FUN_004094c0((int)local_24,&local_248);
          uVar3 = (**(code **)(*local_10 + 0x34))(local_10,local_248);
        }
        bVar5 = SCARRY4(local_14,1);
        local_14 = local_14 + 1;
        if (bVar5) {
          thunk_FUN_00402868(uVar3);
        }
        iVar1 = (**(code **)(*local_8 + 0x14))();
        uVar3 = iVar1 - 1;
        if (SBORROW4(iVar1,1)) {
          uVar3 = thunk_FUN_00402868(uVar3);
        }
        if ((int)uVar3 < local_14) break;
        (**(code **)(*local_8 + 0xc))(local_8,local_14,&local_24);
        iVar1 = FUN_00404460(":",local_24);
      } while (iVar1 == 0);
      goto LAB_004c142e;
    }
  }
LAB_004c1449:
  *in_FS_OFFSET = uStack_258;
  pcStack_250 = FUN_004c148b;
  pcStack_254 = (code *)0x4c1466;
  FUN_00403efc(&local_248,4);
  pcStack_254 = (code *)0x4c1473;
  FUN_00403efc(&local_38,4);
  pcStack_254 = (code *)0x4c147b;
  FUN_00403ed8((int *)&local_24);
  pcStack_254 = (code *)0x4c1483;
  FUN_00403ed8((int *)&local_c);
  return;
}


