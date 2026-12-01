
/* ==== FUN_005150f0 @ 005150f0 ==== 
 * signature: undefined4 * __thiscall FUN_005150f0(void * this, undefined4 * param_1)
 * body: 005150f0-00515163
 */

undefined4 * __thiscall FUN_005150f0(void *this,undefined4 *param_1)

{
  switch(*(undefined4 *)((int)this + 8)) {
  case 0:
    (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(param_1);
    return param_1;
  default:
    *param_1 = 0;
    param_1[1] = 2;
    return param_1;
  case 2:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
    *param_1 = 0;
    param_1[1] = 1;
    return param_1;
  case 3:
  case 4:
  case 0x16:
  case 0x17:
  case 0x19:
    *param_1 = 0;
    param_1[1] = 3;
    return param_1;
  }
}


