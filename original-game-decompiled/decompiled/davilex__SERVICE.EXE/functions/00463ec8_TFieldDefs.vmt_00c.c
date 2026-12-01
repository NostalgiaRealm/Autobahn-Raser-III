
/* ==== TFieldDefs.vmt_00c @ 00463ec8 ==== 
 * signature: undefined TFieldDefs.vmt_00c(void)
 * body: 00463ec8-00463fae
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
  pcStack_224 = thunk_FUN_004038d4;
  uStack_228 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_228;
  iVar1 = FUN_004033fc(param_1,param_2,0);
  if (iVar1 == param_1[7]) {
    TDefCollection_vmt_00c(param_1,param_2);
  }
  else if (param_2[3] == 0) {
    FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
    pbVar2 = abStack_10c;
    FUN_00403168(*param_2,abStack_20c);
    FUN_0040292c(abStack_20c,2,5,pbVar2);
    FUN_00404050(&iStack_c,abStack_10c);
    iVar3 = iStack_c;
    FUN_00409254(param_2[2] + 1,&iStack_210);
    iVar1 = iStack_210;
    FUN_0040416c(&iStack_8,3);
    (**(code **)(*param_2 + 0x14))(param_2,iStack_8,*param_2,iVar1,iVar3);
  }
  *in_FS_OFFSET = uStack_228;
  pcStack_220 = FUN_00463fb6;
  pcStack_224 = (code *)0x463fa1;
  FUN_00403e30(&iStack_210);
  pcStack_224 = (code *)0x463fae;
  FUN_00403e54(&iStack_c,2);
  return;
}


