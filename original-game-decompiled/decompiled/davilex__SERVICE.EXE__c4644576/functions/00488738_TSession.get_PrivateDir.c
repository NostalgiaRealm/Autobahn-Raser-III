
/* ==== TSession.get_PrivateDir @ 00488738 ==== 
 * signature: undefined TSession.get_PrivateDir(void)
 * body: 00488738-004887ae;004887c8-0048880c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSession_get_PrivateDir(int param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int *in_FS_OFFSET;
  int iStack_25c;
  undefined *puStack_258;
  undefined1 *puStack_254;
  int iStack_250;
  undefined *puStack_24c;
  undefined1 *puStack_248;
  undefined4 *puStack_244;
  undefined1 auStack_23e [562];
  int *piStack_c;
  int iStack_8;
  
  puStack_248 = &stack0xfffffffc;
  puStack_244 = (undefined4 *)0x0;
  puStack_24c = &UNK_0048880d;
  iStack_250 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_250;
  puStack_254 = (undefined1 *)0x488765;
  piStack_c = param_2;
  iStack_8 = param_1;
  bVar1 = TSession_get_Active(param_1);
  if ((bVar1) && ((*(byte *)(iStack_8 + 0x20) & 4) == 0)) {
    puStack_254 = (undefined1 *)0x48877a;
    FUN_00488cec(iStack_8);
    puStack_258 = &UNK_004887af;
    iStack_25c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_25c;
    puStack_254 = &stack0xfffffffc;
    uVar2 = thunk_FUN_004814b6();
    FUN_00487318(uVar2);
    *in_FS_OFFSET = (int)auStack_23e;
    puStack_258 = &UNK_004887b6;
    iStack_25c = 0x4887ae;
    FUN_00488d10(iStack_8);
    return;
  }
  puStack_254 = (undefined1 *)0x4887d6;
  FUN_00403f2c(piStack_c,*(undefined4 **)(iStack_8 + 0x54));
  puStack_254 = (undefined1 *)0x4887e6;
  FUN_0040db94((undefined *)*piStack_c,(int *)&puStack_244);
  puStack_254 = (undefined1 *)0x4887f4;
  FUN_00403f2c(piStack_c,puStack_244);
  *in_FS_OFFSET = iStack_250;
  puStack_248 = &UNK_00488814;
  puStack_24c = (undefined *)0x48880c;
  FUN_00403ed8((int *)&puStack_244);
  return;
}


