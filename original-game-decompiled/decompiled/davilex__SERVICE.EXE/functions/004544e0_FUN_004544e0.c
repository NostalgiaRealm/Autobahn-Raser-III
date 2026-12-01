
/* ==== FUN_004544e0 @ 004544e0 ==== 
 * signature: undefined __register FUN_004544e0(undefined * param_1, int param_2, int param_3, int * param_4, undefined1 param_5, int param_6, int param_7)
 * body: 004544e0-0045465e
 */

void FUN_004544e0(undefined *param_1,int param_2,int param_3,int *param_4,undefined1 param_5,
                 int param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 uVar3;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  undefined1 local_d;
  int local_c;
  undefined *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_c = param_3;
  local_8 = param_1;
  if (param_7 - param_3 < param_6) {
    pcStack_2c = (code *)&stack0xfffffffc;
    uVar1 = FUN_00454084(param_1,1);
    local_d = (undefined1)uVar1;
    iVar2 = param_7;
    if ((uVar1 & 1) != 0) {
      iVar2 = local_c;
    }
    local_14 = iVar2 - 1;
    FUN_004042b0(param_2,1,local_14,param_4);
    iVar2 = param_6 - (param_7 - local_c);
    uVar3 = extraout_EDX;
    if (0 < iVar2) {
      do {
        FUN_00403fd4((int *)&local_18,CONCAT31((int3)((uint)uVar3 >> 8),param_5));
        FUN_004040b4(param_4,local_18);
        iVar2 = iVar2 + -1;
        uVar3 = extraout_EDX_00;
      } while (iVar2 != 0);
    }
    ppuVar4 = &local_18;
    uVar1 = FUN_004040ac(param_2);
    FUN_004042b0(param_2,local_14 + 1,uVar1,(int *)ppuVar4);
    FUN_004040b4(param_4,local_18);
  }
  else if (param_6 < param_7 - param_3) {
    pcStack_2c = (code *)&stack0xfffffffc;
    uVar1 = FUN_00454084(param_1,1);
    local_d = (undefined1)uVar1;
    if ((uVar1 & 1) == 0) {
      ppuVar4 = &local_18;
      uVar1 = FUN_004040ac(param_2);
      FUN_004042b0(param_2,param_7,uVar1,(int *)ppuVar4);
      puVar5 = local_18;
      FUN_004042b0(param_2,1,(local_c + param_6) - 1,(int *)&local_1c);
      FUN_004040f8(param_4,local_1c,puVar5);
    }
    else {
      ppuVar4 = &local_18;
      uVar1 = FUN_004040ac(param_2);
      FUN_004042b0(param_2,param_7 - param_6,uVar1,(int *)ppuVar4);
      puVar5 = local_18;
      FUN_004042b0(param_2,1,local_c - 1,(int *)&local_1c);
      FUN_004040f8(param_4,local_1c,puVar5);
    }
  }
  else {
    FUN_00403ec8(param_4,param_2);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00454666;
  pcStack_30 = (code *)0x45465e;
  FUN_00403e54((int *)&local_1c,2);
  return;
}


