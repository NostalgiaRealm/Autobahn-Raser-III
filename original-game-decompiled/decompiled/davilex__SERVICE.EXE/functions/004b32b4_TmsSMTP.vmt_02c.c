
/* ==== TmsSMTP.vmt_02c @ 004b32b4 ==== 
 * signature: int * __register TmsSMTP.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004b32b4-004b331d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TmsSMTP_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TagSocket_vmt_02c(param_1,'\0',param_3);
  FUN_00403e84(param_1 + 0xd,(undefined4 *)&DAT_004b3328);
  *(undefined2 *)(param_1 + 0xc) = 0x19;
  *(undefined1 *)(param_1 + 0x98) = 0;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


