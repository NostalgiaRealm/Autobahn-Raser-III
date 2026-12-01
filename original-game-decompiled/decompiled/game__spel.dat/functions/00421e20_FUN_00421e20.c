
/* ==== FUN_00421e20 @ 00421e20 ==== 
 * signature: undefined __cdecl FUN_00421e20(int param_1)
 * body: 00421e20-00421e78
 */

void __cdecl FUN_00421e20(int param_1)

{
  undefined *this;
  int iVar1;
  
  iVar1 = param_1 * 0x294;
  this = &DAT_0062982c + iVar1;
  FUN_00402ef0(this,*(float *)(&DAT_00629884 + param_1 * 0x294));
  FUN_00402e90(this,*(float *)(&DAT_00629888 + iVar1));
  FUN_00403090(this,(&DAT_0062988c)[iVar1]);
  FUN_00403150(this,(&DAT_0062988d)[iVar1]);
  return;
}


