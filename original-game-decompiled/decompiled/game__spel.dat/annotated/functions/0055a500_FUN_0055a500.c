
/* ==== FUN_0055a500 @ 0055a500 ==== 
 * signature: undefined __cdecl FUN_0055a500(undefined4 * param_1)
 * body: 0055a500-0055a55f
 */

void __cdecl FUN_0055a500(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3 * 4 + 8;
    if (iVar2 <= DAT_007a7510) {
      DAT_007a754c = DAT_007a754c + 1;
      puVar1 = (undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + iVar2 * 4) * 4);
      *(undefined4 *)*param_1 = *puVar1;
      *puVar1 = *param_1;
      *param_1 = 0;
      return;
    }
    FUN_00564e70(piVar3,iVar2);
    *param_1 = 0;
  }
  return;
}


