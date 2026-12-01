
/* ==== FUN_00422050 @ 00422050 ==== 
 * signature: undefined4 __cdecl FUN_00422050(int param_1)
 * body: 00422050-004220bd
 */

undefined4 __cdecl FUN_00422050(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_00415df0(param_1);
  FUN_00451010(param_1,1);
  iVar3 = 0;
  iVar2 = param_1 * 0xf0;
  if (0 < *(int *)(iVar2 + 0xac + DAT_00770c00)) {
    do {
      iVar1 = FUN_004ac4f0((void *)(iVar2 + DAT_00770c00),iVar3);
      FUN_004c0f00(DAT_00795e80 + iVar1 * 0xa9);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0xac + DAT_00770c00));
  }
  return 1;
}


