
/* ==== FUN_0041573c @ 0041573c ==== 
 * signature: undefined __register FUN_0041573c(int param_1)
 * body: 0041573c-004157a5
 */

void FUN_0041573c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a9c8,(int *)&local_8);
    piVar2 = FUN_0040c920((int *)&DAT_0040fffc,'\x01',local_8);
    FUN_0040390c(piVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004157ad;
  pcStack_18 = (code *)0x4157a5;
  FUN_00403e30((int *)&local_8);
  return;
}


