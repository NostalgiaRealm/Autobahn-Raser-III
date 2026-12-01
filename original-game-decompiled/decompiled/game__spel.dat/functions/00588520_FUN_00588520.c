
/* ==== FUN_00588520 @ 00588520 ==== 
 * signature: int __thiscall FUN_00588520(void * this, uint param_1)
 * body: 00588520-0058853e
 */

int __thiscall FUN_00588520(void *this,uint param_1)

{
  return (int)this + (*(uint *)((int)this + 0x14) >> 8 & 3 ^ param_1) * 0x1c + 0x18;
}


