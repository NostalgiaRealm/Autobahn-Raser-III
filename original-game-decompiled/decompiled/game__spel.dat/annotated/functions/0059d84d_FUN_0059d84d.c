
/* ==== FUN_0059d84d @ 0059d84d ==== 
 * signature: undefined __thiscall FUN_0059d84d(void * this, char param_1)
 * body: 0059d84d-0059d894
 */

void __thiscall FUN_0059d84d(void *this,char param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x44);
  if (param_1 == '\0') {
    if ((uVar1 & 8) != 0) {
      *(uint *)((int)this + 0x44) = uVar1 & 0xfffffff7;
      **(int **)((int)this + 0x30) = *(int *)((int)this + 0x38) - **(int **)((int)this + 0x20);
    }
  }
  else if ((uVar1 & 8) == 0) {
    *(uint *)((int)this + 0x44) = uVar1 | 8;
    *(int *)((int)this + 0x38) = **(int **)((int)this + 0x30) + **(int **)((int)this + 0x20);
    **(int **)((int)this + 0x30) = **(int **)((int)this + 0xc) - **(int **)((int)this + 0x20);
  }
  return;
}


