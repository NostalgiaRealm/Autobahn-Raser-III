
/* ==== FUN_004eacd8 @ 004eacd8 ==== 
 * signature: undefined __stdcall FUN_004eacd8(int param_1)
 * body: 004eacd8-004eacdf
 */

void FUN_004eacd8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_007a5f4c != 0) {
    uStack_10 = 0;
    uStack_8 = 8;
    uStack_4 = 8;
    uStack_c = 0;
    if (param_1 == 0) {
      FUN_004da500(DAT_0079b65c);
      iStack_1c = 0;
      iVar3 = DAT_006096c0;
      if (0 < DAT_006096c4) {
        do {
          iVar1 = iStack_1c + 8;
          iStack_20 = 0;
          iStack_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = iStack_20 + 8;
              iStack_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0079b65c + 0x14))
                                (DAT_0079b65c,&iStack_20,DAT_007a5f4c,&uStack_10,0x1008000,0);
              if (iVar3 != 0) {
                FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____help_grid_blitting_erro_0060dabc);
              }
              iStack_20 = iVar2;
              iVar3 = DAT_006096c0;
            } while (iVar2 < DAT_006096c0);
          }
          iStack_1c = iVar1;
        } while (iVar1 < DAT_006096c4);
      }
    }
    else if (param_1 == 1) {
      FUN_004da500(DAT_0079b660);
      iStack_1c = 0;
      iVar3 = DAT_006096c0;
      if (0 < DAT_006096c4) {
        do {
          iVar1 = iStack_1c + 8;
          iStack_20 = 0;
          iStack_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = iStack_20 + 8;
              iStack_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0079b660 + 0x14))
                                (DAT_0079b660,&iStack_20,DAT_007a5f4c,&uStack_10,0x1008000,0);
              if (iVar3 != 0) {
                FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____help_grid_blitting_erro_0060dabc);
              }
              iStack_20 = iVar2;
              iVar3 = DAT_006096c0;
            } while (iVar2 < DAT_006096c0);
          }
          iStack_1c = iVar1;
        } while (iVar1 < DAT_006096c4);
        return;
      }
    }
    else if (param_1 == 2) {
      FUN_004da500(DAT_0079b640);
      iStack_1c = 0;
      iVar3 = DAT_006096c0;
      if (0 < DAT_006096c4) {
        do {
          iVar1 = iStack_1c + 8;
          iStack_20 = 0;
          iStack_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = iStack_20 + 8;
              iStack_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0079b640 + 0x14))
                                (DAT_0079b640,&iStack_20,DAT_007a5f4c,&uStack_10,0x1008000,0);
              if (iVar3 != 0) {
                FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____help_grid_blitting_erro_0060dabc);
              }
              iStack_20 = iVar2;
              iVar3 = DAT_006096c0;
            } while (iVar2 < DAT_006096c0);
          }
          iStack_1c = iVar1;
        } while (iVar1 < DAT_006096c4);
        return;
      }
    }
  }
  return;
}


