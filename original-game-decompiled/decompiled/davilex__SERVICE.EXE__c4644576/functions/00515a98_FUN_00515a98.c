
/* ==== FUN_00515a98 @ 00515a98 ==== 
 * signature: undefined FUN_00515a98(void)
 * body: 00515a98-00515b03
 */

void FUN_00515a98(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  uint *puStack_8;
  
  puStack_c = (undefined *)0x0;
  puStack_10 = (undefined *)0x0;
  puStack_14 = (undefined1 *)0x515aac;
  puStack_8 = param_1;
  FUN_00404328((int)param_1);
  puStack_18 = &UNK_00515b04;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&puStack_10);
  FUN_00409bb4(puStack_10,(int *)&puStack_c);
  FUN_004028e8(puStack_c);
  FUN_004028ac();
  FUN_004bdd50(puStack_8);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00515b0b;
  puStack_18 = (undefined *)0x515b03;
  FUN_00403efc((int *)&puStack_10,3);
  return;
}


