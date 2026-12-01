
/* ==== FUN_00454650 @ 00454650 ==== 
 * signature: undefined __cdecl FUN_00454650(int param_1, int param_2)
 * body: 00454650-00454698
 */

void __cdecl FUN_00454650(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_004d9360((byte *)s_Adding_object__d_with_type_play_s_005f8e2c);
  if (param_2 != -1) {
    uVar1 = FUN_004a17d0(&DAT_0075690c,param_2);
    *(undefined4 *)(param_1 * 0xf0 + 0x30 + DAT_00770c00) = uVar1;
    *(undefined4 *)(param_1 * 0xf0 + 0x68 + DAT_00770c00) = 1;
  }
  return;
}


