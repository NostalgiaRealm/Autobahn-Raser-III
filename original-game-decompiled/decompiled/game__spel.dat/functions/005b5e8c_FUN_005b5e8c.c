
/* ==== FUN_005b5e8c @ 005b5e8c ==== 
 * signature: undefined4 __cdecl FUN_005b5e8c(ushort * param_1, uint * param_2, int * param_3)
 * body: 005b5e8c-005b5ff7
 */

undefined4 __cdecl FUN_005b5e8c(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_1c [3];
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar1 = param_1[5];
  local_10 = *(uint *)(param_1 + 3);
  local_c = *(uint *)(param_1 + 1);
  uVar3 = uVar1 & 0x7fff;
  iVar4 = uVar3 - 0x3fff;
  local_8 = (uint)*param_1 << 0x10;
  if (iVar4 == -0x3fff) {
    iVar4 = 0;
    iVar2 = FUN_005b5de4((int *)&local_10);
    if (iVar2 != 0) {
LAB_005b5fb8:
      uVar5 = 0;
      goto LAB_005b5fba;
    }
    FUN_005b5dd8(&local_10);
  }
  else {
    FUN_005b5dbd((int)local_1c,&local_10);
    iVar2 = FUN_005b5d31((int)&local_10,param_3[2]);
    if (iVar2 != 0) {
      iVar4 = uVar3 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar4 < iVar2 - param_3[2]) {
      FUN_005b5dd8(&local_10);
    }
    else {
      if (iVar2 < iVar4) {
        if (*param_3 <= iVar4) {
          FUN_005b5dd8(&local_10);
          local_10 = local_10 | 0x80000000;
          FUN_005b5dff(&local_10,param_3[3]);
          iVar4 = param_3[5] + *param_3;
          uVar5 = 1;
          goto LAB_005b5fba;
        }
        local_10 = local_10 & 0x7fffffff;
        iVar4 = param_3[5] + iVar4;
        FUN_005b5dff(&local_10,param_3[3]);
        goto LAB_005b5fb8;
      }
      FUN_005b5dbd((int)&local_10,local_1c);
      FUN_005b5dff(&local_10,iVar2 - iVar4);
      FUN_005b5d31((int)&local_10,param_3[2]);
      FUN_005b5dff(&local_10,param_3[3] + 1);
    }
  }
  iVar4 = 0;
  uVar5 = 2;
LAB_005b5fba:
  local_10 = iVar4 << (0x1fU - (char)param_3[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_10;
  if (param_3[4] == 0x40) {
    param_2[1] = local_10;
    *param_2 = local_c;
  }
  else if (param_3[4] == 0x20) {
    *param_2 = local_10;
  }
  return uVar5;
}


