
/* ==== FUN_0050f480 @ 0050f480 ==== 
 * signature: undefined __thiscall FUN_0050f480(void * this, void * param_1)
 * body: 0050f480-0050f4ea
 */

void __thiscall FUN_0050f480(void *this,void *param_1)

{
  int iVar1;
  
  FUN_004fc950(param_1);
  iVar1 = *(int *)((int)this + 8);
  if (iVar1 != *(int *)((int)this + 0xc)) {
    do {
      FUN_004fc970(param_1);
      if (*(char *)(iVar1 + 0xc) == '\0') {
        FUN_004fc950(param_1);
        FUN_004fc950(param_1);
      }
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != *(int *)((int)this + 0xc));
  }
  return;
}


