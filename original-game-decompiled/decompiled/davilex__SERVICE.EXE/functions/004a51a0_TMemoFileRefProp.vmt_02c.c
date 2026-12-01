
/* ==== TMemoFileRefProp.vmt_02c @ 004a51a0 ==== 
 * signature: undefined TMemoFileRefProp.vmt_02c(void)
 * body: 004a51a0-004a523f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoFileRefProp_vmt_02c(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *puStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcVar1 = (code *)&stack0xfffffffc;
  uStack_c = param_2;
  piStack_8 = param_1;
  if (param_1[0xe] == 0) {
    FUN_00403e14("Assertion failure");
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  (**(code **)(*(int *)piStack_8[0xe] + 0x40))();
  cVar2 = (**(code **)(*piStack_8 + 0x50))();
  if (cVar2 == '\0') {
    (**(code **)(*piStack_8 + 0x6c))(piStack_8,&puStack_10);
    uVar3 = FUN_0040953c(puStack_10);
    if ((char)uVar3 != '\0') {
      (**(code **)(*piStack_8 + 0x6c))(piStack_8,&puStack_10);
      (**(code **)(*(int *)piStack_8[0xe] + 0x58))((int *)piStack_8[0xe],puStack_10);
    }
  }
  *(undefined1 *)(piStack_8 + 0xd) = 0;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004a5247;
  pcStack_18 = (code *)0x4a523f;
  FUN_00403e30((int *)&puStack_10);
  return;
}


