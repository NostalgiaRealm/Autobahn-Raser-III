
/* ==== TLookupProp.vmt_070 @ 004922ac ==== 
 * signature: undefined TLookupProp.vmt_070(void)
 * body: 004922ac-004923a9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLookupProp_vmt_070(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte abStack_110 [256];
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  piStack_c = param_2;
  piStack_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403168(*piStack_8,abStack_110);
    FUN_00402d08(abStack_110,&DAT_004923b8);
    FUN_00402d08(abStack_110,&DAT_004923c4);
    FUN_00404050(&iStack_10,abStack_110);
    FUN_00403e14(iStack_10);
  }
  cVar1 = (**(code **)(*piStack_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403168(*piStack_8,abStack_110);
    FUN_00402d08(abStack_110,&DAT_004923b8);
    FUN_00402d08(abStack_110,&DAT_00492400);
    FUN_00404050(&iStack_10,abStack_110);
    FUN_00403e14(iStack_10);
  }
  FUN_00403ec8(piStack_c,piStack_8[0xc]);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_004923b1;
  pcStack_118 = (code *)0x4923a9;
  FUN_00403e30(&iStack_10);
  return;
}


