
/* ==== TInterfaceField.vmt_05c @ 0046f708 ==== 
 * signature: undefined TInterfaceField.vmt_05c(void)
 * body: 0046f708-0046f776
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TInterfaceField_vmt_05c(int *param_1,VARIANT *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_c;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  iStack_c = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0046f784(param_1,&iStack_8,param_3);
  if (iStack_8 == 0) {
    FUN_00404dc8(param_2,(VARIANTARG *)PTR_DAT_0052419c);
  }
  else {
    FUN_0046f784(param_1,&iStack_c,extraout_ECX);
    FUN_00405454(param_2,(int *)iStack_c);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046f77e;
  pcStack_1c = (code *)0x46f776;
  FUN_00404910((VARIANTARG *)&iStack_c,"\x0f\bIUnknown",2);
  return;
}


