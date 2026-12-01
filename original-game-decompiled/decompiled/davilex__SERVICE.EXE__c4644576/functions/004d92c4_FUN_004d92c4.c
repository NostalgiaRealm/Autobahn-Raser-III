
/* ==== FUN_004d92c4 @ 004d92c4 ==== 
 * signature: undefined __register FUN_004d92c4(int param_1, int param_2)
 * body: 004d92c4-004d93b5;004d93c0-004d93e7
 */

void FUN_004d92c4(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 local_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  puStack_40 = &stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_0040391c;
  local_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_3c;
  pcStack_44 = thunk_FUN_00403668;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  local_18 = param_2;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404090((int *)&local_10,*(char **)(param_2 + 0xc));
  FUN_004d9208(local_10,(int *)&local_14);
  FUN_00404090((int *)(local_8 + 4),*(char **)(local_18 + 4));
  FUN_00403f2c((int *)(local_8 + 0x10),local_14);
  FUN_0040a258(*(char **)(local_18 + 0x24),(int *)&local_1c);
  FUN_00403f2c((int *)(local_8 + 0x14),local_1c);
  *(bool *)(local_8 + 0x1c) = (*(byte *)(local_18 + 0x34) & 4) != 0;
  *(bool *)(local_8 + 0x1d) = (*(byte *)(local_18 + 0x34) & 8) != 0;
  FUN_004096a4((int *)&local_20);
  FUN_00403f2c((int *)(local_8 + 0x20),local_20);
  FUN_0040a258(*(char **)(local_18 + 0x28),(int *)&local_24);
  FUN_00403f2c((int *)(local_8 + 0x18),local_24);
  *in_FS_OFFSET = uStack_48;
  *in_FS_OFFSET = local_3c;
  pcStack_34 = FUN_004d93ef;
  pcStack_38 = (code *)0x4d93da;
  FUN_00403efc((int *)&local_24,3);
  pcStack_38 = (code *)0x4d93e7;
  FUN_00403efc((int *)&local_14,2);
  return;
}


