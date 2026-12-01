
/* ==== FUN_00494130 @ 00494130 ==== 
 * signature: undefined __thiscall FUN_00494130(void * this, undefined4 * param_1)
 * body: 00494130-004941ab
 */

void __thiscall FUN_00494130(void *this,undefined4 *param_1)

{
  int iVar1;
  float local_4;
  
  local_4 = 0.0;
  iVar1 = FUN_00427070(&DAT_0062e210,DAT_00756808);
  iVar1 = FUN_00425410(iVar1);
  if (0.0 <= (float)iVar1) {
    local_4 = ((float)iVar1 / 100.0) * *(float *)((int)this + 0x4c);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = local_4;
  return;
}


