
/* ==== FUN_004a1110 @ 004a1110 ==== 
 * signature: uint __fastcall FUN_004a1110(int param_1)
 * body: 004a1110-004a113a
 */

uint __fastcall FUN_004a1110(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x38) != -1) {
    iVar1 = FUN_004dfdf0(*(int *)(param_1 + 0x38));
    if (iVar1 == *(int *)(param_1 + 0x40)) {
      piVar2 = FUN_004a1080(param_1);
      return (uint)piVar2 & 1;
    }
  }
  return 0;
}


