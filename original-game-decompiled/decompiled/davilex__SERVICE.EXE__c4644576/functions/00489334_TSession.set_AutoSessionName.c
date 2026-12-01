
/* ==== TSession.set_AutoSessionName @ 00489334 ==== 
 * signature: undefined TSession.set_AutoSessionName(void)
 * body: 00489334-004893d1;004893e3-00489430;00489438-00489445
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSession_set_AutoSessionName(int *param_1,char param_2)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  
  if (*(char *)((int)param_1 + 0x43) != param_2) {
    if (param_2 != '\0') {
      FUN_00487bc8((int)param_1);
      FUN_00489b1c(param_1,param_1[1],'\x01');
      param_1[0x13] = -1;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_005259b8);
      uStackY_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_1c;
      uVar1 = FUN_00412b2c(*(int *)(DAT_005259ac + 8));
      param_1[0x13] = uVar1;
      FUN_00412ae8(*(int *)(DAT_005259ac + 8),uVar1,'\x01');
      *in_FS_OFFSET = uStackY_1c;
      uStackY_1c = 0x4893d1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_005259b8);
      return;
    }
    if (-1 < param_1[0x13]) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_005259b8);
      uStackY_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_1c;
      FUN_00412ae8(*(int *)(DAT_005259ac + 8),param_1[0x13],'\0');
      *in_FS_OFFSET = uStackY_1c;
      uStackY_1c = 0x489430;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_005259b8);
      return;
    }
    *(undefined1 *)((int)param_1 + 0x43) = 0;
  }
  return;
}


