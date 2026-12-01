
/* ==== FUN_004945dc @ 004945dc ==== 
 * signature: undefined __register FUN_004945dc(char * param_1, int * param_2)
 * body: 004945dc-00494665
 */

void FUN_004945dc(char *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  char *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  char *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_1c = (char *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_10 = -1;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_2 + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_18 = uVar2 + 1;
    local_14 = 0;
    do {
      (**(code **)(*local_c + 0xc))(local_c,local_14,&local_1c);
      iVar1 = FUN_00404394(local_8,local_1c);
      if (iVar1 == 1) {
        local_10 = local_14;
        break;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0049466d;
  pcStack_28 = (code *)0x494665;
  FUN_00403e30((int *)&local_1c);
  return;
}


