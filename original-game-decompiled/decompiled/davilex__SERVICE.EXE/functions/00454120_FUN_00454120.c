
/* ==== FUN_00454120 @ 00454120 ==== 
 * signature: undefined __register FUN_00454120(undefined * param_1, int param_2, undefined1 param_3, int * param_4)
 * body: 00454120-00454326
 */

void FUN_00454120(undefined *param_1,int param_2,undefined1 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  int iVar5;
  int *in_FS_OFFSET;
  int *piVar6;
  int local_28 [2];
  undefined4 *local_20;
  int local_1c;
  undefined1 local_15;
  uint local_14;
  int local_10;
  undefined1 local_9;
  undefined *local_8;
  
  local_20 = (undefined4 *)0x0;
  local_28[1] = 0;
  local_28[0] = 0;
  iVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffc4;
  local_9 = param_3;
  local_8 = param_1;
  FUN_00403ec8(param_4,param_2);
  uVar1 = FUN_00454084(local_8,1);
  local_15 = (undefined1)uVar1;
  if ((uVar1 & 1) == 0) {
    local_14 = 1;
    iVar2 = FUN_004040ac((int)local_8);
    if (0 < iVar2) {
      iVar5 = 1;
      local_1c = iVar2;
      do {
        uVar3 = FUN_00453f30(local_8,iVar5);
        if ((byte)((char)uVar3 - 1U) < 2) {
          FUN_004042b0(*param_4,1,local_14 - 1,(int *)&local_20);
          uVar3 = FUN_00454100(CONCAT31((int3)((uint)local_8 >> 8),local_8[iVar5 + -1]));
          FUN_00403fd4(local_28 + 1,uVar3);
          piVar6 = local_28;
          iVar4 = FUN_004040ac(*param_4);
          FUN_004042b0(*param_4,local_14,(iVar4 - local_14) + 1,piVar6);
          iVar4 = local_28[0];
          FUN_0040416c(param_4,3);
          local_14 = local_14 + 1;
        }
        else if ((byte)((char)uVar3 - 4U) < 2) {
          iVar2 = FUN_004040ac(*param_4);
          if (iVar2 < (int)local_14) {
            FUN_00403fd4((int *)&local_20,CONCAT31((int3)((uint)extraout_EDX >> 8),local_9));
            FUN_004040b4(param_4,local_20);
          }
          local_14 = local_14 + 1;
        }
        iVar5 = iVar5 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      local_1c = 0;
    }
  }
  else {
    local_14 = FUN_004040ac(*param_4);
    iVar2 = FUN_004040ac((int)local_8);
    if (-1 < iVar2 + -1) {
      local_10 = 0;
      local_1c = iVar2;
      do {
        iVar2 = FUN_004040ac((int)local_8);
        iVar2 = iVar2 - local_10;
        iVar5 = FUN_00453f30(local_8,iVar2);
        if ((byte)(iVar5 + -1) < 2) {
          FUN_004042b0(*param_4,1,local_14,(int *)&local_20);
          uVar3 = FUN_00454100(CONCAT31((int3)((uint)local_8 >> 8),local_8[iVar2 + -1]));
          FUN_00403fd4(local_28 + 1,uVar3);
          piVar6 = local_28;
          iVar4 = FUN_004040ac(*param_4);
          FUN_004042b0(*param_4,local_14 + 1,iVar4 - local_14,piVar6);
          iVar4 = local_28[0];
          FUN_0040416c(param_4,3);
        }
        else if ((byte)((char)iVar5 - 4U) < 2) {
          if ((int)local_14 < 1) {
            FUN_00403fd4((int *)&local_20,CONCAT31((int3)((uint)(iVar5 + -1) >> 8),local_9));
            FUN_004040f8(param_4,local_20,(undefined4 *)*param_4);
          }
          else {
            local_14 = local_14 - 1;
          }
        }
        local_10 = local_10 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
    }
  }
  *in_FS_OFFSET = iVar4;
  FUN_00403e54(local_28,3);
  return;
}


