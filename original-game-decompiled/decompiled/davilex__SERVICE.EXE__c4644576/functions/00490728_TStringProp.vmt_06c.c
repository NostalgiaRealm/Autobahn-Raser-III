
/* ==== TStringProp.vmt_06c @ 00490728 ==== 
 * signature: undefined TStringProp.vmt_06c(void)
 * body: 00490728-00490854
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringProp_vmt_06c(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  int iStack_11c;
  int iStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  iStack_118 = 0;
  iStack_11c = 0;
  iStack_10 = 0;
  iStack_14 = 0;
  pcStack_124 = thunk_FUN_0040391c;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  piStack_c = param_2;
  piStack_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403108(*piStack_8,abStack_114);
    FUN_004040fc(&iStack_14,abStack_114);
    FUN_00490bf4((int)piStack_8);
    FUN_00404234(&iStack_10,4);
    FUN_00403ebc(iStack_10);
  }
  cVar1 = (**(code **)(*piStack_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403108(*piStack_8,abStack_114);
    FUN_004040fc(&iStack_11c,abStack_114);
    FUN_00404234(&iStack_118,3);
    FUN_00403ebc(iStack_118);
  }
  FUN_00403f2c(piStack_c,(undefined4 *)piStack_8[0xe]);
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_0049085c;
  pcStack_124 = (code *)0x490847;
  FUN_00403efc(&iStack_11c,2);
  pcStack_124 = (code *)0x490854;
  FUN_00403efc(&iStack_14,2);
  return;
}


