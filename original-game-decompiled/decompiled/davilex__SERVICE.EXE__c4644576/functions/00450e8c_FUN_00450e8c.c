
/* ==== FUN_00450e8c @ 00450e8c ==== 
 * signature: undefined __register FUN_00450e8c(int param_1)
 * body: 00450e8c-00450f3f;00450f55-00450f7a
 */

void FUN_00450e8c(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  uint *local_10;
  char local_9;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = (uint *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x450eb6;
  local_8 = param_1;
  piVar1 = FUN_00450e08(param_1);
  if ((*(char *)(local_8 + 0x78) != '\0') && (*(int *)(local_8 + 0x3c) == 0)) {
    puStack_30 = (undefined1 *)0x450ed2;
    FUN_00451378(local_8);
  }
  puStack_30 = (undefined1 *)0x450edc;
  FUN_0044f16c((int)piVar1,(int *)&local_14);
  puStack_30 = (undefined1 *)0x450ee7;
  FUN_0042fa08(local_14,(int *)&local_10);
  puStack_30 = (undefined1 *)0x450ef4;
  FUN_0045102c(DAT_005257d4,local_10);
  local_9 = '\x01';
  pcStack_34 = thunk_FUN_00403668;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  if (*(short *)(local_8 + 0xda) != 0) {
    puStack_30 = &stack0xfffffffc;
    (**(code **)(local_8 + 0xd8))(*(undefined4 *)(local_8 + 0xdc),local_8,&local_9);
  }
  if (local_9 != '\0') {
    FUN_00450da4();
  }
  *in_FS_OFFSET = uStack_38;
  if (local_9 != '\0') {
    puStack_30 = (undefined1 *)0x450f60;
    WaitMessage();
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00450f82;
  pcStack_28 = (code *)0x450f7a;
  FUN_00403efc((int *)&local_14,2);
  return;
}


