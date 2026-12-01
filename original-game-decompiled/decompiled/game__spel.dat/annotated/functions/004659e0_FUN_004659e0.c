
/* ==== FUN_004659e0 @ 004659e0 ==== 
 * signature: undefined __cdecl FUN_004659e0(int param_1)
 * body: 004659e0-00465aa1
 */

void __cdecl FUN_004659e0(int param_1)

{
  int iVar1;
  
  FUN_004c3d80(&DAT_0076cee0,s_a_VLIEGT_005fc690);
  iVar1 = FUN_004ab530();
  *(undefined4 *)(iVar1 * 0xf0 + 0x5c + DAT_00770c00) = 0;
  FUN_00450fe0(iVar1,s_PLANE_005fc69c);
  (&DAT_00764ff4)[param_1 * 0xd0] = iVar1;
  return;
}


