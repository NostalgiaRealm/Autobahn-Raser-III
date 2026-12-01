
/* ==== FUN_004aca78 @ 004aca78 ==== 
 * signature: undefined __register FUN_004aca78(int param_1, int param_2)
 * body: 004aca78-004acbd6;004acc67-004acd32;004acd3a-004acd52
 */

void FUN_004aca78(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_244;
  code *pcStackY_240;
  undefined4 uStack_238;
  code *pcStack_234;
  undefined1 *puStack_230;
  undefined4 uStack_22c;
  code *pcStack_228;
  code *pcStack_224;
  undefined *local_21c;
  int local_218;
  int *local_214;
  int local_210;
  int local_20c;
  int local_208;
  byte local_204 [256];
  byte local_104;
  undefined1 local_103 [255];
  
  pcStack_224 = (code *)&stack0xfffffffc;
  local_21c = (undefined *)0x0;
  pcStack_228 = thunk_FUN_004038d4;
  uStack_22c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_22c;
  local_20c = param_2;
  local_208 = param_1;
  if (*(char *)(param_2 + 0x208) == '\x01') {
    local_214 = *(int **)(param_2 + 4);
    puStack_230 = (undefined1 *)0x4acad3;
    pcStack_224 = (code *)&stack0xfffffffc;
    FUN_00414524(local_214,0);
    do {
      puStack_230 = (undefined1 *)0x4acae9;
      uVar1 = (**(code **)(*local_214 + 4))(local_214,local_103,0x39);
      if (0xff < uVar1) {
        puStack_230 = (undefined1 *)0x4acaf5;
        uVar1 = thunk_FUN_00402890(uVar1);
      }
      local_104 = (byte)uVar1;
      puStack_230 = (undefined1 *)0x4acb11;
      FUN_004a5abc(&local_104,local_204,0xff);
      puStack_230 = (undefined1 *)0x4acb22;
      FUN_00404050((int *)&local_21c,local_204);
      puStack_230 = (undefined1 *)0x4acb33;
      FUN_004ae08c(local_208,local_21c);
    } while (0x38 < local_104);
    *in_FS_OFFSET = uStack_22c;
    pcStack_224 = FUN_004acd5a;
    pcStack_228 = (code *)0x4acd52;
    FUN_00403e30((int *)&local_21c);
    return;
  }
  if (*(char *)(param_2 + 0x208) == '\x02') {
    puStack_230 = (undefined1 *)0x4acb60;
    pcStack_224 = (code *)&stack0xfffffffc;
    uVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',0);
    *(undefined4 *)(local_208 + 0xc) = uVar2;
    pcStack_234 = thunk_FUN_004038d4;
    uStack_238 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_238;
    pcStackY_240 = (code *)0x4acb96;
    puStack_230 = &stack0xfffffffc;
    piVar3 = FUN_004a5f88((int *)&DAT_004a581c,'\x01',*(int *)(local_20c + 4),
                          *(int *)(local_208 + 0xc));
    *(int **)(local_208 + 0x10) = piVar3;
    pcStackY_240 = thunk_FUN_004038d4;
    uStackY_244 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_244;
    FUN_004a6334(*(int *)(local_208 + 0x10));
    *in_FS_OFFSET = uStackY_244;
    pcStackY_240 = (code *)0x4acbd6;
    FUN_00403220(*(int **)(local_208 + 0x10));
    return;
  }
  puStack_230 = (undefined1 *)0x4acc73;
  uVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',0);
  *(undefined4 *)(local_208 + 0xc) = uVar2;
  pcStack_234 = thunk_FUN_004038d4;
  uStack_238 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_238;
  puStack_230 = &stack0xfffffffc;
  FUN_00414524(*(int **)(local_20c + 4),0);
  (**(code **)(**(int **)(local_208 + 0xc) + 0x5c))
            (*(int **)(local_208 + 0xc),*(undefined4 *)(local_20c + 4));
  iVar4 = (**(code **)(**(int **)(local_208 + 0xc) + 0x14))();
  uVar1 = iVar4 - 1;
  if (SBORROW4(iVar4,1)) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  if (-1 < (int)uVar1) {
    local_218 = uVar1 + 1;
    local_210 = 0;
    do {
      (**(code **)(**(int **)(local_208 + 0xc) + 0xc))
                (*(int **)(local_208 + 0xc),local_210,&local_21c);
      FUN_004ae08c(local_208,local_21c);
      local_210 = local_210 + 1;
      local_218 = local_218 + -1;
    } while (local_218 != 0);
  }
  *in_FS_OFFSET = uStack_238;
  puStack_230 = (undefined1 *)0x4acd3a;
  pcStack_234 = (code *)0x4acd32;
  FUN_00403220(*(int **)(local_208 + 0xc));
  return;
}


