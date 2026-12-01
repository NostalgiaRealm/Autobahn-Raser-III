
/* ==== FUN_00455bd8 @ 00455bd8 ==== 
 * signature: undefined __register FUN_00455bd8(int param_1, int param_2, int * param_3)
 * body: 00455bd8-00455d9d
 */

void FUN_00455bd8(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 *local_1c;
  undefined4 *local_18;
  char local_11;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_10 = 1;
  local_8 = param_1;
  FUN_00403ec8(param_3,param_2);
  iVar1 = FUN_004040ac(*(int *)(local_8 + 0x204));
  if (0 < iVar1) {
    iVar5 = 1;
    do {
      uVar2 = FUN_00453f30(*(undefined **)(local_8 + 0x204),iVar5);
      local_11 = (char)uVar2;
      if ((byte)(local_11 - 1U) < 2) {
        ppuVar6 = &local_18;
        iVar3 = FUN_004040ac(*param_3);
        FUN_004042b0(*param_3,local_10 + 1,iVar3 - local_10,(int *)ppuVar6);
        puVar7 = local_18;
        FUN_004042b0(*param_3,1,local_10 - 1,(int *)&local_1c);
        FUN_004040f8(param_3,local_1c,puVar7);
      }
      if ((byte)(local_11 - 4U) < 2) {
        local_10 = local_10 + 1;
      }
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar4 = FUN_00454084(*(undefined **)(local_8 + 0x204),1);
  if ((uVar4 & 1) == 0) {
    iVar1 = FUN_004040ac(*param_3);
    local_c = iVar1;
    if (0 < iVar1) {
      iVar5 = 1;
      do {
        if (*(char *)(*param_3 + (local_c - iVar5)) != *(char *)(local_8 + 0x208)) break;
        iVar3 = FUN_004040ac(*param_3);
        FUN_004043dc(param_3,iVar3 - 1);
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    local_10 = 1;
    iVar1 = FUN_004040ac(*param_3);
    if (0 < iVar1) {
      iVar5 = 1;
      do {
        if (*(char *)(*param_3 + -1 + iVar5) != *(char *)(local_8 + 0x208)) break;
        local_10 = local_10 + 1;
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (local_10 != 1) {
      piVar8 = param_3;
      iVar1 = FUN_004040ac(*param_3);
      FUN_004042b0(*param_3,local_10,(iVar1 - local_10) + 1,piVar8);
    }
  }
  if (*(char *)(local_8 + 0x208) != ' ') {
    iVar1 = FUN_004040ac(*param_3);
    local_c = iVar1;
    if (0 < iVar1) {
      iVar5 = 1;
      do {
        if (*(char *)(*param_3 + -1 + iVar5) == *(char *)(local_8 + 0x208)) {
          iVar3 = FUN_0040427c(param_3);
          *(undefined1 *)(iVar3 + -1 + iVar5) = 0x20;
        }
        if (local_c < iVar5) break;
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00455da5;
  pcStack_30 = (code *)0x455d9d;
  FUN_00403e54((int *)&local_1c,2);
  return;
}


