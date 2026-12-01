
/* ==== FUN_004bd508 @ 004bd508 ==== 
 * signature: undefined FUN_004bd508(void)
 * body: 004bd508-004bd50f;004bd57f-004bd5bd
 */

int * FUN_004bd508(int *param_1,char param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  int unaff_EBP;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  bool in_CF;
  float10 in_ST0;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_c;
  code *pcStack_8;
  
  if (!in_CF) {
    *(char *)param_1 = (char)*param_1 + (char)param_1;
    *(char *)param_1 = (char)*param_1 + (char)param_1;
    cVar3 = '\0';
    if (param_2 != '\0') {
      param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4
                                   );
      param_3 = extraout_ECX;
      cVar3 = extraout_DL;
    }
    pcStack_8 = (code *)param_1;
    uStack_c._3_1_ = cVar3;
    TAppProp_vmt_010(param_1,'\0',param_3,param_4);
    iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
    *(int *)((int)pcStack_8 + 0x44) = iVar1;
    *(undefined1 *)((int)pcStack_8 + 0x40) = 0;
    if (uStack_c._3_1_ != '\0') {
      FUN_00403554((int *)pcStack_8);
      *in_FS_OFFSET = in_stack_ffffffe0;
    }
    return (int *)pcStack_8;
  }
  *(float *)(unaff_EDI + -0xc) = (float)in_ST0;
  *(int *)((int)param_1 + 0x4589fb55) = *(int *)((int)param_1 + 0x4589fb55) + -1;
  pcStack_8 = thunk_FUN_0040391c;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_004031bc(*(int **)(*(int *)(unaff_EBP + -4) + 0x44));
  *in_FS_OFFSET = uStack_c;
  pcStack_8 = (code *)0x4bd5bd;
  piVar2 = (int *)TAppObjBase_Destroy(*(int **)(unaff_EBP + -4),*(byte *)(unaff_EBP + -5) & 0xfc);
  return piVar2;
}


