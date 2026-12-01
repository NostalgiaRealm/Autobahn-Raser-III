
/* ==== TTempFileStream.Destroy @ 004c1854 ==== 
 * signature: undefined TTempFileStream.Destroy(void)
 * body: 004c1854-004c18ae;004c18b9-004c18cd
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
  
  puStack_1c = (undefined1 *)0x4c1862;
  piVar1 = FUN_0040355c(param_1,param_2);
  puStack_1c = (undefined1 *)0x4c1876;
  TFileStream_Destroy(piVar1,extraout_DL & 0xfc);
  puStack_1c = (undefined1 *)0x4c1887;
  FUN_0040695a(piVar1 + 3,(char *)piVar1[2]);
  pcStack_20 = thunk_FUN_00403668;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_00406a38((int)(piVar1 + 3));
  FUN_004028ac();
  *in_FS_OFFSET = uStack_24;
  if ('\0' < (char)extraout_DL) {
    puStack_1c = (undefined1 *)0x4c18c7;
    FUN_0040354c(piVar1);
  }
  return;
}


