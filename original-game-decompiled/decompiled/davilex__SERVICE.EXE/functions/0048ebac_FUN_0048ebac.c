
/* ==== FUN_0048ebac @ 0048ebac ==== 
 * signature: undefined FUN_0048ebac(void)
 * body: 0048ebac-0048ec64
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048ebac(int param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined4 *puStack_14;
  byte *pbStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_28 = &stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  puStack_14 = (undefined4 *)0x0;
  puStack_2c = &UNK_0048ec65;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puVar1 = &stack0xfffffffc;
  piStack_c = param_2;
  iStack_8 = param_1;
  if (param_1 == 0) {
    FUN_00406310(_DAT_0050a828,(int *)&puStack_14);
    FUN_004040f8((int *)&pbStack_10,(undefined4 *)"GetMessage_FieldMustHaveValue: ",puStack_14);
    FUN_00403e14(pbStack_10);
    puVar1 = puStack_28;
  }
  puStack_28 = puVar1;
  piVar3 = piStack_c;
  iVar2 = FUN_0048e788(iStack_8);
  uStack_24 = *(undefined4 *)(iVar2 + 0x24);
  uStack_20 = 0xb;
  iVar2 = FUN_0048e788(iStack_8);
  uStack_1c = *(undefined4 *)(iVar2 + 0x24);
  uStack_18 = 0xb;
  FUN_00406310((undefined4 *)&UNK_0048eba4,(int *)&pbStack_10);
  FUN_0040a2bc(pbStack_10,&uStack_24,1,piVar3);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_0048ec6c;
  puStack_2c = (undefined *)0x48ec64;
  FUN_00403e54((int *)&puStack_14,2);
  return;
}


