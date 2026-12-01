
/* ==== TAbCustomZipBrowser.vmt_04c @ 0050af04 ==== 
 * signature: undefined __register TAbCustomZipBrowser.vmt_04c(int * param_1, undefined4 * param_2)
 * body: 0050af04-0050af50;0050af5b-0050afc0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipBrowser_vmt_04c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_20;
  code *pcStackY_1c;
  
  FUN_00403f2c(param_1 + 0xe,param_2);
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    pcStackY_1c = thunk_FUN_00403668;
    uStackY_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_20;
    if ((int *)param_1[9] != (int *)0x0) {
      (**(code **)(*(int *)param_1[9] + 0x54))();
    }
    *in_FS_OFFSET = uStackY_20;
    FUN_004031bc((int *)param_1[9]);
    param_1[9] = 0;
    if (param_1[0xe] != 0) {
      uVar1 = FUN_00409920((undefined *)param_1[0xe]);
      if ((char)uVar1 != '\0') {
        pcStackY_1c = (code *)0x50af9a;
        iVar2 = TAbZipArchive_vmt_044((int *)FUN_00507e54,'\x01',(undefined4 *)param_1[0xe],0x40);
        param_1[9] = iVar2;
        pcStackY_1c = (code *)0x50afa8;
        (**(code **)(*param_1 + 0x48))();
        pcStackY_1c = (code *)0x50afb3;
        (**(code **)(*(int *)param_1[9] + 0x4c))();
      }
    }
    (**(code **)(*param_1 + 0x38))();
  }
  return;
}


