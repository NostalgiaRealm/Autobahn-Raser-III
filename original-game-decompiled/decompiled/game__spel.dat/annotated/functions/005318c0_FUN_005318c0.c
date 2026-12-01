
/* ==== FUN_005318c0 @ 005318c0 ==== 
 * signature: undefined __thiscall FUN_005318c0(void * this, undefined8 * param_1, undefined8 * param_2, undefined8 * param_3)
 * body: 005318c0-00531900
 */

void __thiscall FUN_005318c0(void *this,undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  *(undefined8 *)this = *param_1;
  *(undefined8 *)((int)this + 0x20) = param_1[1];
  *(undefined8 *)((int)this + 0x40) = param_1[2];
  *(undefined8 *)((int)this + 8) = *param_2;
  *(undefined8 *)((int)this + 0x28) = param_2[1];
  *(undefined8 *)((int)this + 0x48) = param_2[2];
  *(undefined8 *)((int)this + 0x10) = *param_3;
  *(undefined8 *)((int)this + 0x30) = param_3[1];
  *(undefined8 *)((int)this + 0x50) = param_3[2];
  return;
}


