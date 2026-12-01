
/* ==== TNMHTTP.vmt_060 @ 004ebcf8 ==== 
 * signature: undefined TNMHTTP.vmt_060(void)
 * body: 004ebcf8-004ebd9b;004ebda3-004ebddf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_060(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int *piStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  pcStack_18 = (code *)0x4ebd0f;
  puStack_10 = param_3;
  puStack_c = param_2;
  piStack_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_18 = (code *)0x4ebd17;
  FUN_00404328((int)puStack_10);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x4ebd35;
  pcStack_18 = (code *)&stack0xfffffffc;
  FUN_00403f2c(piStack_8 + 0x40b0,puStack_c);
  if (*(char *)((int)piStack_8 + 0x102b6) != '\0') {
    puStack_24 = (undefined1 *)0x4ebd50;
    piStack_14 = TNMURL_vmt_02c((int *)&PTR_TPersistent_vmt_000_004eb308,'\x01',piStack_8);
    pcStack_28 = thunk_FUN_0040391c;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    if (*(char *)((int)piStack_8 + 0x102b5) == '\0') {
      puStack_24 = &stack0xfffffffc;
      FUN_00403f2c(piStack_14 + 9,puStack_10);
      FUN_004eb5d4((int)piStack_14,(int *)&puStack_10);
    }
    *in_FS_OFFSET = uStack_2c;
    puStack_24 = (undefined1 *)0x4ebda3;
    pcStack_28 = (code *)0x4ebd9b;
    FUN_004031bc(piStack_14);
    return;
  }
  puStack_24 = (undefined1 *)0x4ebdb3;
  FUN_00403f2c(piStack_8 + 0x40ae,puStack_10);
  *(undefined1 *)(piStack_8 + 0x40b1) = 3;
  puStack_24 = (undefined1 *)0x4ebdc5;
  (**(code **)(*piStack_8 + 0x44))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004ebde7;
  pcStack_1c = (code *)0x4ebddf;
  FUN_00403efc((int *)&puStack_10,2);
  return;
}


