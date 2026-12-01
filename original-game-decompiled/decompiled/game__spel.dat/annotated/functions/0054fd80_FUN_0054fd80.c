
/* ==== FUN_0054fd80 @ 0054fd80 ==== 
 * signature: undefined4 __thiscall FUN_0054fd80(void * this, int param_1)
 * body: 0054fd80-0054fdc8
 */

undefined4 __thiscall FUN_0054fd80(void *this,int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)
            (*(int *)((int)this + 0xc) +
            (((uint)(param_1 * 0x65) >> 8) + param_1 * 0x3e9 & *(int *)this - 1U) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar1[5] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}


