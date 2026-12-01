
/* ==== FUN_004ab410 @ 004ab410 ==== 
 * signature: undefined __cdecl FUN_004ab410(int param_1)
 * body: 004ab410-004ab49d
 */

void __cdecl FUN_004ab410(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_00795e80 + param_1 + 0x99 + param_1 * 0xa8);
  iVar1 = DAT_00795e80 + param_1 + param_1 * 0xa8;
  if (iVar2 == -1) {
    iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 4) * 9 + 4 + DAT_00795f18) +
                             *(int *)(iVar1 + 8) * 4) * 0x10 + DAT_00795ed0);
  }
  DAT_00770c4c = DAT_00770c4c + *(int *)(DAT_00796378 + 0x94 + iVar2 * 0xac) / 3;
  DAT_00770c50 = DAT_00770c50 + *(int *)(DAT_00796378 + 0x94 + iVar2 * 0xac);
  return;
}


