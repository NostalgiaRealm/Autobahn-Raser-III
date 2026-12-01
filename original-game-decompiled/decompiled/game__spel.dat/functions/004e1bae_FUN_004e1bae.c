
/* ==== FUN_004e1bae @ 004e1bae ==== 
 * signature: undefined __stdcall FUN_004e1bae(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, byte param_11)
 * body: 004e1bae-004e1baf
 */

void FUN_004e1bae(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 byte param_11)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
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
          uStack_10 = param_7;
          uStack_8 = param_9;
          uStack_c = param_8;
          uStack_4 = param_10;
          iStack_20 = param_3;
          iStack_1c = param_4;
          iStack_18 = param_5;
          iStack_14 = param_6;
          if (param_2 == 0) {
            FUN_004da500(DAT_0079b65c);
            if (param_1 == 0) {
              iVar1 = (**(code **)(*DAT_0079b65c + 0x14))
                                (DAT_0079b65c,&uStack_10,DAT_0079b65c,&iStack_20,uVar2,0);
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
                                (DAT_0079b65c,&uStack_10,DAT_0079b660,&iStack_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
            else if (param_1 == 2) {
              FUN_004da500(DAT_0079b640);
              iVar1 = (**(code **)(*DAT_0079b65c + 0x14))
                                (DAT_0079b65c,&uStack_10,DAT_0079b640,&iStack_20,uVar2,0);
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
                                (DAT_0079b660,&uStack_10,DAT_0079b65c,&iStack_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
            else if (param_1 == 1) {
              iVar1 = (**(code **)(*DAT_0079b660 + 0x14))
                                (DAT_0079b660,&uStack_10,DAT_0079b660,&iStack_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
            else if (param_1 == 2) {
              FUN_004da500(DAT_0079b640);
              iVar1 = (**(code **)(*DAT_0079b660 + 0x14))
                                (DAT_0079b660,&uStack_10,DAT_0079b640,&iStack_20,uVar2,0);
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
                                (DAT_0079b640,&uStack_10,DAT_0079b65c,&iStack_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
            else if (param_1 == 1) {
              FUN_004da500(DAT_0079b660);
              iVar1 = (**(code **)(*DAT_0079b640 + 0x14))
                                (DAT_0079b640,&uStack_10,DAT_0079b660,&iStack_20,uVar2,0);
              if (iVar1 != 0) {
                FUN_004d9c50(iVar1);
                goto LAB_004e1f34;
              }
            }
            else if (param_1 == 2) {
              iVar1 = (**(code **)(*DAT_0079b640 + 0x14))
                                (DAT_0079b640,&uStack_10,DAT_0079b640,&iStack_20,uVar2,0);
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


