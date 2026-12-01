
/* ==== FUN_004ec441 @ 004ec441 ==== 
 * signature: undefined __stdcall FUN_004ec441(int param_1)
 * body: 004ec441-004ec44f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ec441(int param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = DAT_0079baf4 +
          *(int *)(*(int *)(DAT_0079b7cc + 8 + DAT_0060ddb8 * 0xc) + 4 + DAT_0060ddbc * 8) * 0x20;
  iStack_8 = *(int *)(iVar1 + 8) + DAT_007a609c;
  iStack_4 = *(int *)(iVar1 + 0xc) + DAT_007a60a0;
  if ((((-1 < iStack_8) && (DAT_007a609c <= DAT_006096c0)) && (-1 < iStack_4)) &&
     (DAT_007a60a0 <= DAT_006096c4)) {
    iStack_10 = DAT_007a609c;
    if (DAT_007a609c < 0) {
      iStack_10 = 0;
    }
    iStack_c = DAT_007a60a0;
    if (DAT_007a60a0 < 0) {
      iStack_c = 0;
    }
    if (DAT_006096c4 < iStack_4) {
      iStack_4 = DAT_006096c4;
    }
    if (DAT_006096c0 < iStack_8) {
      iStack_8 = DAT_006096c0;
    }
    if ((iStack_10 < iStack_8) && (iStack_c < iStack_4)) {
      iStack_18 = iStack_8 - iStack_10;
      iStack_14 = iStack_4 - iStack_c;
      uStack_20 = 0;
      uStack_1c = 0;
      if (param_1 == 0) {
        FUN_004da500(DAT_0079b65c);
        iVar1 = (**(code **)(*DAT_007a60c8 + 0x14))
                          (DAT_007a60c8,&uStack_20,DAT_0079b65c,&iStack_10,0x1000000,0);
        if (iVar1 != 0) {
          FUN_004d9c50(iVar1);
LAB_004ec67d:
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d_____store_mouse_button__bl_0060e30c);
        }
      }
      else if (param_1 == 1) {
        FUN_004da500(DAT_0079b660);
        iVar1 = (**(code **)(*DAT_007a60c8 + 0x14))
                          (DAT_007a60c8,&uStack_20,DAT_0079b660,&iStack_10,0x1000000,0);
        if (iVar1 != 0) {
          FUN_004d9c50(iVar1);
          goto LAB_004ec67d;
        }
      }
      else if (param_1 == 2) {
        FUN_004da500(DAT_0079b640);
        iVar1 = (**(code **)(*DAT_007a60c8 + 0x14))
                          (DAT_007a60c8,&uStack_20,DAT_0079b640,&iStack_10,0x1000000,0);
        if (iVar1 != 0) {
          FUN_004d9c50(iVar1);
          goto LAB_004ec67d;
        }
      }
      _DAT_0060dda4 = DAT_0060dd9c;
      _DAT_0060dda8 = DAT_0060dda0;
      DAT_0060dd9c = DAT_007a609c;
      DAT_0060dda0 = DAT_007a60a0;
    }
  }
  return;
}


