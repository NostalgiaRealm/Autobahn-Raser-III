
/* ==== TUniqueStringList.vmt_034 @ 004779fc ==== 
 * signature: undefined TUniqueStringList.vmt_034(void)
 * body: 004779fc-00477add
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TUniqueStringList_vmt_034(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 *puStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  byte abStack_118 [256];
  int iStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  iStack_18 = 0;
  pcStack_120 = thunk_FUN_0040391c;
  puStack_124 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_124;
  puStack_c = param_2;
  piStack_8 = param_1;
  if (((char)param_1[6] == '\0') && (*(char *)((int)param_1 + 0x19) != '\x01')) {
    pcStack_11c = (code *)&stack0xfffffffc;
    iStack_10 = (**(code **)(*param_1 + 0x50))(param_1,param_2);
    if (iStack_10 == -1) {
      iStack_10 = TStringList_vmt_034(piStack_8,puStack_c,extraout_ECX);
    }
    else if (*(char *)((int)piStack_8 + 0x19) == '\x02') {
      FUN_00403108(*piStack_8,abStack_118);
      FUN_004040fc(&iStack_18,abStack_118);
      puStack_124 = puStack_c;
      FUN_00404234((int *)&puStack_14,4);
      piVar1 = FUN_0040cdec((int *)&DAT_00410770,'\x01',puStack_14);
      FUN_00403954(piVar1);
    }
  }
  else {
    iStack_10 = TStringList_vmt_034(param_1,param_2,0);
  }
  *in_FS_OFFSET = puStack_124;
  pcStack_11c = FUN_00477ae5;
  pcStack_120 = (code *)0x477add;
  FUN_00403efc(&iStack_18,2);
  return;
}


