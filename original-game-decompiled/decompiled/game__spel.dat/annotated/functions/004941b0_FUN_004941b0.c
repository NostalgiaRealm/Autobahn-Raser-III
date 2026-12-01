
/* ==== FUN_004941b0 @ 004941b0 ==== 
 * signature: undefined __thiscall FUN_004941b0(void * this, undefined4 * param_1)
 * body: 004941b0-0049420e
 */

void __thiscall FUN_004941b0(void *this,undefined4 *param_1)

{
  float local_4;
  
  local_4 = 0.0;
  if (0.0 <= (float)DAT_00756824) {
    local_4 = ((float)DAT_00756824 / 100.0) * *(float *)((int)this + 0x50);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = local_4;
  return;
}


