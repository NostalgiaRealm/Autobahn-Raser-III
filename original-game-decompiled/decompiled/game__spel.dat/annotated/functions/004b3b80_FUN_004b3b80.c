
/* ==== FUN_004b3b80 @ 004b3b80 ==== 
 * signature: int __thiscall FUN_004b3b80(void * this, int param_1, int param_2)
 * body: 004b3b80-004b3ba7
 */

int __thiscall FUN_004b3b80(void *this,int param_1,int param_2)

{
  return (uint)*(ushort *)(*(int *)((int)this + 0x90) + (param_1 + param_2) * 2) * 0x20 +
         *(int *)((int)this + 0x8c);
}


