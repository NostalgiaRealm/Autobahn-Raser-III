
/* ==== FUN_004e18d0 @ 004e18d0 ==== 
 * signature: undefined __cdecl FUN_004e18d0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, byte param_7)
 * body: 004e18d0-004e1bad
 */

void __cdecl
FUN_004e18d0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,byte param_7)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = 0x1000000;
  if ((param_7 & 8) != 0) {
    uVar2 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_006096c0)) && (-1 < param_6)) &&
     ((param_4 <= DAT_006096c4 && (param_1 != param_2)))) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (DAT_006096c4 < param_6) {
      param_6 = DAT_006096c4;
    }
    if (DAT_006096c0 < param_5) {
      param_5 = DAT_006096c0;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      local_20 = param_3;
      local_1c = param_4;
      local_18 = param_5;
      local_14 = param_6;
      local_10 = param_3;
      local_c = param_4;
      local_8 = param_5;
      local_4 = param_6;
      if (param_2 == 0) {
        FUN_004da500(DAT_0079b65c);
        if (param_1 == 1) {
          FUN_004da500(DAT_0079b660);
          iVar1 = (**(code **)(*DAT_0079b65c + 0x14))
                            (DAT_0079b65c,&local_10,DAT_0079b660,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_004d9c50(iVar1);
        }
        else {
          FUN_004da500(DAT_0079b640);
          iVar1 = (**(code **)(*DAT_0079b65c + 0x14))
                            (DAT_0079b65c,&local_10,DAT_0079b640,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_004d9c50(iVar1);
        }
      }
      else if (param_2 == 1) {
        FUN_004da500(DAT_0079b660);
        if (param_1 == 0) {
          FUN_004da500(DAT_0079b65c);
          iVar1 = (**(code **)(*DAT_0079b660 + 0x14))
                            (DAT_0079b660,&local_10,DAT_0079b65c,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_004d9c50(iVar1);
        }
        else {
          FUN_004da500(DAT_0079b640);
          iVar1 = (**(code **)(*DAT_0079b660 + 0x14))
                            (DAT_0079b660,&local_10,DAT_0079b640,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_004d9c50(iVar1);
        }
      }
      else {
        if (param_2 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
        }
        FUN_004da500(DAT_0079b640);
        if (param_1 == 0) {
          FUN_004da500(DAT_0079b65c);
          iVar1 = (**(code **)(*DAT_0079b640 + 0x14))
                            (DAT_0079b640,&local_10,DAT_0079b65c,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_004d9c50(iVar1);
        }
        else {
          FUN_004da500(DAT_0079b660);
          iVar1 = (**(code **)(*DAT_0079b640 + 0x14))
                            (DAT_0079b640,&local_10,DAT_0079b660,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_004d9c50(iVar1);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____blitting_error___s___00609988);
    }
  }
  return;
}


