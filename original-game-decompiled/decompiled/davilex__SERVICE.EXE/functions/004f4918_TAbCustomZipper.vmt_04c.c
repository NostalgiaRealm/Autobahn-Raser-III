
/* ==== TAbCustomZipper.vmt_04c @ 004f4918 ==== 
 * signature: undefined TAbCustomZipper.vmt_04c(void)
 * body: 004f4918-004f497e;004f4989-004f4a25
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipper_vmt_04c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *puStack_c;
  int *piStack_8;
  
  pcStack_1c = (code *)0x4f492f;
  puStack_c = param_2;
  piStack_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00403e84(piStack_8 + 0xb,puStack_c);
  if ((*(byte *)(piStack_8 + 8) & 0x10) == 0) {
    pcStackY_2c = thunk_FUN_004036cc;
    uStackY_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_30;
    if ((int *)piStack_8[9] != (int *)0x0) {
      FUN_004ed330((int *)piStack_8[9]);
    }
    *in_FS_OFFSET = uStackY_30;
    FUN_00403220((int *)piStack_8[9]);
    piStack_8[9] = 0;
    if (piStack_8[0xb] != 0) {
      uVar1 = FUN_0040953c((undefined *)piStack_8[0xb]);
      if ((char)uVar1 == '\0') {
        pcStackY_2c = (code *)0x4f49fa;
        iVar2 = FUN_004ef4f4((int *)FUN_004ee118,'\x01',(undefined4 *)piStack_8[0xb],0xffff);
        piStack_8[9] = iVar2;
        pcStackY_2c = (code *)0x4f4a08;
        (**(code **)(*piStack_8 + 0x48))();
      }
      else {
        pcStackY_2c = (code *)0x4f49c8;
        iVar2 = FUN_004ef4f4((int *)FUN_004ee118,'\x01',(undefined4 *)piStack_8[0xb],0x22);
        piStack_8[9] = iVar2;
        pcStackY_2c = (code *)0x4f49d6;
        (**(code **)(*piStack_8 + 0x48))();
        FUN_004ed13c((int *)piStack_8[9]);
      }
    }
    (**(code **)(*piStack_8 + 0x38))();
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004f4a2d;
  pcStack_20 = (code *)0x4f4a25;
  FUN_00403e30((int *)&puStack_c);
  return;
}


