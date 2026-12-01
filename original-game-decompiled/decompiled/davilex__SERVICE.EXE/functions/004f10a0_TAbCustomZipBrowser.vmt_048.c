
/* ==== TAbCustomZipBrowser.vmt_048 @ 004f10a0 ==== 
 * signature: undefined __register TAbCustomZipBrowser.vmt_048(int * param_1)
 * body: 004f10a0-004f110a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipBrowser_vmt_048(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[9];
  if (iVar1 != 0) {
    *(int **)(iVar1 + 0x2c) = param_1;
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(*param_1 + 0x34);
    *(int **)(iVar1 + 0x34) = param_1;
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(*param_1 + 0x30);
    *(int **)(iVar1 + 0x3c) = param_1;
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(*param_1 + 0x3c);
    *(int **)(iVar1 + 0x54) = param_1;
    *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(*param_1 + 0x40);
    *(int **)(iVar1 + 0x24) = param_1;
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(*param_1 + 0x44);
    *(int *)(iVar1 + 0xa8) = param_1[0x18];
    *(int *)(iVar1 + 0xac) = param_1[0x19];
    *(int *)(iVar1 + 0xb0) = param_1[0x1a];
    *(int *)(iVar1 + 0xb4) = param_1[0x1b];
    TAbZipper_set_BaseDirectory((int)param_1,(char *)param_1[10]);
  }
  return;
}


