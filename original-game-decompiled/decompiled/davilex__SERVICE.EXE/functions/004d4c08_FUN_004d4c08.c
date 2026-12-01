
/* ==== FUN_004d4c08 @ 004d4c08 ==== 
 * signature: undefined __register FUN_004d4c08(int param_1)
 * body: 004d4c08-004d4ccf
 */

void FUN_004d4c08(int param_1)

{
  int *piVar1;
  LONG LVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_c;
  HWND local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((*(int *)(param_1 + 0x210) != 0) && (*(int *)(param_1 + 0x140) == 0)) {
    local_8 = (HWND)0x0;
    (**(code **)(**(int **)(param_1 + 0x210) + 0xc))();
    if (local_8 == (HWND)0x0) {
      FUN_00406310((undefined4 *)PTR_PTR_0050aa94,(int *)&local_c);
      piVar1 = FUN_0040c920((int *)&DAT_00472200,'\x01',local_c);
      FUN_0040390c(piVar1);
    }
    *(HWND *)(param_1 + 0x140) = local_8;
    LVar2 = GetWindowLongA(local_8,-4);
    *(LONG *)(param_1 + 0x130) = LVar2;
    *(int *)PTR_DAT_0050a7f4 = param_1;
    SetWindowLongA(*(HWND *)(param_1 + 0x140),-4,0x42e750);
    SendMessageA(*(HWND *)(param_1 + 0x140),0,0,0);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004d4cd7;
  pcStack_1c = (code *)0x4d4ccf;
  FUN_00403e30((int *)&local_c);
  return;
}


