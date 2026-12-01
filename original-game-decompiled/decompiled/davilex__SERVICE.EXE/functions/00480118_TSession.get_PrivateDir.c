
/* ==== TSession.get_PrivateDir @ 00480118 ==== 
 * signature: undefined TSession.get_PrivateDir(void)
 * body: 00480118-0048018e;004801a8-004801ec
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
  int iStack_244;
  undefined1 auStack_23e [562];
  int *piStack_c;
  int iStack_8;
  
  puStack_248 = &stack0xfffffffc;
  iStack_244 = 0;
  puStack_24c = &UNK_004801ed;
  iStack_250 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_250;
  puStack_254 = (undefined1 *)0x480145;
  piStack_c = param_2;
  iStack_8 = param_1;
  bVar1 = TSession_get_Active(param_1);
  if ((bVar1) && ((*(byte *)(iStack_8 + 0x20) & 4) == 0)) {
    puStack_254 = (undefined1 *)0x48015a;
    FUN_00480698(iStack_8);
    puStack_258 = &UNK_0048018f;
    iStack_25c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_25c;
    puStack_254 = &stack0xfffffffc;
    uVar2 = thunk_FUN_00476b9a();
    FUN_0047edf8(uVar2);
    *in_FS_OFFSET = (int)auStack_23e;
    puStack_258 = &UNK_00480196;
    iStack_25c = 0x48018e;
    FUN_004806bc(iStack_8);
    return;
  }
  puStack_254 = (undefined1 *)0x4801b6;
  FUN_00403ec8(piStack_c,*(int *)(iStack_8 + 0x54));
  puStack_254 = (undefined1 *)0x4801c6;
  FUN_0040d5f8((undefined *)*piStack_c,&iStack_244);
  puStack_254 = (undefined1 *)0x4801d4;
  FUN_00403ec8(piStack_c,iStack_244);
  *in_FS_OFFSET = iStack_250;
  puStack_248 = &UNK_004801f4;
  puStack_24c = (undefined *)0x4801ec;
  FUN_00403e30(&iStack_244);
  return;
}


