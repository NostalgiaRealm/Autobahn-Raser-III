
/* ==== TOAEditInterface.vmt_004 @ 004915a0 ==== 
 * signature: undefined __register TOAEditInterface.vmt_004(int param_1)
 * body: 004915a0-00491643
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOAEditInterface_vmt_004(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  _union_2683 local_1c;
  undefined4 *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_1c._12_4_ = 0;
  local_1c._8_4_ = 0;
  local_1c.decVal.Hi32 = 0;
  local_1c._0_4_ = 0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_004033b0(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_00425ab8);
    TLabel_get_Caption(iVar1,(int *)&local_c);
    if (local_c == (undefined4 *)0x0) {
      FUN_0048f864(local_8,*(int **)(local_8 + 0xc));
    }
    else {
      iVar1 = FUN_004033b0(*(int **)(local_8 + 8),(int)&PTR_TWinControl_vmt_000_00425ab8);
      TLabel_get_Caption(iVar1,(int *)&local_c);
      FUN_0040528c((VARIANTARG *)&local_1c.n2,local_c);
      FUN_0048e020(*(int **)(local_8 + 0xc),(undefined4 *)&local_1c);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0049164b;
  pcStack_24 = (code *)0x49163b;
  FUN_00405624((VARIANTARG *)&local_1c.n2);
  pcStack_24 = (code *)0x491643;
  FUN_00403e30((int *)&local_c);
  return;
}


