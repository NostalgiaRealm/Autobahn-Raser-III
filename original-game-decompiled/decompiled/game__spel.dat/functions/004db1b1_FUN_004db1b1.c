
/* ==== FUN_004db1b1 @ 004db1b1 ==== 
 * signature: undefined __stdcall FUN_004db1b1(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 004db1b1-004db1bf
 */

void FUN_004db1b1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  int iVar1;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 auStack_64 [20];
  uint uStack_14;
  
  uStack_74 = param_2;
  uStack_6c = param_4;
  uStack_68 = param_5;
  uStack_70 = param_3;
  auStack_64[0] = 100;
  if ((DAT_006096c8 == 0x10) || (DAT_006096c8 == 0x18)) {
    uStack_14 = param_6;
    if (DAT_0079b6a4 != 0) {
      uStack_14 = FUN_004e11a0(param_6,0x18);
    }
  }
  else {
    uStack_14 = param_6;
  }
  if (param_1 == 0) {
    FUN_004da500(DAT_0079b65c);
    iVar1 = (**(code **)(*DAT_0079b65c + 0x14))(DAT_0079b65c,&uStack_74,0,0,0x1000400,auStack_64);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
LAB_004db30d:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____blitting_error___s___00609988);
    }
  }
  else if (param_1 == 1) {
    FUN_004da500(DAT_0079b660);
    iVar1 = (**(code **)(*DAT_0079b660 + 0x14))(DAT_0079b660,&uStack_74,0,0,0x1000400,auStack_64);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
      goto LAB_004db30d;
    }
  }
  else if (param_1 == 2) {
    FUN_004da500(DAT_0079b640);
    iVar1 = (**(code **)(*DAT_0079b640 + 0x14))(DAT_0079b640,&uStack_74,0,0,0x1000400,auStack_64);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
      goto LAB_004db30d;
    }
  }
  return;
}


