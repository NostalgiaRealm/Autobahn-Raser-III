
/* ==== TFloatField.vmt_02c @ 004672fc ==== 
 * signature: int * __register TFloatField.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004672fc-00467381
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TFloatField_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  int iVar1;
  char extraout_DL;
  char cVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  byte local_24 [32];
  
  bVar6 = 0;
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffc0,in_stack_ffffffc4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TNumericField_vmt_02c(param_1,'\0',param_3);
  FUN_00465dec((int)param_1,6);
  param_1[0x35] = 0xf;
  puVar3 = &DAT_00467384;
  pbVar4 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pbVar4 = *puVar3;
    puVar3 = puVar3 + (uint)bVar6 * -2 + 1;
    pbVar4 = pbVar4 + ((uint)bVar6 * -2 + 1) * 4;
  }
  local_24[(int)(uint)(byte)*PTR_DAT_0050aa2c >> 3] =
       local_24[(int)(uint)(byte)*PTR_DAT_0050aa2c >> 3] | '\x01' << ((byte)*PTR_DAT_0050aa2c & 7);
  pbVar4 = local_24;
  piVar5 = param_1 + 0x22;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar5 = *(int *)pbVar4;
    pbVar4 = pbVar4 + ((uint)bVar6 * -2 + 1) * 4;
    piVar5 = piVar5 + (uint)bVar6 * -2 + 1;
  }
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffc0;
  }
  return param_1;
}


