
/* ==== TField.vmt_008 @ 00464c7c ==== 
 * signature: undefined __register TField.vmt_008(int * param_1, int * param_2)
 * body: 00464c7c-00464cf1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  _union_2683 local_14;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (param_2 == (int *)0x0) {
    pcStack_20 = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0xb8))();
  }
  else {
    uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00460040);
    if ((char)uVar1 == '\0') {
      TPersistent_vmt_008(param_1,param_2);
    }
    else {
      (**(code **)(*param_2 + 0x5c))(param_2,&local_14);
      (**(code **)(*param_1 + 0x9c))(param_1,&local_14);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00464cf9;
  pcStack_24 = (code *)0x464cf1;
  FUN_00405624((VARIANTARG *)&local_14.n2);
  return;
}


