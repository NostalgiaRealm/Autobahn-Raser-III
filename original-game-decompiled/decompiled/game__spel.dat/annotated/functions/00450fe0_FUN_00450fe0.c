
/* ==== FUN_00450fe0 @ 00450fe0 ==== 
 * signature: undefined __cdecl FUN_00450fe0(int param_1, char * param_2)
 * body: 00450fe0-0045100a
 */

void __cdecl FUN_00450fe0(int param_1,char *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (char *)0x0) {
    uVar1 = FUN_004a1790(&DAT_0075690c,param_2);
    *(undefined4 *)(param_1 * 0xf0 + 0x30 + DAT_00770c00) = uVar1;
  }
  return;
}


