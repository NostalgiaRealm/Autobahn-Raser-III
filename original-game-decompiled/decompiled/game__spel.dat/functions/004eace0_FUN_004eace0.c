
/* ==== FUN_004eace0 @ 004eace0 ==== 
 * signature: undefined __cdecl FUN_004eace0(int param_1)
 * body: 004eace0-004eaf0e
 */

void __cdecl FUN_004eace0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_007a5f4c != 0) {
    local_10 = 0;
    local_8 = 8;
    local_4 = 8;
    local_c = 0;
    if (param_1 == 0) {
      FUN_004da500(DAT_0079b65c);
      local_1c = 0;
      iVar3 = DAT_006096c0;
      if (0 < DAT_006096c4) {
        do {
          iVar1 = local_1c + 8;
          local_20 = 0;
          local_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = local_20 + 8;
              local_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0079b65c + 0x14))
                                (DAT_0079b65c,&local_20,DAT_007a5f4c,&local_10,0x1008000,0);
              if (iVar3 != 0) {
                FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____help_grid_blitting_erro_0060dabc);
              }
              local_20 = iVar2;
              iVar3 = DAT_006096c0;
            } while (iVar2 < DAT_006096c0);
          }
          local_1c = iVar1;
        } while (iVar1 < DAT_006096c4);
      }
    }
    else if (param_1 == 1) {
      FUN_004da500(DAT_0079b660);
      local_1c = 0;
      iVar3 = DAT_006096c0;
      if (0 < DAT_006096c4) {
        do {
          iVar1 = local_1c + 8;
          local_20 = 0;
          local_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = local_20 + 8;
              local_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0079b660 + 0x14))
                                (DAT_0079b660,&local_20,DAT_007a5f4c,&local_10,0x1008000,0);
              if (iVar3 != 0) {
                FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____help_grid_blitting_erro_0060dabc);
              }
              local_20 = iVar2;
              iVar3 = DAT_006096c0;
            } while (iVar2 < DAT_006096c0);
          }
          local_1c = iVar1;
        } while (iVar1 < DAT_006096c4);
        return;
      }
    }
    else if (param_1 == 2) {
      FUN_004da500(DAT_0079b640);
      local_1c = 0;
      iVar3 = DAT_006096c0;
      if (0 < DAT_006096c4) {
        do {
          iVar1 = local_1c + 8;
          local_20 = 0;
          local_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = local_20 + 8;
              local_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0079b640 + 0x14))
                                (DAT_0079b640,&local_20,DAT_007a5f4c,&local_10,0x1008000,0);
              if (iVar3 != 0) {
                FUN_004d9c50(iVar3);
                    /* WARNING: Subroutine does not return */
                FUN_004d95e0((byte *)s__s__d____help_grid_blitting_erro_0060dabc);
              }
              local_20 = iVar2;
              iVar3 = DAT_006096c0;
            } while (iVar2 < DAT_006096c0);
          }
          local_1c = iVar1;
        } while (iVar1 < DAT_006096c4);
        return;
      }
    }
  }
  return;
}


