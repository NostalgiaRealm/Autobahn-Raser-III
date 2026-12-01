
/* ==== FUN_004db1c0 @ 004db1c0 ==== 
 * signature: undefined __cdecl FUN_004db1c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 004db1c0-004db31b;004db31f-004db322
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004db31c-004db31e
 */

void __cdecl
FUN_004db1c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6)

{
  int iVar1;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [20];
  uint local_14;
  
  local_74 = param_2;
  local_6c = param_4;
  local_68 = param_5;
  local_70 = param_3;
  local_64[0] = 100;
  if ((DAT_006096c8 == 0x10) || (DAT_006096c8 == 0x18)) {
    local_14 = param_6;
    if (DAT_0079b6a4 != 0) {
      local_14 = FUN_004e11a0(param_6,0x18);
    }
  }
  else {
    local_14 = param_6;
  }
  if (param_1 == 0) {
    FUN_004da500(DAT_0079b65c);
    iVar1 = (**(code **)(*DAT_0079b65c + 0x14))(DAT_0079b65c,&local_74,0,0,0x1000400,local_64);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
LAB_004db30d:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____blitting_error___s___00609988);
    }
  }
  else if (param_1 == 1) {
    FUN_004da500(DAT_0079b660);
    iVar1 = (**(code **)(*DAT_0079b660 + 0x14))(DAT_0079b660,&local_74,0,0,0x1000400,local_64);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
      goto LAB_004db30d;
    }
  }
  else if (param_1 == 2) {
    FUN_004da500(DAT_0079b640);
    iVar1 = (**(code **)(*DAT_0079b640 + 0x14))(DAT_0079b640,&local_74,0,0,0x1000400,local_64);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
      goto LAB_004db30d;
    }
  }
  return;
}


