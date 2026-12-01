
/* ==== TMemoFileRefProp.vmt_02c @ 004bd824 ==== 
 * signature: undefined TMemoFileRefProp.vmt_02c(void)
 * body: 004bd824-004bd8cb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoFileRefProp_vmt_02c(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_14;
  undefined *puStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_14 = 0;
  puStack_10 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  uStack_c = param_2;
  piStack_8 = param_1;
  if (param_1[0x11] == 0) {
    FUN_00403ebc("Assertion failure");
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  (**(code **)(*(int *)piStack_8[0x11] + 0x40))();
  cVar2 = (**(code **)(*piStack_8 + 0x50))();
  if (cVar2 == '\0') {
    (**(code **)(*piStack_8 + 0x6c))(piStack_8,&puStack_10);
    uVar3 = FUN_00409920(puStack_10);
    if ((char)uVar3 != '\0') {
      (**(code **)(*piStack_8 + 0x6c))(piStack_8,&iStack_14);
      (**(code **)(*(int *)piStack_8[0x11] + 0x58))((int *)piStack_8[0x11],iStack_14);
    }
  }
  *(undefined1 *)(piStack_8 + 0x10) = 0;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004bd8d3;
  pcStack_1c = (code *)0x4bd8cb;
  FUN_00403efc(&iStack_14,2);
  return;
}


