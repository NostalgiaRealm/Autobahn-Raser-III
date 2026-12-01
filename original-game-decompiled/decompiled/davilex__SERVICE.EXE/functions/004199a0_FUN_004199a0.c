
/* ==== FUN_004199a0 @ 004199a0 ==== 
 * signature: undefined __register FUN_004199a0(void)
 * body: 004199a0-004199f4
 */

void FUN_004199a0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x4199b0;
  piVar1 = (int *)FUN_00412384(DAT_0050b628);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = piVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    pcStack_14 = (code *)&stack0xfffffffc;
    do {
      piVar2 = (int *)FUN_00411edc(piVar1,iVar4);
      FUN_00403220(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004199fc;
  pcStack_18 = (code *)0x4199f4;
  FUN_004123e8(DAT_0050b628);
  return;
}


