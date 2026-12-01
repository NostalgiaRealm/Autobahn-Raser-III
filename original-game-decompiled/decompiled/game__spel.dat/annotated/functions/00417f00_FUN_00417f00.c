
/* ==== FUN_00417f00 @ 00417f00 ==== 
 * signature: undefined __thiscall FUN_00417f00(void * this, int param_1)
 * body: 00417f00-00417f76
 */

void __thiscall FUN_00417f00(void *this,int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0xffffffff;
  if (param_1 < DAT_0062d860) {
    *(undefined4 *)((int)this + 4) =
         *(undefined4 *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00);
    *(undefined4 *)((int)this + 8) = 0xffffffff;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x10) = 0;
    return;
  }
  uVar1 = *(undefined4 *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00);
  *(undefined4 *)((int)this + 8) = 0xffffffff;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  return;
}


