
/* ==== FUN_00413094 @ 00413094 ==== 
 * signature: undefined __register FUN_00413094(int * param_1)
 * body: 00413094-004130ed;004130f5-004130f8
 */

void FUN_00413094(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (0 < *(int *)(param_1[2] + 8)) {
    puStack_10 = (undefined1 *)0x4130b0;
    (**(code **)(*param_1 + 0x14))();
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    while (puVar1 = puStack_10, 0 < (int)((undefined4 *)param_1[2])[2]) {
      piVar2 = (int *)FUN_004126a8((undefined4 *)param_1[2]);
      FUN_004031bc(piVar2);
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x4130f5;
    pcStack_14 = (code *)0x4130ed;
    (**(code **)(*param_1 + 0x18))(param_1,*param_1,puVar1);
    return;
  }
  return;
}


