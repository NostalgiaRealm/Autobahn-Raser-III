
/* ==== TDaviGlyphButton2.vmt_0c8 @ 004fd37c ==== 
 * signature: undefined TDaviGlyphButton2.vmt_0c8(void)
 * body: 004fd37c-004fd464
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviGlyphButton2_vmt_0c8(int *param_1,int param_2)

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
  pcStack_118 = thunk_FUN_0040391c;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  pcVar1 = (code *)&stack0xfffffffc;
  iStack_c = param_2;
  piStack_8 = param_1;
  if (-1 < param_2) {
    piVar2 = FUN_004fca48();
    iVar3 = FUN_00413138(piVar2[9]);
    pcVar1 = pcStack_114;
    if (iStack_c < iVar3) goto LAB_004fd3f3;
  }
  pcStack_114 = pcVar1;
  FUN_00403108(*piStack_8,abStack_110);
  FUN_004040fc(&iStack_10,abStack_110);
  FUN_0040417c(&iStack_10,(undefined4 *)".LoadPropertiesFromKind: Index out of range.");
  FUN_00403ebc(iStack_10);
LAB_004fd3f3:
  piVar2 = FUN_004fca48();
  iVar3 = FUN_004fcc40(piVar2[9],iStack_c);
  TDaviGlyphButton2_set_Glyph((int)piStack_8,*(undefined4 *)(iVar3 + 0x14));
  piVar2 = FUN_004fca48();
  iVar3 = FUN_004fcc40(piVar2[9],iStack_c);
  TGroupBox_set_Caption((int)piStack_8,*(uint **)(iVar3 + 0xc));
  piVar2 = FUN_004fca48();
  iVar3 = FUN_004fcc40(piVar2[9],iStack_c);
  FUN_00403f2c(piStack_8 + 0x1c,*(undefined4 **)(iVar3 + 0x18));
  (**(code **)(*piStack_8 + 0x74))();
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_004fd46c;
  pcStack_118 = (code *)0x4fd464;
  FUN_00403ed8(&iStack_10);
  return;
}


