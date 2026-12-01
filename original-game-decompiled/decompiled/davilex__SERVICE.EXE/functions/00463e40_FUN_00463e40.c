
/* ==== FUN_00463e40 @ 00463e40 ==== 
 * signature: int * __register FUN_00463e40(int * param_1, char param_2, int * param_3)
 * body: 00463e40-00463ec4
 */

int * FUN_00463e40(int *param_1,char param_2,int *param_3)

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
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  uVar1 = FUN_00403398(param_3,(int)FUN_0045f91c);
  if ((char)uVar1 == '\0') {
    iVar2 = FUN_004033b0(param_3,(int)&PTR_TPersistent_vmt_000_00462e70);
  }
  else {
    param_1[0xc] = (int)param_3;
    iVar2 = *(int *)(param_3[1] + 0x1c);
  }
  FUN_00463614(param_1,'\0',iVar2,(int)FUN_0045f91c,(int)param_3);
  if (param_1[0xc] != 0) {
    param_1[10] = (int)param_1;
    param_1[9] = (int)FUN_00464004;
  }
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


