
/* ==== TAbCustomZipBrowser.vmt_04c @ 004f118c ==== 
 * signature: undefined __register TAbCustomZipBrowser.vmt_04c(int * param_1, undefined4 * param_2)
 * body: 004f118c-004f11f2;004f11fd-004f1299
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipBrowser_vmt_04c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_1c = (code *)0x4f11a3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00403e84(local_8 + 0xb,local_c);
  if ((*(byte *)(local_8 + 8) & 0x10) == 0) {
    pcStackY_2c = thunk_FUN_004036cc;
    uStackY_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_30;
    if ((int *)local_8[9] != (int *)0x0) {
      FUN_004ed330((int *)local_8[9]);
    }
    *in_FS_OFFSET = uStackY_30;
    FUN_00403220((int *)local_8[9]);
    local_8[9] = 0;
    if (local_8[0xb] != 0) {
      uVar1 = FUN_0040953c((undefined *)local_8[0xb]);
      if ((char)uVar1 == '\0') {
        pcStackY_2c = (code *)0x4f126e;
        iVar2 = FUN_004ef4f4((int *)FUN_004ee118,'\x01',(undefined4 *)local_8[0xb],0xffff);
        local_8[9] = iVar2;
        pcStackY_2c = (code *)0x4f127c;
        (**(code **)(*local_8 + 0x48))();
      }
      else {
        pcStackY_2c = (code *)0x4f123c;
        iVar2 = FUN_004ef4f4((int *)FUN_004ee118,'\x01',(undefined4 *)local_8[0xb],0x40);
        local_8[9] = iVar2;
        pcStackY_2c = (code *)0x4f124a;
        (**(code **)(*local_8 + 0x48))();
        FUN_004ed13c((int *)local_8[9]);
      }
    }
    (**(code **)(*local_8 + 0x38))();
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004f12a1;
  pcStack_20 = (code *)0x4f1299;
  FUN_00403e30((int *)&local_c);
  return;
}


