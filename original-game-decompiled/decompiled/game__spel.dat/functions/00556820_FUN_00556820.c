
/* ==== FUN_00556820 @ 00556820 ==== 
 * signature: int * __cdecl FUN_00556820(int param_1)
 * body: 00556820-00556870
 */

int * __cdecl FUN_00556820(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(ushort *)(param_1 + 2) < 3) {
    return (int *)0x0;
  }
  if (*(ushort *)(param_1 + 2) == 3) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    piVar2 = FUN_00556600((double *)*puVar1,(double *)puVar1[1],(double *)puVar1[2]);
    return piVar2;
  }
  piVar2 = (int *)FUN_00556150(param_1);
  return piVar2;
}


