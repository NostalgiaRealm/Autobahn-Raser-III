
/* ==== TDaviGlyphButton2.vmt_0cc @ 004e56e0 ==== 
 * signature: undefined TDaviGlyphButton2.vmt_0cc(void)
 * body: 004e56e0-004e57cb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviGlyphButton2_vmt_0cc(int *param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte abStack_110 [256];
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  pcVar1 = (code *)&stack0xfffffffc;
  iStack_c = param_2;
  piStack_8 = param_1;
  if (-1 < param_2) {
    piVar2 = FUN_004e4e4c();
    iVar3 = FUN_00412bc8(piVar2[9]);
    pcVar1 = pcStack_114;
    if (iStack_c < iVar3) goto LAB_004e575a;
  }
  pcStack_114 = pcVar1;
  FUN_00403168(*piStack_8,abStack_110);
  FUN_00402d08(abStack_110,(byte *)",.LoadPropertiesFromKind: Index out of range.");
  FUN_00404050(&iStack_10,abStack_110);
  FUN_00403e14(iStack_10);
LAB_004e575a:
  piVar2 = FUN_004e4e4c();
  iVar3 = FUN_004e5030(piVar2[9],iStack_c);
  TDaviGlyphButton2_set_Glyph((int)piStack_8,*(undefined4 *)(iVar3 + 0x14));
  piVar2 = FUN_004e4e4c();
  iVar3 = FUN_004e5030(piVar2[9],iStack_c);
  TLabel_set_Caption((int)piStack_8,*(uint **)(iVar3 + 0xc));
  piVar2 = FUN_004e4e4c();
  iVar3 = FUN_004e5030(piVar2[9],iStack_c);
  FUN_00403e84(piStack_8 + 0x1d,*(undefined4 **)(iVar3 + 0x18));
  (**(code **)(*piStack_8 + 0x78))();
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_004e57d3;
  pcStack_118 = (code *)0x4e57cb;
  FUN_00403e30(&iStack_10);
  return;
}


