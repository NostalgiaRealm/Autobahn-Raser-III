
/* ==== FUN_00569210 @ 00569210 ==== 
 * signature: undefined __thiscall FUN_00569210(void * this, int param_1)
 * body: 00569210-0056924f
 */

void __thiscall FUN_00569210(void *this,int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x19) != '\0') {
    FUN_0054fd00(*(void **)((int)this + *(char *)(param_1 + 0x19) * 4 + 4),param_1);
    *(undefined1 *)(param_1 + 0x19) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0x19) != '\0') {
    FUN_0054fd00(*(void **)((int)this + *(char *)(iVar1 + 0x19) * 4 + 4),iVar1);
    *(undefined1 *)(iVar1 + 0x19) = 0;
  }
  return;
}


