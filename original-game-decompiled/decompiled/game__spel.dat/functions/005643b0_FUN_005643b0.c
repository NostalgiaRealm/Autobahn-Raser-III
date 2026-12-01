
/* ==== FUN_005643b0 @ 005643b0 ==== 
 * signature: undefined __stdcall FUN_005643b0(void)
 * body: 005643b0-00564432
 */

void FUN_005643b0(void)

{
  int iVar1;
  
  FUN_00564fb0(DAT_007a6c18,8,0x12,0x10000,0x20000);
  FUN_00565190(0x18);
  if (DAT_007a6c48 != 0) {
    FUN_00565190(0x10);
    FUN_00565190(0x18);
  }
  FUN_00565190(0x58);
  FUN_00565190(0xc);
  iVar1 = DAT_007a6dec * 4;
  FUN_00565190(iVar1 + 4);
  FUN_00565190(DAT_007a73a4);
  FUN_00565190(iVar1 + 8);
  FUN_00565900();
  FUN_00565080();
  return;
}


