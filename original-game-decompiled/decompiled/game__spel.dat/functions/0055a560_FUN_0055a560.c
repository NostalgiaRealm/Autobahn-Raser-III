
/* ==== FUN_0055a560 @ 0055a560 ==== 
 * signature: undefined __cdecl FUN_0055a560(int * param_1, int param_2)
 * body: 0055a560-0055a59d
 */

void __cdecl FUN_0055a560(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)(iVar1 + 4);
    puVar2 = *(undefined4 **)(iVar1 + 4);
    while (puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar3 + 1;
      FUN_00564e70(puVar2,param_2);
      puVar2 = (undefined4 *)*puVar3;
    }
  }
  FUN_0055a500(param_1);
  return;
}


