
/* ==== FUN_004691d0 @ 004691d0 ==== 
 * signature: int * __register FUN_004691d0(int * param_1, char param_2, int * param_3)
 * body: 004691d0-00469254
 */

int * FUN_004691d0(int *param_1,char param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  uVar1 = FUN_00403334(param_3,(int)FUN_00463ad8);
  if ((char)uVar1 == '\0') {
    iVar2 = FUN_0040334c(param_3,(int)&PTR_TPersistent_vmt_000_00467c08);
  }
  else {
    param_1[0xe] = (int)param_3;
    iVar2 = *(int *)(param_3[1] + 0x1c);
  }
  FUN_00468984(param_1,'\0',iVar2,(int)FUN_00463ad8,(int)param_3);
  if (param_1[0xe] != 0) {
    param_1[0xb] = (int)param_1;
    param_1[10] = (int)FUN_00469394;
  }
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


