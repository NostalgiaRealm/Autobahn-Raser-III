
/* ==== FUN_0040bbf8 @ 0040bbf8 ==== 
 * signature: undefined __register FUN_0040bbf8(void)
 * body: 0040bbf8-0040bc4c
 */

void FUN_0040bbf8(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x40bc08;
  puVar1 = (undefined4 *)FUN_0040a03c(DAT_0040e628);
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = puVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    pcStack_14 = (code *)&stack0xfffffffc;
    do {
      piVar2 = (int *)FUN_00409e60(puVar1,iVar4);
      FUN_00402974(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040bc54;
  pcStack_18 = (code *)0x40bc4c;
  FUN_0040a050(DAT_0040e628);
  return;
}


