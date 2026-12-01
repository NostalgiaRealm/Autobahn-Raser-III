
/* ==== TSession.set_SessionName @ 00480ed4 ==== 
 * signature: undefined __register TSession.set_SessionName(int param_1, undefined4 * param_2)
 * body: 00480ed4-00480f78
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSession_set_SessionName(int param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iVar3;
  int iStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_10;
  undefined1 local_c;
  byte *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  puVar1 = &stack0xfffffffc;
  if ((*(char *)(param_1 + 0x43) != '\0') &&
     (puVar1 = &stack0xfffffffc, *(char *)(param_1 + 0x44) == '\0')) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a7b8,(int *)&local_8);
    FUN_004632bc((undefined4 *)local_8,param_1);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  iVar3 = 0x480f1d;
  FUN_0047f5fc(param_1);
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = 0x480f2d;
    iVar2 = FUN_0047f42c(DAT_0050b9bc,(undefined *)param_2);
    if ((iVar2 != 0) && (param_1 != iVar2)) {
      iVar3 = param_1;
      FUN_00406310((undefined4 *)PTR_PTR_0050a8f0,(int *)&local_8);
      local_c = 0xb;
      local_10 = param_2;
      FUN_00463368(local_8,&local_10,0,iVar3);
    }
  }
  FUN_00403e84((int *)(param_1 + 0x48),param_2);
  *in_FS_OFFSET = iVar3;
  pcStack_20 = FUN_00480f80;
  iStack_24 = 0x480f78;
  FUN_00403e30((int *)&local_8);
  return;
}


