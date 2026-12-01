
/* ==== FUN_004cc4cc @ 004cc4cc ==== 
 * signature: undefined __register FUN_004cc4cc(ushort param_1, undefined4 param_2)
 * body: 004cc4cc-004cc54b
 */

void FUN_004cc4cc(ushort param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  int *piVar1;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_20;
  uint local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  undefined4 local_c;
  ushort local_6;
  
  puStack_24 = &stack0xfffffffc;
  local_20 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_1c = (uint)(param_1 >> 8);
  local_18 = 0;
  piVar1 = &local_20;
  local_c = param_2;
  local_6 = param_1;
  FUN_004ce320((uint)(param_1 & 0xff),2,0x30,piVar1);
  local_14 = local_20;
  local_10 = 0xb;
  FUN_0040a7a0("%d.%s",&local_1c,1,piVar1);
  *in_FS_OFFSET = param_2;
  pcStack_28 = FUN_004cc553;
  uStack_2c = 0x4cc54b;
  FUN_00403ed8(&local_20);
  return;
}


