
/* ==== FUN_004f9200 @ 004f9200 ==== 
 * signature: undefined FUN_004f9200(void)
 * body: 004f9200-004f937d;004f9388-004f939d
 */

void FUN_004f9200(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  puStack_20 = (undefined1 *)0x4f9218;
  piVar2 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  puStack_24 = &UNK_004f939e;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x4f9236;
  puStack_20 = &stack0xfffffffc;
  FUN_0045c070(piVar2,"Software\\Davilex\\Shared\\Service\\MainForm");
  puStack_2c = (undefined1 *)0x4f9245;
  cVar1 = FUN_0045c164((int)piVar2,0x4f93b4,'\0');
  if (cVar1 != '\0') {
    puStack_30 = &UNK_004f937e;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    puStack_2c = &stack0xfffffffc;
    FUN_0045c600(piVar2,"Maximized",*(char *)(param_1 + 0x20b) == '\x02');
    if (*(char *)(param_1 + 0x20b) != '\x02') {
      FUN_0044bb90();
      FUN_0045c624((int)piVar2,&UNK_004f93fc);
      FUN_0044bb84();
      FUN_0045c624((int)piVar2,&UNK_004f940c);
      FUN_0044bb90();
      FUN_0045c624((int)piVar2,"Width");
      FUN_0044bb84();
      FUN_0045c624((int)piVar2,"Height");
    }
    FUN_0045c600(piVar2,"StatusBar",*(undefined1 *)(*(int *)(param_1 + 0x348) + 0x47));
    FUN_0045c5bc(piVar2,"ListView",*(undefined1 *)(*(int *)(param_1 + 0x37c) + 0x1f1));
    *in_FS_OFFSET = uStack_34;
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004f93a5;
  puStack_24 = (undefined *)0x4f939d;
  FUN_00403220(piVar2);
  return;
}


