
/* ==== FUN_0052d6f0 @ 0052d6f0 ==== 
 * signature: undefined __thiscall FUN_0052d6f0(void * this, int param_1)
 * body: 0052d6f0-0052d746
 */

void __thiscall FUN_0052d6f0(void *this,int param_1)

{
  undefined4 *puVar1;
  
  FUN_00599079(*(LPVOID *)(*(int *)(param_1 + 4) + 4));
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 0;
  puVar1 = operator_new(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_005cb82c;
  }
  *(undefined4 **)(*(int *)(param_1 + 4) + 4) = puVar1;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4) = 0;
  FUN_00599079(this);
  return;
}


