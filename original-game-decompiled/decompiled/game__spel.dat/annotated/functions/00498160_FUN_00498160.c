
/* ==== FUN_00498160 @ 00498160 ==== 
 * signature: undefined4 * __thiscall FUN_00498160(void * this, undefined4 param_1)
 * body: 00498160-00498205
 */

undefined4 * __thiscall FUN_00498160(void *this,undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bf608;
  local_c = ExceptionList;
  local_1c[0] = (undefined1)param_1;
  uVar2 = 0xffffffff;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  pcVar3 = s_OVL_START_00602eec;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_c;
  FUN_00402980(local_1c,(undefined4 *)s_OVL_START_00602eec,~uVar2 - 1);
  local_4 = 0;
  FUN_004946d0(this,param_1,(undefined4 *)local_1c);
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_18 + -1));
    }
    else {
      *(char *)(local_18 + -1) = cVar1 + -1;
    }
  }
  *(undefined ***)this = &PTR_FUN_005ca1a8;
  ExceptionList = local_c;
  return this;
}


