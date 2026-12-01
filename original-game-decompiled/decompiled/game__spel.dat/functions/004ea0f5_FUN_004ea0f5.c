
/* ==== FUN_004ea0f5 @ 004ea0f5 ==== 
 * signature: undefined4 __cdecl FUN_004ea0f5(int param_1)
 * body: 004ea0f5-004ea159
 */

undefined4 __cdecl FUN_004ea0f5(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004e9c80(4,2);
  if (iVar1 == 0) {
    return 10000;
  }
  if ((DAT_0079bcac <= param_1) && (param_1 <= DAT_0079bcb0)) {
    FUN_004e9f00(param_1);
    FUN_004e9ea0();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____error_setting_bass_valu_0060d61c);
}


