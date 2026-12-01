
/* ==== FUN_004b3990 @ 004b3990 ==== 
 * signature: int __thiscall FUN_004b3990(void * this, int param_1, int param_2)
 * body: 004b3990-004b39b4
 */

int __thiscall FUN_004b3990(void *this,int param_1,int param_2)

{
  return (uint)*(ushort *)(*(int *)((int)this + 0x80) + (param_1 + param_2) * 2) * 0x20 +
         *(int *)((int)this + 0x7c);
}


