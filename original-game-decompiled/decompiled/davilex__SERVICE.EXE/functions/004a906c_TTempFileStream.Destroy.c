
/* ==== TTempFileStream.Destroy @ 004a906c ==== 
 * signature: undefined TTempFileStream.Destroy(void)
 * body: 004a906c-004a90c6;004a90d1-004a90e5
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTempFileStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x4a907a;
  piVar1 = FUN_004035c0(param_1,param_2);
  puStack_1c = (undefined1 *)0x4a908e;
  TFileStream_Destroy(piVar1,extraout_DL & 0xfc);
  puStack_1c = (undefined1 *)0x4a909f;
  FUN_0040666e(piVar1 + 3,(char *)piVar1[2]);
  pcStack_20 = thunk_FUN_004036cc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_0040674c((int)(piVar1 + 3));
  FUN_004028d4();
  *in_FS_OFFSET = uStack_24;
  if ('\0' < (char)extraout_DL) {
    puStack_1c = (undefined1 *)0x4a90df;
    FUN_004035b0(piVar1);
  }
  return;
}


