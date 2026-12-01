
/* ==== FUN_00440c7c @ 00440c7c ==== 
 * signature: undefined __register FUN_00440c7c(int * param_1, int param_2, int param_3)
 * body: 00440c7c-00440d67
 */

void FUN_00440c7c(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar3 = param_3;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(int *)(param_3 + 0x58) != 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050aa6c,(int *)&local_8);
    piVar2 = FUN_0040c920((int *)&DAT_0043e5b8,'\x01',local_8);
    FUN_0040390c(piVar2);
    iVar3 = extraout_ECX;
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if (param_1[0x14] == 0) {
    iVar3 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',iVar3);
    param_1[0x14] = iVar3;
  }
  if ((-1 < param_2 + -1) && (param_2 + -1 < *(int *)(param_1[0x14] + 8))) {
    iVar3 = FUN_00411edc((int *)param_1[0x14],param_2 + -1);
    if (*(byte *)(param_3 + 0x31) < *(byte *)(iVar3 + 0x31)) {
      iVar3 = FUN_00411edc((int *)param_1[0x14],param_2 + -1);
      TMenuItem_set_GroupIndex(param_3,*(byte *)(iVar3 + 0x31));
    }
  }
  FUN_0043fdb0((int)param_1,param_2,*(byte *)(param_3 + 0x31));
  FUN_00411f94((int *)param_1[0x14],param_2,param_3);
  *(int **)(param_3 + 0x58) = param_1;
  *(int **)(param_3 + 0x70) = param_1;
  *(code **)(param_3 + 0x6c) = FUN_00440f20;
  if (param_1[10] != 0) {
    FUN_0043fd54(param_1);
  }
  iVar3 = FUN_00440ae0((int)param_1);
  (**(code **)(*param_1 + 0x34))(param_1,iVar3 == 1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00440d6f;
  pcStack_1c = (code *)0x440d67;
  FUN_00403e30((int *)&local_8);
  return;
}


