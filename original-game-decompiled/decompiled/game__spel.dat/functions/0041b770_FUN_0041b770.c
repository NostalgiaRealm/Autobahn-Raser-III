
/* ==== FUN_0041b770 @ 0041b770 ==== 
 * signature: undefined4 __thiscall FUN_0041b770(void * this, int param_1, undefined1 param_2)
 * body: 0041b770-0041baa9
 */

undefined4 __thiscall FUN_0041b770(void *this,int param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  LPCSTR pCVar4;
  char *pcVar5;
  undefined1 local_74 [4];
  LPCSTR local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64 [4];
  char *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54 [16];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb0fd;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004a1e40(&local_44);
  local_4 = 0;
  local_64[0] = param_2;
  FUN_00402930(local_64,'\0');
  local_74[0] = param_2;
  local_4._0_1_ = 1;
  FUN_00402930(local_74,'\0');
  local_4._0_1_ = 2;
  iVar2 = FUN_004a1a60(&DAT_0075691c,PTR_s_RACER_COLLISION_005e9cd4);
  local_40 = *(undefined4 *)(iVar2 + 4);
  local_3c = *(undefined4 *)(iVar2 + 8);
  local_38 = *(undefined4 *)(iVar2 + 0xc);
  local_34 = *(undefined4 *)(iVar2 + 0x10);
  local_30 = *(undefined4 *)(iVar2 + 0x14);
  FUN_00409410(local_2c,(void *)(iVar2 + 0x18),0,0xffffffff);
  FUN_00409410(local_1c,(void *)(iVar2 + 0x28),0,0xffffffff);
  puVar3 = FUN_004a07d0(local_54,PTR_s_CCO_02d__02d_005e9cbc);
  local_4._0_1_ = 3;
  FUN_00409410(local_64,puVar3,0,0xffffffff);
  local_4._0_1_ = 2;
  FUN_00402930(local_54,'\x01');
  puVar3 = FUN_004a07d0(local_54,PTR_s_CCO_02d__02d_WAV_005e9cc0);
  local_4._0_1_ = 4;
  FUN_00409410(local_74,puVar3,0,0xffffffff);
  local_4._0_1_ = 2;
  FUN_00402930(local_54,'\x01');
  pCVar4 = local_70;
  if (local_70 == (LPCSTR)0x0) {
    pCVar4 = &DAT_005c9368;
  }
  iVar2 = FUN_004dd900(pCVar4);
  if (iVar2 == 0) {
    local_4._0_1_ = 1;
    FUN_00402930(local_74,'\x01');
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00402930(local_64,'\x01');
    local_4 = 0xffffffff;
    FUN_004a1fa0(&local_44);
    ExceptionList = local_c;
    return 0xffffffff;
  }
  FUN_00409410(local_1c,local_64,0,0xffffffff);
  FUN_00409410(local_2c,local_74,0,0xffffffff);
  FUN_004a1b10(&DAT_0075691c,(uint)&local_44);
  pcVar5 = local_60;
  if (local_60 == (char *)0x0) {
    pcVar5 = &DAT_005c9368;
  }
  iVar2 = FUN_004a1790(&DAT_0075690c,pcVar5);
  iVar2 = FUN_0041c650((void *)(param_1 * 0x10 + 0x7c + (int)this),iVar2);
  if ((char)iVar2 == '\0') {
    if (local_70 != (LPCSTR)0x0) {
      cVar1 = local_70[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079(local_70 + -1);
      }
      else {
        local_70[-1] = cVar1 + -1;
      }
    }
    local_70 = (LPCSTR)0x0;
    local_6c = 0;
    local_68 = 0;
    if (local_60 != (char *)0x0) {
      cVar1 = local_60[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079(local_60 + -1);
      }
      else {
        local_60[-1] = cVar1 + -1;
      }
    }
    local_60 = (char *)0x0;
    local_5c = 0;
    local_58 = 0;
    local_4 = 0xffffffff;
    FUN_004a1fa0(&local_44);
    ExceptionList = local_c;
    return 0xffffffff;
  }
  if (local_70 != (LPCSTR)0x0) {
    cVar1 = local_70[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_70 + -1);
    }
    else {
      local_70[-1] = cVar1 + -1;
    }
  }
  local_70 = (LPCSTR)0x0;
  local_6c = 0;
  local_68 = 0;
  if (local_60 != (char *)0x0) {
    cVar1 = local_60[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_60 + -1);
    }
    else {
      local_60[-1] = cVar1 + -1;
    }
  }
  local_60 = (char *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_4 = 0xffffffff;
  FUN_004a1fa0(&local_44);
  ExceptionList = local_c;
  return 0;
}


