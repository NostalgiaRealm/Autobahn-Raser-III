
/* ==== FUN_00541600 @ 00541600 ==== 
 * signature: undefined __cdecl FUN_00541600(int param_1)
 * body: 00541600-00541629
 */

void __cdecl FUN_00541600(int param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  while (iVar1 = *(int *)(param_1 + 0x28), iVar1 != 0) {
    pvVar2 = (LPVOID)(*(short *)(iVar1 + 0xc) + iVar1);
    if (pvVar2 != (LPVOID)0x0) {
      FUN_00589f50((int)pvVar2);
      FUN_00599079(pvVar2);
    }
  }
  return;
}


