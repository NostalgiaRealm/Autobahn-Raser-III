
/* ==== FUN_004ada40 @ 004ada40 ==== 
 * signature: undefined __cdecl FUN_004ada40(int param_1, int param_2)
 * body: 004ada40-004adab6
 */

void __cdecl FUN_004ada40(int param_1,int param_2)

{
  DAT_00770c4c = 0;
  DAT_00770c50 = 0;
  if (DAT_0077009c == 0) {
    FUN_004d9360((byte *)s_drawing_object_textured_0060548c);
    FUN_004adcc0(param_1,param_2);
  }
  else {
    FUN_004d9360((byte *)s_drawing_normal_0060547c);
    FUN_004adac0(param_1,param_2);
  }
  FUN_004ab290(&DAT_007708d8);
  FUN_004d9360((byte *)s_Ready_drawing_0060546c);
  return;
}


