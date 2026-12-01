
/* ==== TAppObj.vmt_008 @ 004959c8 ==== 
 * signature: undefined TAppObj.vmt_008(void)
 * body: 004959c8-00495a7e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObj_vmt_008(int *param_1,int *param_2)

{
  int *in_FS_OFFSET;
  int iStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  byte abStack_118 [256];
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  uStack_14 = 0;
  iStack_18 = 0;
  pcStack_120 = thunk_FUN_0040391c;
  iStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_124;
  piStack_c = param_2;
  piStack_8 = param_1;
  piStack_10 = (int *)FUN_00495b70((int)param_1);
  if (piStack_10 == (int *)piStack_8[3]) {
    FUN_00403108(*piStack_8,abStack_118);
    FUN_004040fc(piStack_c,abStack_118);
  }
  else {
    (**(code **)(*piStack_10 + 8))(piStack_10,&uStack_14);
    pcStack_11c = (code *)uStack_14;
    pcStack_120 = (code *)&DAT_00495a94;
    iStack_124 = 0x495a26;
    FUN_00403108(*piStack_8,abStack_118);
    iStack_124 = 0x495a34;
    FUN_004040fc(&iStack_18,abStack_118);
    iStack_124 = iStack_18;
    FUN_00404234(piStack_c,3);
  }
  *in_FS_OFFSET = iStack_124;
  pcStack_11c = FUN_00495a86;
  pcStack_120 = (code *)0x495a7e;
  FUN_00403efc(&iStack_18,2);
  return;
}


