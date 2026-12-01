
/* ==== FUN_00402f78 @ 00402f78 ==== 
 * signature: undefined __register FUN_00402f78(void)
 * body: 00402f78-00402fbd;00402fd2-00402fd6
 */

void FUN_00402f78(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  iVar3 = DAT_0040e4a8;
  puStack_14 = &stack0xfffffffc;
  if (DAT_0040e4a4 != 0) {
    iVar1 = *(int *)(DAT_0040e4a4 + 4);
    pcStack_18 = thunk_FUN_00402bcc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    while (0 < iVar3) {
      iVar3 = iVar3 + -1;
      pcVar2 = *(code **)(iVar1 + 4 + iVar3 * 8);
      DAT_0040e4a8 = iVar3;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
    }
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


