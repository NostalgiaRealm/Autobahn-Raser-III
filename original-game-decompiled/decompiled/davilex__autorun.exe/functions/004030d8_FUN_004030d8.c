
/* ==== FUN_004030d8 @ 004030d8 ==== 
 * signature: undefined __register FUN_004030d8(void)
 * body: 004030d8-0040311d;00403132-00403136
 */

void FUN_004030d8(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_004114a4 != (int *)0x0) {
    iVar1 = *DAT_004114a4;
    iVar4 = 0;
    iVar2 = DAT_004114a4[1];
    pcStack_18 = thunk_FUN_00402c10;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    if (0 < iVar1) {
      do {
        pcVar3 = *(code **)(iVar2 + iVar4 * 8);
        iVar4 = iVar4 + 1;
        DAT_004114a8 = iVar4;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
      } while (iVar4 < iVar1);
    }
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


