
/* ==== FUN_004b33f0 @ 004b33f0 ==== 
 * signature: undefined __register FUN_004b33f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004b33f0-004b3526
 */

void FUN_004b33f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HWND hWnd;
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  RECT *pRVar5;
  int nIndex;
  RECT local_28;
  int *local_18;
  undefined4 local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  DAT_00522ac0 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',param_3);
  (**(code **)(*DAT_00522ac0 + 0x40))(DAT_00522ac0,8);
  (**(code **)(*DAT_00522ac0 + 0x34))(DAT_00522ac0,8);
  for (local_10 = *(int **)(*(int *)(param_4 + -4) + 0x24); local_10 != (int *)0x0;
      local_10 = (int *)local_10[9]) {
    nIndex = -0x14;
    hWnd = (HWND)FUN_004386b4(local_10);
    uVar1 = GetWindowLongA(hWnd,nIndex);
    if ((uVar1 & 0x20) != 0x20) break;
  }
  if (local_10 == (int *)0x0) {
    local_14 = 0x8000000f;
  }
  else {
    local_14 = TBrush_get_Color(local_10[0x4c]);
  }
  local_18 = (int *)FUN_00421544(DAT_00522ac0);
  TBrush_set_Style((int *)local_18[5],'\0');
  TBrush_set_Color((int *)local_18[5],local_14);
  uVar2 = (**(code **)(*DAT_00522ac0 + 0x20))();
  pRVar5 = &local_28;
  uVar3 = (**(code **)(*DAT_00522ac0 + 0x2c))();
  FUN_00411840(0,0,uVar3,&pRVar5->left,uVar2);
  FUN_0041cbc0(local_18,&local_28);
  local_c = 0;
  do {
    local_8 = 0;
    do {
      uVar1 = local_c & 0x80000001;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
      }
      uVar4 = local_8 & 0x80000001;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
      }
      if (uVar1 == uVar4) {
        FUN_0041d0b4(local_18,local_8,local_c,0x80000014);
      }
      local_8 = local_8 + 1;
    } while (local_8 != 8);
    local_c = local_c + 1;
  } while (local_c != 8);
  return;
}


