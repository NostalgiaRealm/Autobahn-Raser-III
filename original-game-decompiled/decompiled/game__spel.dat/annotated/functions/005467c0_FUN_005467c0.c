
/* ==== FUN_005467c0 @ 005467c0 ==== 
 * signature: undefined __thiscall FUN_005467c0(void * this, int param_1)
 * body: 005467c0-00546836
 */

void __thiscall FUN_005467c0(void *this,int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 4) == 3) {
    if (*(LPVOID *)((int)this + 0xc) != (LPVOID)0x0) {
      FUN_005a95cc(*(LPVOID *)((int)this + 0xc));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    puVar1 = FUN_00529b50(param_1 + 1,4);
    *(undefined4 **)((int)this + 0xc) = puVar1;
    *(int *)((int)this + 8) = param_1;
  }
  else if (*(int *)((int)this + 4) == 4) {
    if (*(LPVOID *)((int)this + 0xc) != (LPVOID)0x0) {
      FUN_005a95cc(*(LPVOID *)((int)this + 0xc));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    puVar1 = FUN_00529b50(param_1 + 1,8);
    *(int *)((int)this + 8) = param_1;
    *(undefined4 **)((int)this + 0xc) = puVar1;
    return;
  }
  return;
}


