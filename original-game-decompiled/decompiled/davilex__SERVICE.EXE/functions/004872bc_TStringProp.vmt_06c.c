
/* ==== TStringProp.vmt_06c @ 004872bc ==== 
 * signature: undefined TStringProp.vmt_06c(void)
 * body: 004872bc-004873d1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringProp_vmt_06c(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  iStack_14 = 0;
  pcStack_11c = thunk_FUN_004038d4;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  piStack_c = param_2;
  piStack_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403168(*piStack_8,abStack_114);
    FUN_00402d08(abStack_114,&DAT_004873e0);
    FUN_00404050(&iStack_14,abStack_114);
    FUN_00487750((int)piStack_8);
    FUN_0040416c(&iStack_10,3);
    FUN_00403e14(iStack_10);
  }
  cVar1 = (**(code **)(*piStack_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403168(*piStack_8,abStack_114);
    FUN_00402d08(abStack_114,&DAT_004873e0);
    FUN_00402d08(abStack_114,&DAT_0048742c);
    FUN_00404050(&iStack_10,abStack_114);
    FUN_00403e14(iStack_10);
  }
  FUN_00403ec8(piStack_c,piStack_8[0xc]);
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_004873d9;
  pcStack_11c = (code *)0x4873d1;
  FUN_00403e54(&iStack_14,2);
  return;
}


