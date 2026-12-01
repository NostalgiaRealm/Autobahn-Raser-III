
/* ==== TSession.set_AutoSessionName @ 00480bdc ==== 
 * signature: undefined TSession.set_AutoSessionName(void)
 * body: 00480bdc-00480c79;00480c8b-00480cd8;00480ce0-00480ced
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSession_set_AutoSessionName(int *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  
  if (*(char *)((int)param_1 + 0x43) != param_2) {
    if (param_2 != '\0') {
      FUN_0047f5fc((int)param_1);
      FUN_004813b8(param_1,param_1[1],'\x01');
      param_1[0x13] = -1;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b9c8);
      uStackY_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_1c;
      puVar1 = (undefined4 *)FUN_0041256c(*(int *)(DAT_0050b9bc + 8));
      param_1[0x13] = (int)puVar1;
      FUN_00412528(*(int *)(DAT_0050b9bc + 8),puVar1,
                   (undefined1 *)CONCAT31((int3)((uint)extraout_ECX >> 8),1));
      *in_FS_OFFSET = uStackY_1c;
      uStackY_1c = 0x480c79;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b9c8);
      return;
    }
    if (-1 < param_1[0x13]) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b9c8);
      uStackY_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_1c;
      FUN_00412528(*(int *)(DAT_0050b9bc + 8),(undefined4 *)param_1[0x13],(undefined1 *)0x0);
      *in_FS_OFFSET = uStackY_1c;
      uStackY_1c = 0x480cd8;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b9c8);
      return;
    }
    *(undefined1 *)((int)param_1 + 0x43) = 0;
  }
  return;
}


