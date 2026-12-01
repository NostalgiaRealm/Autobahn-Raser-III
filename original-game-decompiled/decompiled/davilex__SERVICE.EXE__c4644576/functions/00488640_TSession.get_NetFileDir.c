
/* ==== TSession.get_NetFileDir @ 00488640 ==== 
 * signature: undefined __register TSession.get_NetFileDir(int param_1, int * param_2)
 * body: 00488640-004886cb;004886e5-00488729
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
  undefined4 *local_118 [67];
  int *local_c;
  int local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_118[0] = (undefined4 *)0x0;
  pcStack_120 = thunk_FUN_0040391c;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  puStack_128 = (undefined1 *)0x48866d;
  local_c = param_2;
  local_8 = param_1;
  bVar2 = TSession_get_Active(param_1);
  if ((bVar2) && ((*(byte *)(local_8 + 0x20) & 4) == 0)) {
    puStack_128 = (undefined1 *)0x488682;
    FUN_00488cec(local_8);
    pcStack_12c = thunk_FUN_0040391c;
    uStack_130 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_130;
    uVar1 = *(undefined4 *)(local_8 + 0x24);
    puStack_128 = &stack0xfffffffc;
    uVar3 = thunk_FUN_00480a28(uVar1);
    FUN_00487318(uVar3);
    *in_FS_OFFSET = uVar1;
    FUN_00488d10(local_8);
    return;
  }
  puStack_128 = (undefined1 *)0x4886f3;
  FUN_00403f2c(local_c,*(undefined4 **)(local_8 + 0x50));
  puStack_128 = (undefined1 *)0x488703;
  FUN_0040db94((undefined *)*local_c,(int *)local_118);
  puStack_128 = (undefined1 *)0x488711;
  FUN_00403f2c(local_c,local_118[0]);
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_00488731;
  pcStack_120 = (code *)0x488729;
  FUN_00403ed8((int *)local_118);
  return;
}


