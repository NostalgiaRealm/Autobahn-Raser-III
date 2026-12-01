
/* ==== FUN_0040dba4 @ 0040dba4 ==== 
 * signature: undefined __register FUN_0040dba4(void)
 * body: 0040dba4-0040dbf8
 */

void FUN_0040dba4(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x40dbb4;
  piVar1 = (int *)FUN_0040bc28(DAT_00411620);
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = piVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    pcStack_14 = (code *)&stack0xfffffffc;
    do {
      piVar2 = (int *)FUN_0040b9c0(piVar1,iVar4);
      FUN_004029a4(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040dc00;
  pcStack_18 = (code *)0x40dbf8;
  FUN_0040bc3c(DAT_00411620);
  return;
}


