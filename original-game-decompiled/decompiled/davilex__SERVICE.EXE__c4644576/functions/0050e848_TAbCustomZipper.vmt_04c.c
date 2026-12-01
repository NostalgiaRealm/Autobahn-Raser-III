
/* ==== TAbCustomZipper.vmt_04c @ 0050e848 ==== 
 * signature: undefined __register TAbCustomZipper.vmt_04c(int * param_1, undefined4 * param_2)
 * body: 0050e848-0050e894;0050e89f-0050e92d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipper_vmt_04c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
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
      if ((char)uVar1 == '\0') {
        pcStackY_1c = (code *)0x50e912;
        iVar2 = TAbZipArchive_vmt_044((int *)FUN_00507e54,'\x01',(undefined4 *)param_1[0xe],0xffff);
        param_1[9] = iVar2;
        pcStackY_1c = (code *)0x50e920;
        (**(code **)(*param_1 + 0x48))();
      }
      else {
        pcStackY_1c = (code *)0x50e8de;
        iVar2 = TAbZipArchive_vmt_044((int *)FUN_00507e54,'\x01',(undefined4 *)param_1[0xe],0x22);
        param_1[9] = iVar2;
        pcStackY_1c = (code *)0x50e8ec;
        (**(code **)(*param_1 + 0x48))();
        pcStackY_1c = (code *)0x50e8f4;
        piVar3 = (int *)FUN_0050ae88((int)param_1);
        pcStackY_1c = (code *)0x50e8f9;
        (**(code **)(*piVar3 + 0x4c))();
      }
    }
    (**(code **)(*param_1 + 0x38))();
  }
  return;
}


