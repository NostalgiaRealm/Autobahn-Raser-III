
/* ==== FUN_00458938 @ 00458938 ==== 
 * signature: undefined __register FUN_00458938(int param_1, undefined4 * param_2, int * param_3)
 * body: 00458938-00458afd
 */

void FUN_00458938(int param_1,undefined4 *param_2,int *param_3)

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
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_10 = 1;
  local_8 = param_1;
  FUN_00403f2c(param_3,param_2);
  iVar1 = FUN_00404174(*(int *)(local_8 + 0x208));
  if (0 < iVar1) {
    iVar5 = 1;
    do {
      uVar2 = FUN_00456c4c(*(undefined **)(local_8 + 0x208),iVar5);
      local_11 = (char)uVar2;
      if ((byte)(local_11 - 1U) < 2) {
        ppuVar6 = &local_18;
        iVar3 = FUN_00404174(*param_3);
        FUN_0040437c(*param_3,local_10 + 1,iVar3 - local_10,(int *)ppuVar6);
        puVar7 = local_18;
        FUN_0040437c(*param_3,1,local_10 - 1,(int *)&local_1c);
        FUN_004041c0(param_3,local_1c,puVar7);
      }
      if ((byte)(local_11 - 4U) < 2) {
        local_10 = local_10 + 1;
      }
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar4 = FUN_00456da0(*(undefined **)(local_8 + 0x208),1);
  if ((uVar4 & 1) == 0) {
    iVar1 = FUN_00404174(*param_3);
    local_c = iVar1;
    if (0 < iVar1) {
      iVar5 = 1;
      do {
        if (*(char *)(*param_3 + (local_c - iVar5)) != *(char *)(local_8 + 0x20c)) break;
        iVar3 = FUN_00404174(*param_3);
        FUN_004044a8(param_3,iVar3 - 1);
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    local_10 = 1;
    iVar1 = FUN_00404174(*param_3);
    if (0 < iVar1) {
      iVar5 = 1;
      do {
        if (*(char *)(*param_3 + -1 + iVar5) != *(char *)(local_8 + 0x20c)) break;
        local_10 = local_10 + 1;
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (local_10 != 1) {
      piVar8 = param_3;
      iVar1 = FUN_00404174(*param_3);
      FUN_0040437c(*param_3,local_10,(iVar1 - local_10) + 1,piVar8);
    }
  }
  if (*(char *)(local_8 + 0x20c) != ' ') {
    iVar1 = FUN_00404174(*param_3);
    local_c = iVar1;
    if (0 < iVar1) {
      iVar5 = 1;
      do {
        if (*(char *)(*param_3 + -1 + iVar5) == *(char *)(local_8 + 0x20c)) {
          iVar3 = FUN_00404344(param_3);
          *(undefined1 *)(iVar3 + -1 + iVar5) = 0x20;
        }
        if (local_c < iVar5) break;
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00458b05;
  pcStack_30 = (code *)0x458afd;
  FUN_00403efc((int *)&local_1c,2);
  return;
}


