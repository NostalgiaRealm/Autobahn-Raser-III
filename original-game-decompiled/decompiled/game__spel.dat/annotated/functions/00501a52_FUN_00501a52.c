
/* ==== FUN_00501a52 @ 00501a52 ==== 
 * signature: undefined1 * __thiscall FUN_00501a52(void * this, undefined1 * param_1)
 * body: 00501a52-00501a5f
 */

undefined1 * __thiscall FUN_00501a52(void *this,undefined1 *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 auStack_1c [4];
  int iStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c21a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = FUN_00479f30(auStack_1c,(undefined1 *)(*(int *)((int)this + 0x90) + 0xc),&DAT_00607394);
  uStack_4 = 0;
  FUN_0047d420(param_1,puVar2,(int)this + 0xc);
  if (iStack_18 != 0) {
    cVar1 = *(char *)(iStack_18 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iStack_18 + -1) = cVar1 + -1;
      ExceptionList = pvStack_c;
      return param_1;
    }
    FUN_00599079((char *)(iStack_18 + -1));
  }
  ExceptionList = pvStack_c;
  return param_1;
}


