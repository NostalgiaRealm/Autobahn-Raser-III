
/* ==== FUN_004fa0c8 @ 004fa0c8 ==== 
 * signature: undefined FUN_004fa0c8(void)
 * body: 004fa0c8-004fa261
 */

void FUN_004fa0c8(int *param_1,int *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  char *pcStack_130;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  int iStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_11c = &stack0xfffffffc;
  iStack_118 = 0;
  iStack_10 = 0;
  iStack_14 = 0;
  puStack_120 = &UNK_004fa262;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  puVar2 = &stack0xfffffffc;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 != (int *)0x0) {
    uVar3 = FUN_00403334(param_2,(int)&PTR_TAppObjBase_vmt_000_004bc3a4);
    puVar2 = puStack_11c;
    if ((char)uVar3 == '\0') {
      FUN_00403108(*piStack_8,abStack_114);
      FUN_004040fc(&iStack_14,abStack_114);
      pcStack_130 = "AppProp-type not supported by control";
      FUN_00404234(&iStack_10,3);
      FUN_00403ebc(iStack_10);
      puVar2 = puStack_11c;
    }
  }
  puStack_11c = puVar2;
  FUN_0049a298((undefined4 *)piStack_8[0x80],(int)piStack_c);
  if (piStack_c == (int *)0x0) {
    if ((char)piStack_8[0x82] != '\0') {
      TGroupBox_set_Caption((int)piStack_8,(uint *)0x0);
    }
  }
  else {
    cVar1 = (char)piStack_8[0x82];
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        iVar4 = FUN_004fa3fc((int)piStack_8);
        iVar4 = FUN_00498790(iVar4);
        TGroupBox_set_Caption((int)piStack_8,*(uint **)(iVar4 + 0x20));
      }
      else if (cVar1 == '\x02') {
        iVar4 = FUN_004fa3fc((int)piStack_8);
        iVar4 = FUN_00498790(iVar4);
        TGroupBox_set_Caption((int)piStack_8,*(uint **)(iVar4 + 0x24));
      }
      else if (cVar1 == '\x03') {
        iVar4 = FUN_004fa3fc((int)piStack_8);
        iVar4 = FUN_00498790(iVar4);
        TGroupBox_set_Caption((int)piStack_8,*(uint **)(iVar4 + 0x28));
      }
      else {
        FUN_00403108(*piStack_8,abStack_114);
        FUN_004040fc(&iStack_118,abStack_114);
        FUN_0040417c(&iStack_118,(undefined4 *)".SetAppProp: Wrong CheckBoxDisplayKind");
        FUN_00403ebc(iStack_118);
      }
    }
  }
  *in_FS_OFFSET = pcStack_130;
  FUN_00403ed8(&iStack_118);
  FUN_00403efc(&iStack_14,2);
  return;
}


