
/* ==== FUN_00468110 @ 00468110 ==== 
 * signature: undefined FUN_00468110(void)
 * body: 00468110-00468117
 */

void FUN_00468110(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
                 int param_6,undefined4 *param_7)

{
  undefined4 *extraout_ECX;
  undefined1 *unaff_EBP;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *puStack_8;
  
  if (unaff_EDI == -1) {
    *(char *)((int)in_FS_OFFSET + (int)param_1) =
         *(char *)((int)in_FS_OFFSET + (int)param_1) + (char)param_1;
    *(char *)param_1 = (char)*param_1 + (char)param_1;
    unaff_EBP = &stack0xfffffffc;
    if ((char)param_2 != '\0') {
      puStack_8 = param_3;
      param_1 = (int *)FUN_004034fc((int)param_1,(char)param_2,param_3,in_stack_ffffffe0,
                                    in_stack_ffffffe4);
      param_3 = extraout_ECX;
    }
    puStack_8 = param_3;
    FUN_00404328((int)param_3);
    FUN_00404328((int)param_7);
    puStack_8 = (undefined4 *)*in_FS_OFFSET;
    *in_FS_OFFSET = &puStack_8;
    FUN_00403f2c(param_1 + 5,param_7);
    param_1[3] = param_6;
    param_1[4] = param_5;
    param_1[6] = param_4;
    FUN_0040cdec(param_1,'\0',puStack_8);
    param_1 = (int *)0x0;
    param_2 = puStack_8;
  }
  *(undefined4 **)((int)in_FS_OFFSET + (int)param_1) = param_2;
  FUN_00403ed8((int *)(unaff_EBP + -4));
  FUN_00403ed8((int *)(unaff_EBP + 0x14));
  return;
}


