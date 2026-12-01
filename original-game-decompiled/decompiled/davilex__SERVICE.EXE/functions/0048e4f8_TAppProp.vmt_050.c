
/* ==== TAppProp.vmt_050 @ 0048e4f8 ==== 
 * signature: undefined TAppProp.vmt_050(void)
 * body: 0048e4f8-0048e5d1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppProp_vmt_050(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  int iStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  iStack_14 = 0;
  iStack_118 = 0;
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  piStack_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403168(*piStack_8,abStack_114);
    FUN_00402d08(abStack_114,(byte *)"\t.IsNull: ");
    FUN_00404050(&iStack_14,abStack_114);
    FUN_0048e788((int)piStack_8);
    FUN_00406310((undefined4 *)PTR_PTR_0050a5f8,&iStack_118);
    FUN_0040416c(&iStack_10,3);
    FUN_00403e14(iStack_10);
  }
  uStack_9 = (*(byte *)(piStack_8 + 0xb) & 4) == 0;
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_0048e5d9;
  pcStack_120 = (code *)0x48e5c4;
  FUN_00403e30(&iStack_118);
  pcStack_120 = (code *)0x48e5d1;
  FUN_00403e54(&iStack_14,2);
  return;
}


