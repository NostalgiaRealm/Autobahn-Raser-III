
/* ==== TPageControl.set_TabPosition @ 004a465c ==== 
 * signature: undefined TPageControl.set_TabPosition(void)
 * body: 004a465c-004a46e6
 * note: Name source: Delphi RTTI property accessor
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi RTTI property accessor */

void TPageControl_set_TabPosition(int param_1,char param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined4 *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_14 = &UNK_004a46e7;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (param_2 != *(char *)(param_1 + 0x20e)) {
    puVar1 = &stack0xfffffffc;
    if ((param_2 != '\0') && (puVar1 = &stack0xfffffffc, *(char *)(param_1 + 0x20d) != '\0')) {
      FUN_004065fc(_DAT_005241c0,(int *)&puStack_8);
      piVar2 = FUN_0040cdec((int *)&DAT_00410938,'\x01',puStack_8);
      FUN_00403954(piVar2);
      param_2 = extraout_DL;
      puVar1 = puStack_10;
    }
    puStack_10 = puVar1;
    *(char *)(param_1 + 0x20e) = param_2;
    if ((*(char *)(param_1 + 0x200) == '\0') && ((param_2 == '\x02' || (param_2 == '\x03')))) {
      FUN_004a441c(param_1,'\x01');
    }
    FUN_00435c64(param_1);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004a46ee;
  puStack_14 = (undefined *)0x4a46e6;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


