
/* ==== FUN_004c52f8 @ 004c52f8 ==== 
 * signature: undefined __register FUN_004c52f8(int param_1, int param_2)
 * body: 004c52f8-004c5462;004c54f3-004c55be;004c55c6-004c55e3
 */

void FUN_004c52f8(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_24c;
  code *pcStackY_248;
  undefined4 uStack_240;
  code *pcStack_23c;
  undefined1 *puStack_238;
  undefined4 uStack_234;
  code *pcStack_230;
  code *pcStack_22c;
  undefined *local_224;
  undefined4 local_220;
  undefined *local_21c;
  int local_218;
  int *local_214;
  int local_210;
  int local_20c;
  int local_208;
  byte local_204 [256];
  byte local_104;
  undefined1 local_103 [255];
  
  pcStack_22c = (code *)&stack0xfffffffc;
  local_224 = (undefined *)0x0;
  local_220 = 0;
  local_21c = (undefined *)0x0;
  pcStack_230 = thunk_FUN_0040391c;
  uStack_234 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_234;
  local_20c = param_2;
  local_208 = param_1;
  if (*(char *)(param_2 + 0x208) == '\x01') {
    local_214 = *(int **)(param_2 + 4);
    puStack_238 = (undefined1 *)0x4c535f;
    pcStack_22c = (code *)&stack0xfffffffc;
    FUN_004148ec(local_214,0);
    do {
      puStack_238 = (undefined1 *)0x4c5375;
      uVar1 = (**(code **)(*local_214 + 4))(local_214,local_103,0x39);
      if (0xff < uVar1) {
        puStack_238 = (undefined1 *)0x4c5381;
        uVar1 = thunk_FUN_00402868(uVar1);
      }
      local_104 = (byte)uVar1;
      puStack_238 = (undefined1 *)0x4c539d;
      FUN_004be89c(&local_104,local_204,0xff);
      puStack_238 = (undefined1 *)0x4c53ae;
      FUN_004040fc((int *)&local_21c,local_204);
      puStack_238 = (undefined1 *)0x4c53bf;
      FUN_004c6950(local_208,local_21c);
    } while (0x38 < local_104);
    *in_FS_OFFSET = uStack_234;
    pcStack_22c = FUN_004c55eb;
    pcStack_230 = (code *)0x4c55e3;
    FUN_00403efc((int *)&local_224,3);
    return;
  }
  if (*(char *)(param_2 + 0x208) == '\x02') {
    puStack_238 = (undefined1 *)0x4c53ec;
    pcStack_22c = (code *)&stack0xfffffffc;
    uVar2 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',0);
    *(undefined4 *)(local_208 + 0xc) = uVar2;
    pcStack_23c = thunk_FUN_0040391c;
    uStack_240 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_240;
    pcStackY_248 = (code *)0x4c5422;
    puStack_238 = &stack0xfffffffc;
    piVar3 = FUN_004bed68((int *)&DAT_004be5fc,'\x01',*(int *)(local_20c + 4),
                          *(int *)(local_208 + 0xc));
    *(int **)(local_208 + 0x10) = piVar3;
    pcStackY_248 = thunk_FUN_0040391c;
    uStackY_24c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_24c;
    FUN_004bf14c(*(int *)(local_208 + 0x10));
    *in_FS_OFFSET = uStackY_24c;
    pcStackY_248 = (code *)0x4c5462;
    FUN_004031bc(*(int **)(local_208 + 0x10));
    return;
  }
  puStack_238 = (undefined1 *)0x4c54ff;
  uVar2 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',0);
  *(undefined4 *)(local_208 + 0xc) = uVar2;
  pcStack_23c = thunk_FUN_0040391c;
  uStack_240 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_240;
  puStack_238 = &stack0xfffffffc;
  FUN_004148ec(*(int **)(local_20c + 4),0);
  (**(code **)(**(int **)(local_208 + 0xc) + 0x5c))
            (*(int **)(local_208 + 0xc),*(undefined4 *)(local_20c + 4));
  iVar4 = (**(code **)(**(int **)(local_208 + 0xc) + 0x14))();
  uVar1 = iVar4 - 1;
  if (SBORROW4(iVar4,1)) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  if (-1 < (int)uVar1) {
    local_218 = uVar1 + 1;
    local_210 = 0;
    do {
      (**(code **)(**(int **)(local_208 + 0xc) + 0xc))
                (*(int **)(local_208 + 0xc),local_210,&local_224);
      FUN_004c6950(local_208,local_224);
      local_210 = local_210 + 1;
      local_218 = local_218 + -1;
    } while (local_218 != 0);
  }
  *in_FS_OFFSET = uStack_240;
  puStack_238 = (undefined1 *)0x4c55c6;
  pcStack_23c = (code *)0x4c55be;
  FUN_004031bc(*(int **)(local_208 + 0xc));
  return;
}


