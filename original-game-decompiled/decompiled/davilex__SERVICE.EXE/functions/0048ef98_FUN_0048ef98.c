
/* ==== FUN_0048ef98 @ 0048ef98 ==== 
 * signature: undefined FUN_0048ef98(void)
 * body: 0048ef98-0048f040
 */

void FUN_0048ef98(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  int *piStack_8;
  int iStack_4;
  
  uVar1 = in((short)CONCAT31((int3)((uint)param_2 >> 8),
                             (byte)param_2 | *(byte *)(param_3 * 3 + 0x6e)));
  *unaff_EDI = uVar1;
  iStack_4 = *(int *)(unaff_ESI + 0x65) * -0x6fbcbeb1;
  pcStack_10 = (code *)&iStack_4;
  puStack_c = (undefined *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  piStack_8 = param_1;
  piVar3 = (int *)FUN_0040c674();
  FUN_0048eae0(piVar3,(int *)&puStack_c);
  FUN_0046e098(puStack_c);
  FUN_004319b8(piStack_8,extraout_EDX,extraout_ECX);
  uVar4 = FUN_00403398(piStack_8,(int)&PTR_TWinControl_vmt_000_0042dac8);
  if ((char)uVar4 != '\0') {
    piVar3 = (int *)FUN_00445850(piStack_8);
    piVar5 = (int *)FUN_004033b0(piStack_8,(int)&PTR_TWinControl_vmt_000_0042dac8);
    TForm_set_ActiveControl(piVar3,piVar5,extraout_ECX_00);
  }
  cVar2 = (**(code **)(**(int **)(param_4 + -4) + 0x54))();
  piVar3 = (int *)(**(code **)(**(int **)(param_4 + -4) + 0x6c))();
  FUN_0048f9f0(piVar3,cVar2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0048f048;
  pcStack_14 = (code *)0x48f040;
  FUN_00403e30((int *)&puStack_c);
  return;
}


