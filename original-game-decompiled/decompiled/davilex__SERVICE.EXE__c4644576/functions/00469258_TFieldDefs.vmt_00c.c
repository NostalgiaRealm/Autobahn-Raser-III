
/* ==== TFieldDefs.vmt_00c @ 00469258 ==== 
 * signature: undefined TFieldDefs.vmt_00c(void)
 * body: 00469258-0046933e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFieldDefs_vmt_00c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  byte *pbVar2;
  int iVar3;
  undefined4 uStack_228;
  code *pcStack_224;
  code *pcStack_220;
  int iStack_210;
  byte abStack_20c [256];
  byte abStack_10c [256];
  int iStack_c;
  int iStack_8;
  
  pcStack_220 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  iStack_c = 0;
  iStack_210 = 0;
  pcStack_224 = thunk_FUN_0040391c;
  uStack_228 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_228;
  iVar1 = FUN_00403398(param_1,param_2,0);
  if (iVar1 == param_1[7]) {
    TDefCollection_vmt_00c((int)param_1,param_2);
  }
  else if (param_2[3] == 0) {
    FUN_00403398(param_1,extraout_EDX,extraout_ECX);
    pbVar2 = abStack_10c;
    FUN_00403108(*param_2,abStack_20c);
    FUN_00402904(abStack_20c,2,5,pbVar2);
    FUN_004040fc(&iStack_c,abStack_10c);
    iVar3 = iStack_c;
    FUN_00409674(param_2[2] + 1,&iStack_210);
    iVar1 = iStack_210;
    FUN_00404234(&iStack_8,3);
    (**(code **)(*param_2 + 0x14))(param_2,iStack_8,*param_2,iVar1,iVar3);
  }
  *in_FS_OFFSET = uStack_228;
  pcStack_220 = FUN_00469346;
  pcStack_224 = (code *)0x469331;
  FUN_00403ed8(&iStack_210);
  pcStack_224 = (code *)0x46933e;
  FUN_00403efc(&iStack_c,2);
  return;
}


