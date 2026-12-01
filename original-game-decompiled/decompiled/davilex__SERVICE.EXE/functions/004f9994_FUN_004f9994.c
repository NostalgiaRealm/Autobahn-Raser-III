
/* ==== FUN_004f9994 @ 004f9994 ==== 
 * signature: undefined __register FUN_004f9994(int param_1, int * param_2)
 * body: 004f9994-004f9a97
 */

void FUN_004f9994(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 local_28;
  undefined1 local_24;
  undefined *local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined *)0x0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_2 + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_18 = uVar2 + 1;
    local_10 = 0;
    do {
      local_14 = FUN_004a1620(*(int *)(*(int *)(local_8 + 0x2d8) + 0x208));
      (**(code **)(*local_c + 0xc))(local_c,local_10,&local_20);
      FUN_0040988c(local_20,(int *)&local_1c);
      FUN_004a1174(local_14,local_1c);
      ppuVar3 = &local_1c;
      (**(code **)(*local_c + 0xc))(local_c,local_10,&local_1c);
      local_28 = FUN_004cae9c((undefined *)local_1c);
      local_24 = 0;
      FUN_0040a2bc((byte *)"%d kB",&local_28,0,(int *)ppuVar3);
      (**(code **)(**(int **)(local_14 + 8) + 0x34))(*(int **)(local_14 + 8),local_1c);
      (**(code **)(*local_c + 0xc))(local_c,local_10,&local_1c);
      (**(code **)(**(int **)(local_14 + 8) + 0x34))(*(int **)(local_14 + 8),local_1c);
      local_10 = local_10 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004f9a9f;
  pcStack_34 = (code *)0x4f9a97;
  FUN_00403e54((int *)&local_20,2);
  return;
}


