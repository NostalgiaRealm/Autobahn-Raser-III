
/* ==== TSession.set_PrivateDir @ 004895ac ==== 
 * signature: undefined __register TSession.set_PrivateDir(int param_1, LPCSTR param_2)
 * body: 004895ac-00489612;0048961a-0048962b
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
  
  puStack_118 = (undefined1 *)0x4895c3;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = TSession_get_Active(param_1);
  if (bVar1) {
    puStack_118 = (undefined1 *)0x4895cf;
    FUN_00488cec(local_8);
    pcStack_11c = thunk_FUN_0040391c;
    uStack_120 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_120;
    puStack_118 = &stack0xfffffffc;
    pCVar2 = FUN_00486fb4(0,local_c,local_111,0x104);
    uVar3 = thunk_FUN_00481563(pCVar2);
    FUN_00487318(uVar3);
    *in_FS_OFFSET = pCVar2;
    pcStack_11c = (code *)0x48961a;
    uStack_120 = 0x489612;
    FUN_00488d10(local_8);
    return;
  }
  puStack_118 = (undefined1 *)0x489628;
  FUN_00403f2c((int *)(local_8 + 0x54),(undefined4 *)local_c);
  return;
}


