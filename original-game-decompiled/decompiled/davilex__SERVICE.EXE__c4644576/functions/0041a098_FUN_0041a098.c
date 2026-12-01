
/* ==== FUN_0041a098 @ 0041a098 ==== 
 * signature: undefined __register FUN_0041a098(void)
 * body: 0041a098-0041a0ec
 */

void FUN_0041a098(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x41a0a8;
  puVar1 = (undefined4 *)FUN_00412980(DAT_0052562c);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = puVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    pcStack_14 = (code *)&stack0xfffffffc;
    do {
      piVar2 = (int *)FUN_004125c0(puVar1,iVar4);
      FUN_004031bc(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041a0f4;
  pcStack_18 = (code *)0x41a0ec;
  FUN_004129e4(DAT_0052562c);
  return;
}


