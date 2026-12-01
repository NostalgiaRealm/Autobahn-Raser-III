
/* ==== FUN_004df4bc @ 004df4bc ==== 
 * signature: undefined __register FUN_004df4bc(undefined4 param_1)
 * body: 004df4bc-004df529
 */

void FUN_004df4bc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  SIZE_T local_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  undefined1 local_2c;
  _MEMORYSTATUS local_28;
  undefined4 local_8;
  
  local_28.dwLength = 0x20;
  local_8 = param_1;
  GlobalMemoryStatus(&local_28);
  local_38 = local_28.dwTotalPhys;
  uStack_34 = 0;
  local_40 = *(undefined4 *)(PTR_DAT_005243ac + 8);
  uStack_3c = 0;
  uVar1 = local_8;
  local_48[0] = FUN_00402c8c();
  local_30 = local_48;
  local_2c = 0x10;
  FUN_0040a7a0("%d Mb",&local_30,0,uVar1);
  return;
}


