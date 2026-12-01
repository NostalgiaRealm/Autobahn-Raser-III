
/* ==== FUN_004e1bb0 @ 004e1bb0 ==== 
 * signature: undefined __cdecl FUN_004e1bb0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, byte param_11)
 * body: 004e1bb0-004e1c8c;004e1c98-004e1f42;004e1f46-004e1f4d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e1c8d-004e1c97 004e1f43-004e1f45
 */

void __cdecl
FUN_004e1bb0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            byte param_11)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0x1000000;
  if ((param_11 & 8) != 0) {
    uVar2 = 0x1008000;
  }
  if (-1 < param_5) {
    if ((param_3 <= DAT_006096c0) && (-1 < param_6)) {
      if (param_4 <= DAT_006096c4) {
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
          local_10 = param_7;
          local_8 = param_9;
          local_c = param_8;
          local_4 = param_10;
          local_20 = param_3;
          local_1c = param_4;
          local_18 = param_5;
          local_14 = param_6;
          if (param_2 == 0) {
            FUN_004da500(DAT_0079b65c);
            if (param_1 == 0) {
              iVar1 = (**(code **)(*DAT_0079b65c + 0x14))
                                (DAT_0079b65c,&local_10,DAT_0079b65c,&local_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
LAB_004e1f34:
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____blitting_error___s___00609988);
              }
            }
            else if (param_1 == 1) {
              FUN_004da500(DAT_0079b660);
              iVar1 = (**(code **)(*DAT_0079b65c + 0x14))
                                (DAT_0079b65c,&local_10,DAT_0079b660,&local_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
            else if (param_1 == 2) {
              FUN_004da500(DAT_0079b640);
              iVar1 = (**(code **)(*DAT_0079b65c + 0x14))
                                (DAT_0079b65c,&local_10,DAT_0079b640,&local_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
          }
          else if (param_2 == 1) {
            FUN_004da500(DAT_0079b660);
            if (param_1 == 0) {
              FUN_004da500(DAT_0079b65c);
              iVar1 = (**(code **)(*DAT_0079b660 + 0x14))
                                (DAT_0079b660,&local_10,DAT_0079b65c,&local_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
            else if (param_1 == 1) {
              iVar1 = (**(code **)(*DAT_0079b660 + 0x14))
                                (DAT_0079b660,&local_10,DAT_0079b660,&local_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
            else if (param_1 == 2) {
              FUN_004da500(DAT_0079b640);
              iVar1 = (**(code **)(*DAT_0079b660 + 0x14))
                                (DAT_0079b660,&local_10,DAT_0079b640,&local_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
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
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
            else if (param_1 == 1) {
              FUN_004da500(DAT_0079b660);
              iVar1 = (**(code **)(*DAT_0079b640 + 0x14))
                                (DAT_0079b640,&local_10,DAT_0079b660,&local_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
            else if (param_1 == 2) {
              iVar1 = (**(code **)(*DAT_0079b640 + 0x14))
                                (DAT_0079b640,&local_10,DAT_0079b640,&local_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
          }
        }
      }
    }
  }
  return;
}


