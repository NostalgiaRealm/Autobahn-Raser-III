
/* ==== FUN_00415bd0 @ 00415bd0 ==== 
 * signature: undefined __cdecl FUN_00415bd0(int param_1)
 * body: 00415bd0-00415c0e
 */

void __cdecl FUN_00415bd0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00423140((&DAT_0062c958)[param_1 * 0xe],5);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00415680((&DAT_0062c958)[param_1 * 0xe],'\x01');
    (&DAT_0062c95c)[param_1 * 0xe] = iVar2;
  }
  return;
}


