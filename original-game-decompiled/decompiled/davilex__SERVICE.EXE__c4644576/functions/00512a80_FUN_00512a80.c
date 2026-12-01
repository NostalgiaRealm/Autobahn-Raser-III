
/* ==== FUN_00512a80 @ 00512a80 ==== 
 * signature: undefined FUN_00512a80(void)
 * body: 00512a80-00512bfd;00512c08-00512c1d
 */

void FUN_00512a80(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x512a98;
  piVar2 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  puStack_24 = &UNK_00512c1e;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x512ab6;
  puStack_20 = &stack0xfffffffc;
  FUN_0045f014(piVar2,"Software\\Davilex\\Shared\\Service\\MainForm");
  puStack_2c = (undefined1 *)0x512ac5;
  cVar1 = FUN_0045f0f8((int)piVar2,0x512c34,'\0');
  if (cVar1 != '\0') {
    puStack_30 = &UNK_00512bfe;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    puStack_2c = &stack0xfffffffc;
    FUN_0045f6a4(piVar2,"Maximized",*(char *)(param_1 + 0x213) == '\x02');
    if (*(char *)(param_1 + 0x213) != '\x02') {
      FUN_0044e668();
      FUN_0045f6ec(piVar2,&UNK_00512c7c);
      FUN_0044e65c();
      FUN_0045f6ec(piVar2,&UNK_00512c8c);
      FUN_0044e668();
      FUN_0045f6ec(piVar2,"Width");
      FUN_0044e65c();
      FUN_0045f6ec(piVar2,"Height");
    }
    FUN_0045f6a4(piVar2,"StatusBar",*(undefined1 *)(*(int *)(param_1 + 0x354) + 0x47));
    FUN_0045f644(piVar2,"ListView",*(undefined1 *)(*(int *)(param_1 + 0x388) + 0x1f5));
    *in_FS_OFFSET = uStack_34;
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_00512c25;
  puStack_24 = (undefined *)0x512c1d;
  FUN_004031bc(piVar2);
  return;
}


