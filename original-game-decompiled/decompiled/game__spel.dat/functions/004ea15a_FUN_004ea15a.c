
/* ==== FUN_004ea15a @ 004ea15a ==== 
 * signature: char * __cdecl FUN_004ea15a(int param_1)
 * body: 004ea15a-004ea1ce
 */

char * __cdecl FUN_004ea15a(int param_1)

{
  int iVar1;
  
  if (param_1 < 0x1006) {
    if (((param_1 < 0x1002) && (param_1 != 4)) && ((param_1 < 7 || (8 < param_1)))) {
LAB_004ea196:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unknown_device_selected_0060d5b4);
    }
  }
  else if ((param_1 < 0x1007) || (0x1008 < param_1)) goto LAB_004ea196;
  iVar1 = FUN_004e9c80(param_1,0);
  if (iVar1 != 0) {
    FUN_004e9ea0();
    return &DAT_0079bc6c;
  }
  return s_Unknown_0060d65c;
}


