
/* ==== TSession.set_PrivateDir @ 00480e54 ==== 
 * signature: undefined __register TSession.set_PrivateDir(int param_1, LPCSTR param_2)
 * body: 00480e54-00480eba;00480ec2-00480ed3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSession_set_PrivateDir(int param_1,LPCSTR param_2)

{
  bool bVar1;
  LPSTR pCVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  CHAR local_111 [261];
  LPCSTR local_c;
  int local_8;
  
  puStack_118 = (undefined1 *)0x480e6b;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = TSession_get_Active(param_1);
  if (bVar1) {
    puStack_118 = (undefined1 *)0x480e77;
    FUN_00480698(local_8);
    pcStack_11c = thunk_FUN_004038d4;
    uStack_120 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_120;
    puStack_118 = &stack0xfffffffc;
    pCVar2 = FUN_0047eae8(0,local_c,local_111,0x104);
    uVar3 = thunk_FUN_00476c47(pCVar2);
    FUN_0047edf8(uVar3);
    *in_FS_OFFSET = pCVar2;
    pcStack_11c = (code *)0x480ec2;
    uStack_120 = 0x480eba;
    FUN_004806bc(local_8);
    return;
  }
  puStack_118 = (undefined1 *)0x480ed0;
  FUN_00403e84((int *)(local_8 + 0x54),(undefined4 *)local_c);
  return;
}


