
/* ==== FUN_0044c50f @ 0044c50f ==== 
 * signature: undefined __stdcall FUN_0044c50f(void)
 * body: 0044c50f-0044c50f
 */

void FUN_0044c50f(void)

{
  int iVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0;
  uStack_4 = 0;
  iVar1 = (**(code **)(*DAT_0079b640 + 0x74))(DAT_0079b640,8,&uStack_8);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Error_setting_color_key__s__005f6d70);
  }
  return;
}


