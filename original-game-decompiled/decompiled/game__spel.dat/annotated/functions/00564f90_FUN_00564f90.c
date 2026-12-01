
/* ==== FUN_00564f90 @ 00564f90 ==== 
 * signature: undefined __cdecl FUN_00564f90(undefined4 param_1)
 * body: 00564f90-00564fa9
 */

void __cdecl FUN_00564f90(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_007a7500;
  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_007a7534 = param_1;
  return;
}


