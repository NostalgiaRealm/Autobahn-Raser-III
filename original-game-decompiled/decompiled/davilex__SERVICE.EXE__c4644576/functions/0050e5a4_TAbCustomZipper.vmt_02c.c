
/* ==== TAbCustomZipper.vmt_02c @ 0050e5a4 ==== 
 * signature: undefined TAbCustomZipper.vmt_02c(void)
 * body: 0050e5a4-0050e5f7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TAbCustomZipper_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TAbCustomZipBrowser_vmt_02c(param_1,'\0',param_3);
  TAbZipper_set_CompressionMethodToUse((int)param_1,2);
  TAbZipper_set_DeflationOption((int)param_1,1);
  TAbZipper_set_StoreOptions((int)param_1,5);
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


