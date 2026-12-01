
/* ==== FUN_004a21c0 @ 004a21c0 ==== 
 * signature: undefined4 * __fastcall FUN_004a21c0(undefined4 * param_1)
 * body: 004a21c0-004a229b
 */

undefined4 * __fastcall FUN_004a21c0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bfeec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004a1540(param_1 + 1);
  local_4 = 0;
  FUN_004a1840(param_1 + 5);
  local_4._0_1_ = 1;
  FUN_005a7c83(param_1 + 8,0x10,0x20,FUN_004093e0);
  *param_1 = &PTR_FUN_005ca27c;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_004a2c60((uint)(DAT_0076d614 == 0),(byte *)s__s___d__Can_t_create_multiple_in_006041c8);
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x99] = 0;
  param_1[0x9c] = 100;
  param_1[0x9a] = 0;
  param_1[0x88] = 0;
  param_1[0x9b] = 0;
  DAT_0076d614 = DAT_0076d614 + 1;
  ExceptionList = local_c;
  return param_1;
}


