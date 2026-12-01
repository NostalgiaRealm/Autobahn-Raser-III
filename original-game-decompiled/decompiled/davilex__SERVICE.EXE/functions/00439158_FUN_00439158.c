
/* ==== FUN_00439158 @ 00439158 ==== 
 * signature: undefined __register FUN_00439158(int param_1, undefined4 param_2)
 * body: 00439158-004391c0;004391c8-004391cd
 */

void FUN_00439158(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = *(int *)(param_1 + 0x1c);
  puStack_18 = (undefined1 *)0x43917f;
  FUN_004033fc(*(int **)(iVar1 + 0x14),param_2,&local_8);
  if (local_8 != (int *)0x0) {
    *(int *)(iVar1 + 0x38) = param_1;
    pcStack_1c = thunk_FUN_004038d4;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    uVar2 = 0;
    puStack_18 = &stack0xfffffffc;
    FUN_004320a4(local_8,*(int **)(iVar1 + 0x14),0,0);
    *in_FS_OFFSET = uVar2;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    return;
  }
  return;
}


