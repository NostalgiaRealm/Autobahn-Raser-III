
/* ==== FUN_00433950 @ 00433950 ==== 
 * signature: undefined __register FUN_00433950(int * param_1, byte param_2, undefined4 param_3, int param_4)
 * body: 00433950-00433b46;00433b5f-00433bba
 */

void FUN_00433950(int *param_1,byte param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  tagRECT local_20;
  int local_10;
  undefined4 local_c;
  byte local_5;
  
  local_5 = param_2;
  if ((param_2 == 0) || ((&DAT_00507758)[param_2] != (char)param_1[0x18])) {
    iVar4 = *(int *)(param_1[9] + 0x158) + param_1[0x20];
    local_10 = *(int *)(param_1[9] + 0x15c) + param_1[0x1f];
    FUN_00430ecc((int)param_1,&local_20.left);
    if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
      if ((*(byte *)(param_1 + 0x18) & 4) == 0) {
        iVar2 = (int)*(uint *)(param_1[9] + 0x158) >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((*(uint *)(param_1[9] + 0x158) & 1) != 0);
        }
        OffsetRect(&local_20,iVar2,0);
      }
      else {
        OffsetRect(&local_20,*(int *)(param_1[9] + 0x158),0);
      }
    }
    else if ((*(byte *)(param_1 + 0x18) & 4) != 0) {
      local_20.right = local_20.left + iVar4;
    }
    if ((*(byte *)(param_1 + 0x18) & 2) == 0) {
      if ((*(byte *)(param_1 + 0x18) & 8) == 0) {
        iVar2 = (int)*(uint *)(param_1[9] + 0x15c) >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((*(uint *)(param_1[9] + 0x15c) & 1) != 0);
        }
        OffsetRect(&local_20,0,iVar2);
      }
      else {
        OffsetRect(&local_20,0,*(int *)(param_1[9] + 0x15c));
      }
    }
    else if ((*(byte *)(param_1 + 0x18) & 8) != 0) {
      local_20.bottom = local_20.top + local_10;
    }
    FUN_00430eec(param_1,&local_20.left);
    param_1[0x20] = iVar4;
    param_1[0x1f] = local_10;
    if (local_5 == 0) {
      return;
    }
  }
  iVar4 = *(int *)(*(int *)(param_4 + -4) + 8) - **(int **)(param_4 + -4);
  if ((iVar4 < 0) || ((byte)(local_5 - 3) < 2)) {
    iVar4 = param_1[0xe];
  }
  local_10 = *(int *)(*(int *)(param_4 + -4) + 0xc) - *(int *)(*(int *)(param_4 + -4) + 4);
  if ((local_10 < 0) || ((byte)(local_5 - 1) < 2)) {
    local_10 = param_1[0xf];
  }
  uVar3 = **(undefined4 **)(param_4 + -4);
  local_c = *(undefined4 *)(*(int *)(param_4 + -4) + 4);
  if (local_5 == 1) {
    piVar1 = (int *)(*(int *)(param_4 + -4) + 4);
    *piVar1 = *piVar1 + local_10;
  }
  else if (local_5 == 2) {
    piVar1 = (int *)(*(int *)(param_4 + -4) + 0xc);
    *piVar1 = *piVar1 - local_10;
    local_c = *(undefined4 *)(*(int *)(param_4 + -4) + 0xc);
  }
  else if (local_5 == 3) {
    **(int **)(param_4 + -4) = **(int **)(param_4 + -4) + iVar4;
  }
  else if (local_5 == 4) {
    piVar1 = (int *)(*(int *)(param_4 + -4) + 8);
    *piVar1 = *piVar1 - iVar4;
    uVar3 = *(undefined4 *)(*(int *)(param_4 + -4) + 8);
  }
  (**(code **)(*param_1 + 0x80))(param_1,uVar3,local_c,local_10,iVar4);
  iVar2 = param_1[0xe];
  if ((iVar4 != iVar2) || (param_1[0xf] != local_10)) {
    switch(local_5) {
    case 1:
      piVar1 = (int *)(*(int *)(param_4 + -4) + 4);
      *piVar1 = *piVar1 - (local_10 - param_1[0xf]);
      break;
    case 2:
      piVar1 = (int *)(*(int *)(param_4 + -4) + 0xc);
      *piVar1 = *piVar1 + (local_10 - param_1[0xf]);
      break;
    case 3:
      **(int **)(param_4 + -4) = **(int **)(param_4 + -4) - (iVar4 - iVar2);
      break;
    case 4:
      piVar1 = (int *)(*(int *)(param_4 + -4) + 8);
      *piVar1 = *piVar1 + (iVar4 - iVar2);
      break;
    case 5:
      piVar1 = (int *)(*(int *)(param_4 + -4) + 8);
      *piVar1 = *piVar1 + (iVar4 - iVar2);
      piVar1 = (int *)(*(int *)(param_4 + -4) + 0xc);
      *piVar1 = *piVar1 + (local_10 - param_1[0xf]);
    }
  }
  return;
}


