
/* ==== FUN_00486830 @ 00486830 ==== 
 * signature: undefined __register FUN_00486830(int param_1)
 * body: 00486830-004868be
 */

void FUN_00486830(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  _union_2683 local_18;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_18._12_4_ = 0;
  local_18._8_4_ = 0;
  local_18.decVal.Hi32 = 0;
  local_18._0_4_ = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  cVar1 = TParam_get_DataType(param_1);
  if ((cVar1 == '\x01') || (cVar1 == '\x17')) {
    TParam_get_Value(param_1,(VARIANT *)&local_18.n2);
    FUN_004057b8((VARIANTARG *)&local_18.n2,&local_8);
    iVar2 = FUN_00404174(local_8);
    if (0xff < iVar2) goto LAB_004868a1;
  }
  cVar1 = TParam_get_DataType(param_1);
  if ((6 < (byte)(cVar1 - 0xfU)) && (1 < (byte)(cVar1 - 0x1eU))) {
    FUN_00470444(param_1);
  }
LAB_004868a1:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004868c6;
  pcStack_24 = (code *)0x4868b6;
  FUN_0040575c((VARIANTARG *)&local_18.n2);
  pcStack_24 = (code *)0x4868be;
  FUN_00403ed8(&local_8);
  return;
}


