
/* ==== FUN_004db104 @ 004db104 ==== 
 * signature: undefined __stdcall FUN_004db104(void)
 * body: 004db104-004db1a8;004db1ac-004db1b0
 */

void FUN_004db104(void)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_0079b684 != 0) {
    local_8 = DAT_006096c0;
    local_18 = DAT_006096c0;
    local_10 = 0;
    local_c = 0;
    local_4 = DAT_006096c4;
    local_20 = 0;
    local_1c = 0;
    local_14 = DAT_006096c4;
    FUN_004da500(DAT_0079b660);
    FUN_004da500(DAT_0079b640);
    iVar1 = (**(code **)(*DAT_0079b660 + 0x14))
                      (DAT_0079b660,&local_10,DAT_0079b640,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____blitting_error___s___00609988);
    }
  }
  return;
}


