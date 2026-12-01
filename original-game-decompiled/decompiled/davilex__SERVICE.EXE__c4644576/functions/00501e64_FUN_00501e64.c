
/* ==== FUN_00501e64 @ 00501e64 ==== 
 * signature: undefined __register FUN_00501e64(int param_1, int param_2)
 * body: 00501e64-00501f16
 */

void FUN_00501e64(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffc8;
  int *piVar7;
  code *pcStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  int local_14;
  undefined1 local_10;
  int local_c;
  int local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = 0;
  pcStack_2c = thunk_FUN_0040391c;
  pcStack_30 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_30;
  iVar6 = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 4) + -1;
  local_c = param_2;
  local_8 = param_1;
  if (-1 < iVar3) {
    do {
      uVar5 = (uint)(iVar3 + iVar6) >> 1;
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 8 + uVar5 * 0xc);
      puVar2 = &stack0xfffffffc;
      if (iVar1 == param_2) goto LAB_00501f01;
      if (iVar1 < param_2) {
        iVar6 = uVar5 + 1;
      }
      else {
        iVar3 = uVar5 - 1;
      }
    } while (iVar6 <= iVar3);
  }
  puVar2 = &stack0xfffffffc;
  if (*(char *)(param_1 + 4) != '\0') {
    local_10 = 0;
    piVar7 = &local_14;
    in_stack_ffffffc8 = 0;
    local_14 = param_2;
    FUN_00501d94(DAT_00525cec,1,&local_18);
    uVar4 = FUN_0040ce28((int)&DAT_00501bac,'\x01',local_18,in_stack_ffffffc8,piVar7);
    FUN_00403954(uVar4);
    puVar2 = puStack_28;
  }
LAB_00501f01:
  puStack_28 = puVar2;
  *in_FS_OFFSET = in_stack_ffffffc8;
  pcStack_30 = FUN_00501f1e;
  FUN_00403ed8(&local_18);
  return;
}


