
/* ==== FUN_0055a5a0 @ 0055a5a0 ==== 
 * signature: undefined __cdecl FUN_0055a5a0(undefined4 * param_1)
 * body: 0055a5a0-0055a5cf
 */

void __cdecl FUN_0055a5a0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if ((piVar2 != (int *)0x0) && (iVar1 = *piVar2 * 4 + 8, DAT_007a7510 < iVar1)) {
    FUN_00564e70(piVar2,iVar1);
    *param_1 = 0;
  }
  return;
}


