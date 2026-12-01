
/* ==== FUN_004234e0 @ 004234e0 ==== 
 * signature: int __cdecl FUN_004234e0(int param_1, int param_2)
 * body: 004234e0-00423602
 */

int __cdecl FUN_004234e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float local_10;
  int local_c;
  int local_8;
  
  local_10 = 3.4028235e+38;
  local_8 = -1;
  if (param_2 < 0) {
    FUN_004aa350(0,(byte *)s___s___d_Illegal_waypoint__d_pass_005eb3d4);
  }
  iVar1 = *(int *)(param_2 * 0x50 + 0x24 + DAT_00770c68);
  local_c = 0;
  if (iVar1 < 1) {
    return -1;
  }
  do {
    iVar5 = FUN_004afe00((void *)(DAT_00770c68 + param_2 * 0x50),local_c);
    if (param_1 != iVar5) {
      iVar6 = *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80;
      iVar2 = *(int *)(iVar5 * 0xf0 + 0x24 + DAT_00770c00);
      fVar3 = *(float *)(iVar6 + 0x50) - *(float *)(DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8);
      fVar4 = *(float *)(iVar6 + 0x58) - *(float *)(DAT_00795e80 + iVar2 + 0x58 + iVar2 * 0xa8);
      fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
      if (fVar3 < local_10) {
        local_10 = fVar3;
        local_8 = iVar5;
      }
    }
    local_c = local_c + 1;
  } while (local_c < iVar1);
  return local_8;
}


