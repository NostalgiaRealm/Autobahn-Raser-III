
/* ==== TSession.get_NetFileDir @ 00480020 ==== 
 * signature: undefined __register TSession.get_NetFileDir(int param_1, int * param_2)
 * body: 00480020-004800ab;004800c5-00480109
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSession_get_NetFileDir(int param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  int local_118 [67];
  int *local_c;
  int local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_118[0] = 0;
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  puStack_128 = (undefined1 *)0x48004d;
  local_c = param_2;
  local_8 = param_1;
  bVar2 = TSession_get_Active(param_1);
  if ((bVar2) && ((*(byte *)(local_8 + 0x20) & 4) == 0)) {
    puStack_128 = (undefined1 *)0x480062;
    FUN_00480698(local_8);
    pcStack_12c = thunk_FUN_004038d4;
    uStack_130 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_130;
    uVar1 = *(undefined4 *)(local_8 + 0x24);
    puStack_128 = &stack0xfffffffc;
    uVar3 = thunk_FUN_0047610c(uVar1);
    FUN_0047edf8(uVar3);
    *in_FS_OFFSET = uVar1;
    FUN_004806bc(local_8);
    return;
  }
  puStack_128 = (undefined1 *)0x4800d3;
  FUN_00403ec8(local_c,*(int *)(local_8 + 0x50));
  puStack_128 = (undefined1 *)0x4800e3;
  FUN_0040d5f8((undefined *)*local_c,local_118);
  puStack_128 = (undefined1 *)0x4800f1;
  FUN_00403ec8(local_c,local_118[0]);
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_00480111;
  pcStack_120 = (code *)0x480109;
  FUN_00403e30(local_118);
  return;
}


