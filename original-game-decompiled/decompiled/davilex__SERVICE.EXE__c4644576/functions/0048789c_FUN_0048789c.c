
/* ==== FUN_0048789c @ 0048789c ==== 
 * signature: undefined __register FUN_0048789c(int param_1)
 * body: 0048789c-004878f5
 */

void FUN_0048789c(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x4878b0;
  puVar1 = (undefined4 *)FUN_00412980(*(int *)(param_1 + 4));
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = puVar1[2] + -1;
  pcStack_14 = (code *)&stack0xfffffffc;
  if (-1 < iVar3) {
    do {
      piVar2 = (int *)FUN_004125c0(puVar1,iVar3);
      FUN_004031bc(piVar2);
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004878fd;
  pcStack_18 = (code *)0x4878f5;
  FUN_004129e4(*(int *)(param_1 + 4));
  return;
}


