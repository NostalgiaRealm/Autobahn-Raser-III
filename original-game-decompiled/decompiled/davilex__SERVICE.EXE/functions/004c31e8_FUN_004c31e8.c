
/* ==== FUN_004c31e8 @ 004c31e8 ==== 
 * signature: undefined __register FUN_004c31e8(int * param_1)
 * body: 004c31e8-004c3255
 */

void FUN_004c31e8(int *param_1)

{
  int *piVar1;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  SIZE_T local_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  undefined1 local_2c;
  _MEMORYSTATUS local_28;
  int *local_8;
  
  local_28.dwLength = 0x20;
  local_8 = param_1;
  GlobalMemoryStatus(&local_28);
  local_38 = local_28.dwTotalPhys;
  uStack_34 = 0;
  local_40 = *(undefined4 *)(PTR_DAT_0050a714 + 8);
  uStack_3c = 0;
  piVar1 = local_8;
  local_48[0] = FUN_00402cc4();
  local_30 = local_48;
  local_2c = 0x10;
  FUN_0040a2bc((byte *)"%d Mb",&local_30,0,piVar1);
  return;
}


