
/* ==== TBDEDataSet.vmt_1c4 @ 0048b89c ==== 
 * signature: undefined TBDEDataSet.vmt_1c4(void)
 * body: 0048b89c-0048b93e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_1c4(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar1;
  
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  FUN_0048cef4((int)param_1);
  uVar1 = extraout_ECX;
  if (*(char *)((int)param_1 + 0x1b2) != '\0') {
    FUN_0048e1dc((int)param_1,'\0');
    FUN_0048df04((int)param_1,'\0');
    uVar1 = extraout_ECX_00;
    if (*(char *)((int)param_1 + 0x1f2) != '\0') {
      thunk_FUN_00480675(param_1 + 0x5a);
      uVar1 = extraout_ECX_01;
    }
    if (param_1[0x5a] != 0) {
      thunk_FUN_0048084c(param_1 + 0x5a);
      uVar1 = extraout_ECX_02;
    }
  }
  FUN_004726b8((int)param_1,0,uVar1);
  if (*(char *)((int)param_1 + 0x96) != '\0') {
    (**(code **)(*param_1 + 0xb4))();
  }
  param_1[0x78] = 0;
  *(undefined2 *)((int)param_1 + 0x1b6) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)((int)param_1 + 0x1b1) = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  return;
}


