
/* ==== entry @ 0040f820 ==== 
 * signature: undefined __register entry(void)
 * body: 0040f820-0040f8ca;0040f8d5-0040f8f0
 */

void entry(void)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *local_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  iVar2 = 5;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puStack_1c = (undefined1 *)0x40f83c;
  FUN_00405438(&DAT_0040f7a8);
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_2c = thunk_FUN_00402c10;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  puStack_1c = &stack0xfffffffc;
  FUN_0040f464((int *)&local_2c);
  FUN_00403a68(0x411634,(int)&local_2c,(int)&DAT_0040ef6c);
  cVar1 = FUN_0040f0e8("_MsiPromptForCD");
  if (cVar1 != '\0') {
    cVar1 = FUN_0040f0e8(DAT_00411640);
    if (cVar1 != '\0') {
      cVar1 = FUN_0040f148(DAT_00411644);
      if (cVar1 != '\0') {
        cVar1 = FUN_0040f320(DAT_00411634,DAT_00411638,DAT_0041163c);
        if (cVar1 != '\0') {
          FUN_0040f6f0(&DAT_00411634);
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &DAT_0040f8f8;
  pcStack_20 = (code *)0x40f8f0;
  FUN_00403950((int)&local_2c,(int)&DAT_0040ef6c);
  return;
}


