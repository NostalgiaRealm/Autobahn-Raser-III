
/* ==== TPageControl.set_Style @ 0049bebc ==== 
 * signature: undefined TPageControl.set_Style(void)
 * body: 0049bebc-0049bf25
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_Style(int param_1,char param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined4 *puStack_8;
  
  puStack_c = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_10 = &UNK_0049bf26;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (param_2 != *(char *)(param_1 + 0x209)) {
    puVar1 = &stack0xfffffffc;
    if ((param_2 != '\0') && (puVar1 = &stack0xfffffffc, *(char *)(param_1 + 0x20a) != '\0')) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a7cc,(int *)&puStack_8);
      piVar2 = FUN_0040c920((int *)&DAT_0041032c,'\x01',puStack_8);
      param_1 = FUN_0040390c(piVar2);
      param_2 = extraout_DL;
      puVar1 = puStack_c;
    }
    puStack_c = puVar1;
    *(char *)(param_1 + 0x209) = param_2;
    FUN_004349ac(param_1);
  }
  *in_FS_OFFSET = uStack_14;
  puStack_c = &UNK_0049bf2d;
  puStack_10 = (undefined *)0x49bf25;
  FUN_00403e30((int *)&puStack_8);
  return;
}


