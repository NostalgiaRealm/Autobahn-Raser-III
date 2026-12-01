
/* ==== FUN_0044f050 @ 0044f050 ==== 
 * signature: undefined FUN_0044f050(void)
 * body: 0044f050-0044f0c9;0044f0d1-0044f0d4
 */

void FUN_0044f050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_1c = (undefined *)0x44f065;
  uStack_14 = param_1;
  uStack_10 = param_2;
  uStack_8 = param_3;
  uVar2 = FUN_0044eff8();
  puVar1 = puStack_18;
  if ((char)uVar2 != '\0') {
    puStack_18 = (undefined1 *)0x44f076;
    piStack_c = (int *)FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',puVar1);
    puStack_1c = &UNK_0044f0ca;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_0044eeac(1);
    FUN_0044eeac(2);
    FUN_0044eeac(3);
    FUN_0044eeac(4);
    FUN_0044eeac(5);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x44f0d1;
    puStack_1c = (undefined *)0x44f0c9;
    FUN_004031bc(piStack_c);
    return;
  }
  return;
}


