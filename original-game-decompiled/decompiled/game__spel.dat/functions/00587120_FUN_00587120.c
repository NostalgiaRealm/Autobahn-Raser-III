
/* ==== FUN_00587120 @ 00587120 ==== 
 * signature: undefined __cdecl FUN_00587120(uint param_1)
 * body: 00587120-0058715b
 */

void __cdecl FUN_00587120(uint param_1)

{
  void *pvVar1;
  
  if ((*(uint *)(param_1 + 0x14) & 0xc00) == 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffdf7ff | 0x10400;
    pvVar1 = *(void **)(*(int *)(param_1 + 0x28) + 0x1c);
    if (pvVar1 != (void *)0x0) {
      FUN_0053aa10(pvVar1,param_1);
    }
    pvVar1 = *(void **)(*(int *)(param_1 + 0x44) + 0x1c);
    if (pvVar1 != (void *)0x0) {
      FUN_0053aa10(pvVar1,param_1);
    }
  }
  return;
}


