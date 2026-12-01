
/* ==== TPageControl.set_TabPosition @ 0049bffc ==== 
 * signature: undefined TPageControl.set_TabPosition(void)
 * body: 0049bffc-0049c086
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
  puStack_14 = &UNK_0049c087;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (param_2 != *(char *)(param_1 + 0x20a)) {
    puVar1 = &stack0xfffffffc;
    if ((param_2 != '\0') && (puVar1 = &stack0xfffffffc, *(char *)(param_1 + 0x209) != '\0')) {
      FUN_00406310(_DAT_0050a528,(int *)&puStack_8);
      piVar2 = FUN_0040c920((int *)&DAT_0041032c,'\x01',puStack_8);
      FUN_0040390c(piVar2);
      param_2 = extraout_DL;
      puVar1 = puStack_10;
    }
    puStack_10 = puVar1;
    *(char *)(param_1 + 0x20a) = param_2;
    if ((*(char *)(param_1 + 0x1fc) == '\0') && ((param_2 == '\x02' || (param_2 == '\x03')))) {
      FUN_0049bdbc(param_1,'\x01');
    }
    FUN_004349ac(param_1);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0049c08e;
  puStack_14 = (undefined *)0x49c086;
  FUN_00403e30((int *)&puStack_8);
  return;
}


