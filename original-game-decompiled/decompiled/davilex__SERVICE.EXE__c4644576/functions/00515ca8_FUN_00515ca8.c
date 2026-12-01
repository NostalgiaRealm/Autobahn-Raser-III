
/* ==== FUN_00515ca8 @ 00515ca8 ==== 
 * signature: undefined FUN_00515ca8(void)
 * body: 00515ca8-00515d4d;00515d7c-00515d91
 */

void FUN_00515ca8(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 *puStack_14;
  undefined *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_28 = &stack0xfffffffc;
  piStack_c = (int *)0x0;
  puStack_10 = (undefined *)0x0;
  puStack_14 = (undefined4 *)0x0;
  puStack_2c = &UNK_00515db4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x515cd2;
  iStack_8 = param_1;
  piStack_c = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',0);
  puStack_38 = &UNK_00515d92;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x515cf4;
  puStack_34 = &stack0xfffffffc;
  FUN_004e60c8(*(undefined4 *)(iStack_8 + 0x584),piStack_c);
  puStack_40 = (undefined1 *)0x515cfc;
  FUN_004ce468((int *)&puStack_14);
  puStack_40 = (undefined1 *)0x515d0c;
  FUN_004041c0((int *)&puStack_10,puStack_14,(undefined4 *)"PRINT.RTF");
  puStack_44 = &UNK_00515d4e;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_40 = &stack0xfffffffc;
  (**(code **)(*piStack_c + 100))(piStack_c,puStack_10);
  piVar1 = *(int **)(*(int *)(iStack_8 + 0x574) + 0x2cc);
  (**(code **)(*piVar1 + 0x58))(piVar1,puStack_10);
  FUN_00409a88(puStack_10);
  *in_FS_OFFSET = uStack_48;
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &UNK_00515d99;
  puStack_38 = (undefined *)0x515d91;
  FUN_004031bc(piStack_c);
  return;
}


