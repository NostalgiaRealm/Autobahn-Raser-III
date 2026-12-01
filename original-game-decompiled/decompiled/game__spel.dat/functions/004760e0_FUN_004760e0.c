
/* ==== FUN_004760e0 @ 004760e0 ==== 
 * signature: undefined __thiscall FUN_004760e0(void * this, undefined4 param_1, char * param_2)
 * body: 004760e0-004761c3;004761c7-00476259;0047636b-004763c4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004761c4-004761c6
 */

void __thiscall FUN_004760e0(void *this,undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  HANDLE pvVar5;
  LPCSTR pCVar6;
  char *pcVar7;
  uint local_2ac [70];
  uint local_194 [70];
  undefined1 local_7c [88];
  undefined1 local_24 [4];
  LPCSTR local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_005bc84c;
  local_10 = ExceptionList;
  local_14 = &stack0xfffffd48;
  local_8 = 0;
  pcVar3 = param_2;
  if (param_2 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  ExceptionList = &local_10;
  pcVar3 = _strrchr(pcVar3,0x2e);
  if (pcVar3 != (char *)0x0) {
    pcVar7 = param_2;
    if (param_2 == (char *)0x0) {
      pcVar7 = &DAT_005c9368;
    }
    puVar4 = FUN_00479da0(&param_1,local_7c,0,(int)pcVar3 - (int)pcVar7);
    local_8._0_1_ = 1;
    FUN_00479f30(local_24,puVar4,(char *)&PTR_DAT_005fe638);
    local_8._0_1_ = 3;
    FUN_00402930(local_7c,'\x01');
    pcVar3 = param_2;
    if (param_2 == (char *)0x0) {
      pcVar3 = &DAT_005c9368;
    }
    pvVar5 = FUN_005a87df(pcVar3,local_194);
    if (pvVar5 == (HANDLE)0xffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s_Scriptfile_not_found__s_005fe63c);
    }
    FUN_005a896e(pvVar5);
    pCVar6 = local_20;
    if (local_20 == (LPCSTR)0x0) {
      pCVar6 = &DAT_005c9368;
    }
    pvVar5 = FUN_005a87df(pCVar6,local_2ac);
    local_8._0_1_ = 4;
    uVar2 = (undefined1)local_8;
    local_8._0_1_ = 4;
    if (pvVar5 != (HANDLE)0xffffffff) {
      local_8._0_1_ = uVar2;
      FUN_004f1ae0(this,(undefined1 *)&param_1);
      if (local_20 != (LPCSTR)0x0) {
        cVar1 = local_20[-1];
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00599079(local_20 + -1);
        }
        else {
          local_20[-1] = cVar1 + -1;
        }
      }
      local_20 = (LPCSTR)0x0;
      local_1c = 0;
      local_18 = 0;
      if (param_2 != (char *)0x0) {
        cVar1 = param_2[-1];
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          param_2[-1] = cVar1 + -1;
          ExceptionList = local_10;
          return;
        }
        FUN_00599079(param_2 + -1);
      }
      ExceptionList = local_10;
      return;
    }
    FUN_005a896e((HANDLE)0xffffffff);
    FUN_004f1ae0(this,(undefined1 *)&param_1);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00402930(local_24,'\x01');
  }
  local_8 = 0xffffffff;
  FUN_00402930(&param_1,'\x01');
  ExceptionList = local_10;
  return;
}


