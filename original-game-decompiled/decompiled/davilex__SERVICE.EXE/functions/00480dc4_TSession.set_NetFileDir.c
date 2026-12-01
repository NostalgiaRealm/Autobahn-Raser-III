
/* ==== TSession.set_NetFileDir @ 00480dc4 ==== 
 * signature: undefined __register TSession.set_NetFileDir(int param_1, LPCSTR param_2)
 * body: 00480dc4-00480e38;00480e40-00480e51
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSession_set_NetFileDir(int param_1,LPCSTR param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  CHAR local_111 [261];
  LPCSTR local_c;
  int local_8;
  
  puStack_118 = (undefined1 *)0x480ddb;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = TSession_get_Active(param_1);
  if (bVar1) {
    puStack_118 = (undefined1 *)0x480de7;
    FUN_00480698(local_8);
    pcStack_11c = thunk_FUN_004038d4;
    uStack_120 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_120;
    puStack_118 = &stack0xfffffffc;
    FUN_0047eae8(0,local_c,local_111,0x104);
    uVar2 = FUN_0047fff8(local_8);
    uVar3 = thunk_FUN_00476106(uVar2);
    FUN_0047edf8(uVar3);
    *in_FS_OFFSET = uVar2;
    FUN_004806bc(local_8);
    return;
  }
  puStack_118 = (undefined1 *)0x480e4e;
  FUN_00403e84((int *)(local_8 + 0x50),(undefined4 *)local_c);
  return;
}


