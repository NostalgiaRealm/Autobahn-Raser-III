
/* ==== FUN_00501a60 @ 00501a60 ==== 
 * signature: undefined1 * __thiscall FUN_00501a60(void * this, undefined1 * param_1)
 * body: 00501a60-00501b00
 */

undefined1 * __thiscall FUN_00501a60(void *this,undefined1 *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c21a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = FUN_00479f30(local_1c,(undefined1 *)(*(int *)((int)this + 0x90) + 0xc),&DAT_00607394);
  local_4 = 0;
  FUN_0047d420(param_1,puVar2,(int)this + 0xc);
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_18 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return param_1;
    }
    FUN_00599079((char *)(local_18 + -1));
  }
  ExceptionList = local_c;
  return param_1;
}


