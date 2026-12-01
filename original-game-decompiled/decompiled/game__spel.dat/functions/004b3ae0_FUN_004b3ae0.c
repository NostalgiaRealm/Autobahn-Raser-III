
/* ==== FUN_004b3ae0 @ 004b3ae0 ==== 
 * signature: int __thiscall FUN_004b3ae0(void * this, int param_1, int param_2)
 * body: 004b3ae0-004b3b01
 */

int __thiscall FUN_004b3ae0(void *this,int param_1,int param_2)

{
  return (uint)*(ushort *)(*(int *)((int)this + 0x60) + (param_1 + param_2) * 2) * 0x20 +
         *(int *)((int)this + 0x5c);
}


