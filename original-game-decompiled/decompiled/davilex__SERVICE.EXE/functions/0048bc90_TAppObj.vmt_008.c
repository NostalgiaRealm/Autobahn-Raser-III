
/* ==== TAppObj.vmt_008 @ 0048bc90 ==== 
 * signature: undefined TAppObj.vmt_008(void)
 * body: 0048bc90-0048bd46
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
  pcStack_120 = thunk_FUN_004038d4;
  iStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_124;
  piStack_c = param_2;
  piStack_8 = param_1;
  piStack_10 = (int *)FUN_0048bdb8((int)param_1);
  if (piStack_10 == (int *)piStack_8[3]) {
    FUN_00403168(*piStack_8,abStack_118);
    FUN_00404050(piStack_c,abStack_118);
  }
  else {
    (**(code **)(*piStack_10 + 8))(piStack_10,&uStack_14);
    pcStack_11c = (code *)uStack_14;
    pcStack_120 = (code *)&DAT_0048bd5c;
    iStack_124 = 0x48bcee;
    FUN_00403168(*piStack_8,abStack_118);
    iStack_124 = 0x48bcfc;
    FUN_00404050(&iStack_18,abStack_118);
    iStack_124 = iStack_18;
    FUN_0040416c(piStack_c,3);
  }
  *in_FS_OFFSET = iStack_124;
  pcStack_11c = FUN_0048bd4e;
  pcStack_120 = (code *)0x48bd46;
  FUN_00403e54(&iStack_18,2);
  return;
}


