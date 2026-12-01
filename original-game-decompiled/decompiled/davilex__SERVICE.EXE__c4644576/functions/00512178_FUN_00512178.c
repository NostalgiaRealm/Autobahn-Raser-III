
/* ==== FUN_00512178 @ 00512178 ==== 
 * signature: undefined FUN_00512178(void)
 * body: 00512178-00512218
 */

void FUN_00512178(int *param_1)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  char *pcStack_34;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_18 = &UNK_00512236;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_20 = (undefined1 *)0x51219c;
  piStack_8 = param_1;
  FUN_00403ed8(param_1);
  puStack_20 = (undefined1 *)0x5121a8;
  piStack_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  puStack_24 = &UNK_00512219;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  FUN_0045ef60((int)piStack_c,-0x7ffffffe);
  cVar1 = FUN_0045f0f8((int)piStack_c,0x51224c,'\0');
  if (cVar1 != '\0') {
    FUN_0045f5b8((int)piStack_c,"SystemRoot",&iStack_10);
    pcStack_34 = "WinHelp.Exe";
    FUN_00404234(piStack_8,3);
  }
  *in_FS_OFFSET = pcStack_34;
  FUN_004031bc(piStack_c);
  return;
}


