
/* ==== FUN_004999b0 @ 004999b0 ==== 
 * signature: undefined4 * __thiscall FUN_004999b0(void * this, undefined4 param_1)
 * body: 004999b0-00499a84
 */

undefined4 * __thiscall FUN_004999b0(void *this,undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_1c;
  char *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf768;
  local_c = ExceptionList;
  local_1c._0_1_ = (undefined1)param_1;
  uVar3 = 0xffffffff;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  pcVar5 = s_OVL_WAIT_SCREEN_006031e0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  ExceptionList = &local_c;
  uVar2 = FUN_00402a40(&local_1c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_OVL_WAIT_SCREEN_006031e0;
    pcVar6 = local_18;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_18[uVar3] = '\0';
    local_14 = uVar3;
  }
  local_4 = 0;
  FUN_004946d0(this,param_1,&local_1c);
  if (local_18 != (char *)0x0) {
    cVar1 = local_18[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_18 + -1);
    }
    else {
      local_18[-1] = cVar1 + -1;
    }
  }
  *(undefined ***)this = &PTR_FUN_005ca1ec;
  *(undefined1 *)((int)this + 0x1c) = 0;
  ExceptionList = local_c;
  return this;
}


