
/* ==== FUN_004bbeb1 @ 004bbeb1 ==== 
 * signature: undefined __thiscall FUN_004bbeb1(void * this, int param_1)
 * body: 004bbeb1-004bbef4
 */

void __thiscall FUN_004bbeb1(void *this,int param_1)

{
  FUN_004d9360((byte *)s_TXTCACHE_Filling_with_texture__d_00606a7c);
  *(undefined4 *)(DAT_00795f60 + 0x2c + param_1 * 0x48) = 4;
  *(int *)this = param_1;
  *(undefined1 *)((int)this + 8) = 1;
  *(int *)((int)this + 4) = param_1;
  return;
}


