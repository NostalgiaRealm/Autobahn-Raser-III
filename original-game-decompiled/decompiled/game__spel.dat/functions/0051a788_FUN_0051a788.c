
/* ==== FUN_0051a788 @ 0051a788 ==== 
 * signature: uint __thiscall FUN_0051a788(void * this, uint param_1)
 * body: 0051a788-0051a7cb
 */

uint __thiscall FUN_0051a788(void *this,uint param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 4) != *(int *)(param_1 + 4)) {
    return param_1 & 0xffffff00;
  }
  if (*(int *)((int)this + 0xc) == *(int *)(param_1 + 0xc)) {
    uVar1 = FUN_0051a2d0((void *)((int)this + 0x10),param_1 + 0x10);
    if ((char)uVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


