
/* ==== FUN_004c4fd4 @ 004c4fd4 ==== 
 * signature: undefined __register FUN_004c4fd4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004c4fd4-004c507b;004c5083-004c509d
 */

void FUN_004c4fd4(int param_1,undefined4 param_2,undefined4 param_3)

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
  piVar1 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',param_3);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x130);
  (**(code **)(*piVar2 + 0x68))(piVar2,piVar1);
  FUN_004148ec(piVar1,0);
  pcStackY_14 = (code *)0x4c503c;
  piVar2 = FUN_004bed68((int *)&DAT_004be5fc,'\x01',(int)piVar1,*(int *)(param_1 + 0xc));
  *(int **)(param_1 + 0x10) = piVar2;
  pcStackY_14 = thunk_FUN_0040391c;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_004bf14c(*(int *)(param_1 + 0x10));
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x4c5073;
  FUN_004031bc(*(int **)(param_1 + 0x10));
  pcStackY_14 = (code *)0x4c507b;
  FUN_004031bc(piVar1);
  return;
}


