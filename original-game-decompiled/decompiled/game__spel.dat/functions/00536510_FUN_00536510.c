
/* ==== FUN_00536510 @ 00536510 ==== 
 * signature: undefined4 __stdcall FUN_00536510(void)
 * body: 00536510-005365ac
 */

undefined4 FUN_00536510(void)

{
  void *this;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c62bb;
  local_c = ExceptionList;
  if ((DAT_007a6760 & 1) != 0) {
    return DAT_007a6764;
  }
  DAT_007a6760 = DAT_007a6760 | 1;
  ExceptionList = &local_c;
  this = operator_new(0x30);
  local_4 = 0;
  if (this != (void *)0x0) {
    DAT_007a6764 = FUN_005365e0(this,0,0x3fe00000,0,0x3fe00000);
    ExceptionList = local_c;
    return DAT_007a6764;
  }
  DAT_007a6764 = 0;
  ExceptionList = local_c;
  return 0;
}


