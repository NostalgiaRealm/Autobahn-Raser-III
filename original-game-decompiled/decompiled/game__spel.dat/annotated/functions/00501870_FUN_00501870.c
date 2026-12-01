
/* ==== FUN_00501870 @ 00501870 ==== 
 * signature: undefined4 * __thiscall FUN_00501870(void * this, undefined4 * param_1, int param_2)
 * body: 00501870-0050198e
 */

undefined4 * __thiscall FUN_00501870(void *this,undefined4 *param_1,int param_2)

{
  undefined **local_3c [2];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_24 [24];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c2188;
  local_c = ExceptionList;
  if ((*(int *)((int)this + 0x70) != 0) &&
     ((*(int *)((int)this + 0x74) - *(int *)((int)this + 0x70) & 0xfffffffcU) != 0)) {
    local_30 = *(undefined4 *)(param_2 + 8);
    local_34 = param_2;
    local_2c = 0;
    ExceptionList = &local_c;
    FUN_005a7c83(local_24,0x18,1,FUN_00501990);
    local_3c[0] = &PTR_FUN_005cab14;
    local_4 = 0;
    FUN_00504080(this,param_2);
    FUN_00506c20(local_3c,(int)this + 0x68);
    FUN_005040b0(this,param_2);
    FUN_005040e0((int)this);
    param_1[2] = 2;
    param_1[4] = 1;
    *param_1 = &PTR_FUN_005caa08;
    local_4 = 0xffffffff;
    local_3c[0] = &PTR_FUN_005cab14;
    FUN_005a7d05(local_24,0x18,1,FUN_004f8330);
    ExceptionList = local_c;
    return param_1;
  }
  ExceptionList = &local_c;
  FUN_005040e0((int)this);
  param_1[2] = 2;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_005caa08;
  ExceptionList = local_c;
  return param_1;
}


