
/* ==== FUN_004cee20 @ 004cee20 ==== 
 * signature: undefined __register FUN_004cee20(uint param_1, int * param_2)
 * body: 004cee20-004cef04
 */

void FUN_004cee20(uint param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;
  undefined1 local_18;
  undefined4 *local_14;
  undefined1 local_d;
  int *local_c;
  uint local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_28 = 0;
  local_2c = 0;
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))();
  if (*(int *)(local_8 + 8) < iVar1) {
    ppuVar3 = &local_14;
    piVar2 = (int *)(**(code **)(**(int **)(local_8 + 0xc) + 0x18))
                              (*(int **)(local_8 + 0xc),*(undefined4 *)(local_8 + 4));
    iVar1 = FUN_0040334c(piVar2,(int)&DAT_004ce838);
    FUN_004ce8c4(iVar1,&local_28);
    local_24 = local_28;
    local_20 = 0xb;
    (**(code **)(**(int **)(local_8 + 0x10) + 0xc))
              (*(int **)(local_8 + 0x10),*(undefined4 *)(local_8 + 8),&local_2c);
    local_1c = local_2c;
    local_18 = 0xb;
    FUN_0040a7a0("%s\\%s",&local_24,1,ppuVar3);
    FUN_00403f2c(local_c,local_14);
    piVar2 = (int *)(local_8 + 8);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + 1;
    if (SCARRY4(iVar1,1)) {
      thunk_FUN_00402868(local_8);
    }
    local_d = 1;
  }
  else {
    local_d = 0;
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004cef0c;
  pcStack_38 = (code *)0x4ceefc;
  FUN_00403efc(&local_2c,2);
  pcStack_38 = (code *)0x4cef04;
  FUN_00403ed8((int *)&local_14);
  return;
}


