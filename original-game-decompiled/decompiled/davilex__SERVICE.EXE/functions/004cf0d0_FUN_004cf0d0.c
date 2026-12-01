
/* ==== FUN_004cf0d0 @ 004cf0d0 ==== 
 * signature: undefined __register FUN_004cf0d0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004cf0d0-004cf1b3
 */

void FUN_004cf0d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  RECT *pRVar5;
  RECT local_20;
  int *local_10;
  uint local_c;
  uint local_8;
  
  DAT_00509c6c = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',param_3);
  (**(code **)(*DAT_00509c6c + 0x40))(DAT_00509c6c,8);
  (**(code **)(*DAT_00509c6c + 0x34))(DAT_00509c6c,8);
  local_10 = (int *)FUN_00421390(DAT_00509c6c);
  TBrush_set_Style((int *)local_10[5],'\0');
  TBrush_set_Color((int *)local_10[5],0x8000000f);
  uVar1 = (**(code **)(*DAT_00509c6c + 0x20))();
  pRVar5 = &local_20;
  uVar2 = (**(code **)(*DAT_00509c6c + 0x2c))();
  FUN_00411228(0,0,uVar2,&pRVar5->left,uVar1);
  FUN_0041c548(local_10,&local_20);
  local_c = 0;
  do {
    local_8 = 0;
    do {
      uVar3 = local_c & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      uVar4 = local_8 & 0x80000001;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
      }
      if (uVar3 == uVar4) {
        FUN_0041ca3c(local_10,local_8,local_c,0x80000014);
      }
      local_8 = local_8 + 1;
    } while (local_8 != 8);
    local_c = local_c + 1;
  } while (local_c != 8);
  return;
}


