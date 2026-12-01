
/* ==== FUN_00498c50 @ 00498c50 ==== 
 * signature: undefined FUN_00498c50(void)
 * body: 00498c50-00498ce5
 */

void FUN_00498c50(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  iStack_20 = 0;
  puStack_28 = &UNK_00498ce6;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puVar1 = &stack0xfffffffc;
  uStack_c = param_2;
  iStack_8 = param_1;
  if (param_1 == 0) {
    FUN_00403ebc("GetMessage_FieldMustHaveValue:  Parameter cannot be nil");
    puVar1 = puStack_24;
  }
  puStack_24 = puVar1;
  uVar3 = uStack_c;
  iVar2 = FUN_00498790(iStack_8);
  uStack_1c = *(undefined4 *)(iVar2 + 0x24);
  uStack_18 = 0xb;
  iVar2 = FUN_00498790(iStack_8);
  uStack_14 = *(undefined4 *)(iVar2 + 0x24);
  uStack_10 = 0xb;
  FUN_004065fc((undefined4 *)&UNK_00498c48,&iStack_20);
  FUN_0040a7a0(iStack_20,&uStack_1c,1,uVar3);
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_00498ced;
  puStack_28 = (undefined *)0x498ce5;
  FUN_00403ed8(&iStack_20);
  return;
}


