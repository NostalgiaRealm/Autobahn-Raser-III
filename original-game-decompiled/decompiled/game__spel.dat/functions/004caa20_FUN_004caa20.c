
/* ==== FUN_004caa20 @ 004caa20 ==== 
 * signature: undefined4 __thiscall FUN_004caa20(void * this, int param_1)
 * body: 004caa20-004cabfa
 */

undefined4 __thiscall FUN_004caa20(void *this,int param_1)

{
  int iVar1;
  int local_5c [20];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0bc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004d7120(local_5c,100);
  local_4 = 0;
  *(int *)((int)this + 0x270) = param_1;
  if (DAT_006096c8 < 9) {
    *(undefined4 *)((int)this + 0x278) = 4;
    *(undefined4 *)((int)this + 0x2b9) = 1;
    iVar1 = FUN_004ca7b0(this,0xf2086b20,0x11cf259f,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      local_4 = 0xffffffff;
      FUN_004d7320(local_5c);
      ExceptionList = local_c;
      return 0;
    }
  }
  else {
    *(undefined4 *)((int)this + 0x278) = 1;
    iVar1 = FUN_004ca7b0(this,0x84e63de0,0x11cf46aa,0x6f81,0x6e1520c0);
    if (iVar1 != 0) {
      FUN_004c9c40(param_1);
      FUN_004d9360((byte *)s___s___d_Could_not_create_HAL_dev_00607ecc);
      *(undefined4 *)((int)this + 0x278) = 3;
      iVar1 = FUN_004ca7b0(this,0xa4665c60,0x11cf2673,0xaa001aa3,0x5633b900);
      if (iVar1 != 0) {
        FUN_004c9c40(iVar1);
        FUN_004d9360((byte *)s___s___d_Could_not_create_RGB_dev_00607ea0);
        local_4 = 0xffffffff;
        FUN_004d7320(local_5c);
        ExceptionList = local_c;
        return 0;
      }
    }
  }
  *(undefined4 *)((int)this + 0x274) = 1;
  FUN_004cae40(this);
  FUN_004ca300((int)this);
  FUN_004cadd0();
  local_4 = 0xffffffff;
  FUN_004d7320(local_5c);
  ExceptionList = local_c;
  return 1;
}


