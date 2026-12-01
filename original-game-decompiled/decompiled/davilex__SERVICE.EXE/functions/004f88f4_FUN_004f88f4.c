
/* ==== FUN_004f88f4 @ 004f88f4 ==== 
 * signature: undefined FUN_004f88f4(void)
 * body: 004f88f4-004f8994
 */

void FUN_004f88f4(int *param_1)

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
  puStack_18 = &UNK_004f89b2;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_20 = (undefined1 *)0x4f8918;
  piStack_8 = param_1;
  FUN_00403e30(param_1);
  puStack_20 = (undefined1 *)0x4f8924;
  piStack_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  puStack_24 = &UNK_004f8995;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  FUN_0045c00c((int)piStack_c,(HKEY)&DAT_80000002);
  cVar1 = FUN_0045c164((int)piStack_c,0x4f89c8,'\0');
  if (cVar1 != '\0') {
    FUN_0045c544((int)piStack_c,"SystemRoot",&iStack_10);
    pcStack_34 = "WinHelp.Exe";
    FUN_0040416c(piStack_8,3);
  }
  *in_FS_OFFSET = pcStack_34;
  FUN_00403220(piStack_c);
  return;
}


