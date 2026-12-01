
/* ==== TAbBaseBrowser.vmt_048 @ 0050aab0 ==== 
 * signature: undefined __register TAbBaseBrowser.vmt_048(int * param_1)
 * body: 0050aab0-0050ab4f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbBaseBrowser_vmt_048(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0050abc4((int)param_1);
  piVar1 = (int *)param_1[9];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(piVar1,param_1[10]);
    FUN_00506728(param_1[9],(undefined4 *)param_1[0xf]);
    FUN_00506774(param_1[9],(char)param_1[0x10]);
    FUN_00403f2c((int *)(param_1[9] + 0x44),(undefined4 *)param_1[0x20]);
    TAbZipper_set_BaseDirectory((int)param_1,(char *)param_1[0xd]);
    iVar2 = param_1[9];
    *(int **)(iVar2 + 0x54) = param_1;
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(*param_1 + 0x34);
    *(int **)(iVar2 + 0x5c) = param_1;
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(*param_1 + 0x30);
    *(int **)(iVar2 + 100) = param_1;
    *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(*param_1 + 0x3c);
    *(int **)(iVar2 + 0x7c) = param_1;
    *(undefined4 *)(iVar2 + 0x78) = *(undefined4 *)(*param_1 + 0x40);
    *(int **)(iVar2 + 0x4c) = param_1;
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(*param_1 + 0x44);
    *(int *)(iVar2 + 0x88) = param_1[0x1e];
    *(int *)(iVar2 + 0x8c) = param_1[0x1f];
  }
  return;
}


