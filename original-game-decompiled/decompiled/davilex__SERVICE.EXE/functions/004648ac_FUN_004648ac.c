
/* ==== FUN_004648ac @ 004648ac ==== 
 * signature: undefined __register FUN_004648ac(int param_1, undefined * param_2)
 * body: 004648ac-00464930
 */

void FUN_004648ac(int param_1,undefined *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iVar3;
  int iStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *local_10;
  undefined1 local_c;
  byte *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  puVar1 = &stack0xfffffffc;
  if (param_2 == (undefined *)0x0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a874,(int *)&local_8);
    FUN_004632bc((undefined4 *)local_8,*(int *)(param_1 + 8));
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  iVar3 = 0x4648f0;
  iVar2 = FUN_004649b0(param_1,param_2);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 8);
    FUN_00406310((undefined4 *)PTR_PTR_0050a730,(int *)&local_8);
    local_c = 0xb;
    local_10 = param_2;
    FUN_00463368(local_8,&local_10,0,iVar3);
  }
  *in_FS_OFFSET = iVar3;
  pcStack_20 = FUN_00464938;
  iStack_24 = 0x464930;
  FUN_00403e30((int *)&local_8);
  return;
}


