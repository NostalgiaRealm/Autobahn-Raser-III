
/* ==== FUN_004ac754 @ 004ac754 ==== 
 * signature: undefined __register FUN_004ac754(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ac754-004ac7fb;004ac803-004ac81d
 */

void FUN_004ac754(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  if ((*(char *)(*(int *)(param_1 + 4) + 0x129) != '\x01') && (*(char *)(param_1 + 0x14) == '\0')) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))
              (*(int **)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 4) + 0x130));
    return;
  }
  piVar1 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',param_3);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x130);
  (**(code **)(*piVar2 + 0x68))(piVar2,piVar1);
  FUN_00414524(piVar1,0);
  pcStackY_14 = (code *)0x4ac7bc;
  piVar2 = FUN_004a5f88((int *)&DAT_004a581c,'\x01',(int)piVar1,*(int *)(param_1 + 0xc));
  *(int **)(param_1 + 0x10) = piVar2;
  pcStackY_14 = thunk_FUN_004038d4;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_004a6334(*(int *)(param_1 + 0x10));
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x4ac7f3;
  FUN_00403220(*(int **)(param_1 + 0x10));
  pcStackY_14 = (code *)0x4ac7fb;
  FUN_00403220(piVar1);
  return;
}


