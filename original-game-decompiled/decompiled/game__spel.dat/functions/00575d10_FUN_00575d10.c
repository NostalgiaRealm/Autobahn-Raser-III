
/* ==== FUN_00575d10 @ 00575d10 ==== 
 * signature: undefined __cdecl FUN_00575d10(int param_1)
 * body: 00575d10-00575d3f
 */

void __cdecl FUN_00575d10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_007a73b0;
  if (DAT_007a73b0 != 0) {
    while (iVar1 = *(int *)(iVar2 + 0x30), iVar1 != 0) {
      if (*(int *)(iVar2 + 0x4c) == param_1) {
        FUN_005793d0(DAT_007a7398,iVar2);
        return;
      }
      iVar2 = iVar1;
      if (iVar1 == 0) {
        return;
      }
    }
  }
  return;
}


