
/* ==== FUN_004667c0 @ 004667c0 ==== 
 * signature: undefined __cdecl FUN_004667c0(int param_1)
 * body: 004667c0-00466881
 */

void __cdecl FUN_004667c0(int param_1)

{
  int iVar1;
  
  FUN_004c3d80(&DAT_0076cee0,s_C_TREIN_005fca24);
  iVar1 = FUN_004ab530();
  FUN_00450fe0(iVar1,s_TRAIN_005fca2c);
  *(undefined4 *)(iVar1 * 0xf0 + 0x5c + DAT_00770c00) = 0;
  (&DAT_00764ff4)[param_1 * 0xd0] = iVar1;
  return;
}


