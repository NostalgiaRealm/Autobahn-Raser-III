
/* ==== FUN_004a4ef0 @ 004a4ef0 ==== 
 * signature: undefined FUN_004a4ef0(void)
 * body: 004a4ef0-004a4ef7;004a4f67-004a4fa5
 */

int * FUN_004a4ef0(int *param_1,char param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  int unaff_EBP;
  int *in_FS_OFFSET;
  bool in_CF;
  int in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  int iStack_10;
  undefined4 uStack_c;
  
  cVar1 = (char)param_1;
  if (!in_CF) {
    *(char *)param_1 = (char)*param_1 + cVar1;
    *(char *)param_1 = (char)*param_1 + cVar1;
    cVar1 = '\0';
    if (param_2 != '\0') {
      param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4
                                   );
      param_3 = extraout_ECX;
      cVar1 = extraout_DL;
    }
    iStack_10 = param_3;
    uStack_c._3_1_ = cVar1;
    TAppProp_vmt_010(param_1,'\0',param_3,param_4);
    iVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
    param_1[0xe] = iVar2;
    *(undefined1 *)(param_1 + 0xd) = 0;
    if (uStack_c._3_1_ != '\0') {
      FUN_004035b8(param_1);
      *in_FS_OFFSET = in_stack_ffffffe0;
    }
    return param_1;
  }
  out(0xf5,cVar1);
  *(int *)((int)param_1 + 0x4589fb55) = *(int *)((int)param_1 + 0x4589fb55) + -1;
  uStack_c = thunk_FUN_004038d4;
  iStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_10;
  FUN_00403220(*(int **)(*(int *)(unaff_EBP + -4) + 0x38));
  *in_FS_OFFSET = iStack_10;
  uStack_c = (code *)0x4a4fa5;
  piVar3 = (int *)TAppObjBase_Destroy(*(int **)(unaff_EBP + -4),*(byte *)(unaff_EBP + -5) & 0xfc);
  return piVar3;
}


