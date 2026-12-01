
/* ==== FUN_0059d9fe @ 0059d9fe ==== 
 * signature: uint __thiscall FUN_0059d9fe(void * this, uint param_1)
 * body: 0059d9fe-0059da46
 */

uint __thiscall FUN_0059d9fe(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = **(uint **)((int)this + 0x1c);
  if (((uVar1 != 0) && (**(uint **)((int)this + 0xc) < uVar1)) &&
     ((param_1 == 0xffffffff ||
      (((char)param_1 == *(char *)(uVar1 - 1) || ((*(byte *)((int)this + 0x44) & 2) == 0)))))) {
    **(int **)((int)this + 0x2c) = **(int **)((int)this + 0x2c) + 1;
    **(int **)((int)this + 0x1c) = **(int **)((int)this + 0x1c) + -1;
    if (param_1 == 0xffffffff) {
      return 0;
    }
    *(char *)**(undefined4 **)((int)this + 0x1c) = (char)param_1;
    return param_1 & 0xff;
  }
  return 0xffffffff;
}


