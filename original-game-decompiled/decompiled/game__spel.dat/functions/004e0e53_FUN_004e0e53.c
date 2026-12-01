
/* ==== FUN_004e0e53 @ 004e0e53 ==== 
 * signature: undefined __cdecl FUN_004e0e53(int * param_1, int param_2)
 * body: 004e0e53-004e0eb7
 */

void __cdecl FUN_004e0e53(int *param_1,int param_2)

{
  int iVar1;
  uint local_8;
  uint local_4;
  
  local_8 = FUN_004e0d90(param_1,param_2);
  local_4 = local_8;
  FUN_004da500(param_1);
  iVar1 = (**(code **)(*param_1 + 0x74))(param_1,8,&local_8);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_set_color_key_0060bbc4);
  }
  return;
}


