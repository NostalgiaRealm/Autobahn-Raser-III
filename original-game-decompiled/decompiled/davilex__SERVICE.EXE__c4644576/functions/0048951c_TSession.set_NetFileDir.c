
/* ==== TSession.set_NetFileDir @ 0048951c ==== 
 * signature: undefined __register TSession.set_NetFileDir(int param_1, LPCSTR param_2)
 * body: 0048951c-00489590;00489598-004895a9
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
  
  puStack_118 = (undefined1 *)0x489533;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = TSession_get_Active(param_1);
  if (bVar1) {
    puStack_118 = (undefined1 *)0x48953f;
    FUN_00488cec(local_8);
    pcStack_11c = thunk_FUN_0040391c;
    uStack_120 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_120;
    puStack_118 = &stack0xfffffffc;
    FUN_00486fb4(0,local_c,local_111,0x104);
    uVar2 = FUN_00488618(local_8);
    uVar3 = thunk_FUN_00480a22(uVar2);
    FUN_00487318(uVar3);
    *in_FS_OFFSET = uVar2;
    FUN_00488d10(local_8);
    return;
  }
  puStack_118 = (undefined1 *)0x4895a6;
  FUN_00403f2c((int *)(local_8 + 0x50),(undefined4 *)local_c);
  return;
}


