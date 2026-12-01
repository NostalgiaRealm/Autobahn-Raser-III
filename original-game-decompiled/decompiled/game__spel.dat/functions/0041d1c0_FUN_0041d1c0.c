
/* ==== FUN_0041d1c0 @ 0041d1c0 ==== 
 * signature: int __stdcall FUN_0041d1c0(int param_1)
 * body: 0041d1c0-0041d239
 */

int FUN_0041d1c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00);
  iVar1 = *(int *)(DAT_00795e80 + iVar2 + iVar2 * 0xa8);
  iVar2 = DAT_00795e80 + iVar2 + iVar2 * 0xa8;
  if ((iVar1 == 1) || (iVar1 != 2)) {
    iVar2 = *(int *)(iVar2 + 0x99);
  }
  else {
    iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(iVar2 + 4) * 9 + 4 + DAT_00795f18) +
                             *(int *)(iVar2 + 8) * 4) * 0x10 + DAT_00795ed0);
  }
  return DAT_00796378 + 0xc + iVar2 * 0xac;
}


