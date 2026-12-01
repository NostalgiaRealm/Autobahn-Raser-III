
/* ==== FUN_0049010c @ 0049010c ==== 
 * signature: undefined __register FUN_0049010c(int * param_1, int * param_2)
 * body: 0049010c-00490190
 */

void FUN_0049010c(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  ULONG *in_FS_OFFSET;
  VARIANT local_2c;
  undefined1 local_1c [12];
  code *pcStack_10;
  int *local_c;
  int *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar2 = 5;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_1c._8_4_ = thunk_FUN_0040391c;
  local_1c._4_4_ = *in_FS_OFFSET;
  *in_FS_OFFSET = (ULONG)(local_1c + 4);
  local_1c._0_4_ = 0x49013a;
  local_c = param_2;
  local_8 = param_1;
  FUN_00497474(param_1,(VARIANT *)local_1c);
  local_1c._0_4_ = 0x490142;
  bVar1 = FUN_004057b0((short *)local_1c);
  if (bVar1) {
    local_1c._0_4_ = 0x49015a;
    FUN_00403ebc("Assertion failure");
  }
  local_1c._0_4_ = 0x490165;
  FUN_00497474(local_8,&local_2c);
  local_1c._0_4_ = 0x490170;
  FUN_00405228(local_c,&local_2c);
  *in_FS_OFFSET = local_1c._4_4_;
  pcStack_10 = FUN_00490198;
  local_1c._8_4_ = 0x490190;
  FUN_00404910(&local_2c,&DAT_0040111c,2);
  return;
}


