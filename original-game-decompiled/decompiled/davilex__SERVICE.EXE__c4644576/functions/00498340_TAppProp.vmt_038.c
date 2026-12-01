
/* ==== TAppProp.vmt_038 @ 00498340 ==== 
 * signature: undefined __register TAppProp.vmt_038(int * param_1, undefined4 * param_2)
 * body: 00498340-0049839a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppProp_vmt_038(int *param_1,undefined4 *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  _union_2683 local_1c;
  undefined4 *local_c;
  int *local_8;
  
  local_1c._12_4_ = 0;
  local_1c._8_4_ = 0;
  local_1c.decVal.Hi32 = 0;
  local_1c._0_4_ = 0;
  pcStack_20 = (code *)0x498359;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_004053e0((VARIANTARG *)&local_1c.n2,local_c);
  FUN_00497fb0(local_8,(undefined4 *)&local_1c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004983a2;
  pcStack_24 = (code *)0x498392;
  FUN_0040575c((VARIANTARG *)&local_1c.n2);
  pcStack_24 = (code *)0x49839a;
  FUN_00403ed8((int *)&local_c);
  return;
}


