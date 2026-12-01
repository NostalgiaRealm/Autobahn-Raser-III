
/* ==== FUN_00465ad0 @ 00465ad0 ==== 
 * signature: undefined4 __cdecl FUN_00465ad0(int param_1)
 * body: 00465ad0-00465b46
 */

undefined4 __cdecl FUN_00465ad0(int param_1)

{
  undefined4 local_24 [3];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)((&DAT_00764ff4)[param_1 * 0xd0] * 0xf0 + 0x5c + DAT_00770c00) = 1;
  local_14 = (&DAT_00764ff4)[param_1 * 0xd0];
  local_c = param_1;
  local_24[0] = 1;
  local_18 = 0x3f000000;
  local_10 = 0xffffffff;
  local_8 = 0;
  local_4 = 0;
  FUN_00465080(local_24);
  return 1;
}


