
/* ==== FUN_004260c0 @ 004260c0 ==== 
 * signature: undefined1 __thiscall FUN_004260c0(void * this, void * param_1)
 * body: 004260c0-00426339;0042633d-00426372
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042633a-0042633c
 */

undefined1 __thiscall FUN_004260c0(void *this,void *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  undefined1 local_1b1;
  int local_1b0;
  undefined1 local_1ac [4];
  char *local_1a8;
  uint local_1a4;
  undefined4 local_1a0;
  int local_19c;
  int *local_198;
  int local_194;
  CHAR local_190 [4];
  byte local_18c [64];
  char local_14c [64];
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb42b;
  local_c = ExceptionList;
  local_1b1 = 0;
  ExceptionList = &local_c;
  local_198 = this;
  iVar3 = FUN_00449090(&DAT_00755308,(byte *)s_Car_Damage_Settings_005ebbe0);
  pcVar4 = *(char **)(iVar3 + 4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  set_ini_filename(pcVar4);
  local_194 = read_ini_value_setting(PTR_s_Damageable_Cars_005eb90c,PTR_s_count_005eb908);
  local_1b0 = 0;
  if (local_194 < 1) {
    local_1b1 = 0;
  }
  else {
    do {
      FUN_005a7df9(local_190,&DAT_005ebbf4);
      read_ini_string_setting(PTR_s_Damageable_Cars_005eb90c,local_190,(LPSTR)local_10c,0x100);
      iVar3 = get_ini_arguments_online(local_10c,(uint *)0x0);
      local_19c = iVar3;
      if (iVar3 < 3) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s__d____Damageable_car_entry_ha_005ebc18);
      }
      FUN_004d92d0(0,(char *)local_18c,0x40);
      uVar7 = 0xffffffff;
      pbVar10 = local_18c;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      uVar7 = FUN_0040fd00(param_1,0,*(uint *)((int)param_1 + 8),local_18c,~uVar7 - 1);
      if (uVar7 == 0) {
        iVar5 = FUN_004d9280(1);
        *(int *)((int)this + 0xe20) = iVar5;
        iVar5 = FUN_004d9280(2);
        iVar9 = 3;
        *(int *)((int)this + 0xe24) = iVar5;
        if (3 < iVar3) {
          do {
            FUN_004d92d0(iVar9,local_14c,0x40);
            local_1ac[0] = local_1b1;
            FUN_00402930(local_1ac,'\0');
            uVar7 = 0xffffffff;
            pcVar4 = local_14c;
            do {
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              cVar2 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
            uVar7 = ~uVar7 - 1;
            uVar6 = FUN_00402a40(local_1ac,uVar7,'\x01');
            if ((char)uVar6 != '\0') {
              pcVar4 = local_14c;
              pcVar11 = local_1a8;
              for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(undefined4 *)pcVar11 = *(undefined4 *)pcVar4;
                pcVar4 = pcVar4 + 4;
                pcVar11 = pcVar11 + 4;
              }
              for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *pcVar11 = *pcVar4;
                pcVar4 = pcVar4 + 1;
                pcVar11 = pcVar11 + 1;
              }
              local_1a8[uVar7] = '\0';
              this = local_198;
              local_1a4 = uVar7;
            }
            local_4 = 0;
            FUN_00425d40(this,(int)local_1ac,iVar9 + 2);
            local_4 = 0xffffffff;
            if (local_1a8 != (char *)0x0) {
              cVar2 = local_1a8[-1];
              if ((cVar2 == '\0') || (cVar2 == -1)) {
                FUN_00599079(local_1a8 + -1);
              }
              else {
                local_1a8[-1] = cVar2 + -1;
              }
            }
            local_1a8 = (char *)0x0;
            local_1a4 = 0;
            local_1a0 = 0;
            get_ini_arguments_online(local_10c,(uint *)0x0);
            iVar9 = iVar9 + 1;
          } while (iVar9 < local_19c);
        }
        if (*(int *)this <
            *(int *)(DAT_00795f18 +
                    *(int *)(DAT_00795e80 + *(int *)((int)this + 0xe1c) * 0xa9 + 4) * 9)) {
          FUN_004257d0(this);
          *(int *)(DAT_00795e80 + *(int *)((int)this + 0xe1c) * 0xa9 + 8) = *(int *)this;
        }
        local_1b1 = 1;
      }
      local_1b0 = local_1b0 + 1;
    } while (local_1b0 < local_194);
  }
  ExceptionList = local_c;
  return local_1b1;
}


