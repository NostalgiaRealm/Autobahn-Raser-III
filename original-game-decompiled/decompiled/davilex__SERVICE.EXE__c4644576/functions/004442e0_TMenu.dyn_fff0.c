
/* ==== TMenu.dyn_fff0 @ 004442e0 ==== 
 * signature: undefined TMenu.dyn_fff0(void)
 * body: 004442e0-00444381;00444389-0044439a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TMenu_dyn_fff0(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puVar2;
  int iStack_8;
  
  puVar2 = &stack0xfffffffc;
  puStack_20 = (undefined *)0x4442fc;
  GetKeyState(0x10);
  puStack_20 = (undefined *)0x44430e;
  GetKeyState(0x11);
  iStack_8 = FUN_00444038(param_1);
  if (iStack_8 == 0) {
    return 0;
  }
  FUN_00423408(DAT_005257c8,&iStack_8);
  puStack_20 = &UNK_00444382;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0044418c(&iStack_8,0,extraout_ECX,(int)&stack0xfffffffc);
  *in_FS_OFFSET = uStack_24;
  puStack_20 = (undefined *)0x444381;
  uVar1 = FUN_00423400(DAT_005257c8,uStack_24,puVar2);
  return uVar1;
}


