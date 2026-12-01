
/* ==== FUN_00533b20 @ 00533b20 ==== 
 * signature: int __thiscall FUN_00533b20(void * this, undefined8 * param_1, undefined8 * param_2, undefined8 * param_3, undefined8 * param_4)
 * body: 00533b20-00533b64
 */

int __thiscall
FUN_00533b20(void *this,undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,
            undefined8 *param_4)

{
  *param_1 = *(undefined8 *)(*(int *)((int)this + 0x90) + 0x20);
  *param_2 = *(undefined8 *)(*(int *)((int)this + 0x94) + 0x20);
  *param_3 = *(undefined8 *)(*(int *)((int)this + 0x98) + 0x20);
  *param_4 = *(undefined8 *)(*(int *)((int)this + 0x9c) + 0x20);
  return (int)this + 0xb8;
}


