
/* ==== TDaviKindResource.vmt_02c @ 004fcc64 ==== 
 * signature: int * __register TDaviKindResource.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004fcc64-004fccc2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviKindResource_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TComponent_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_00412f58((int *)&PTR_TPersistent_vmt_000_004fc8f8,'\x01',
                        (int)&PTR_TPersistent_vmt_000_004fc7b4);
  param_1[9] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


