
/* ==== FUN_004bc040 @ 004bc040 ==== 
 * signature: undefined __thiscall FUN_004bc040(void * this, int param_1, int param_2)
 * body: 004bc040-004bc089
 */

void __thiscall FUN_004bc040(void *this,int param_1,int param_2)

{
  int *piVar1;
  
  FUN_004d9360((byte *)s_TXTCACHE_Filling_pipeline__d_00606b24);
  piVar1 = (int *)((int)this + param_1 * 0xc);
  FUN_004d9360((byte *)s_TXTCACHE_Filling_with_texture__d_00606a7c);
  *(undefined4 *)(DAT_00795f60 + 0x2c + param_2 * 0x48) = 4;
  *piVar1 = param_2;
  *(undefined1 *)(piVar1 + 2) = 1;
  piVar1[1] = param_2;
  return;
}


