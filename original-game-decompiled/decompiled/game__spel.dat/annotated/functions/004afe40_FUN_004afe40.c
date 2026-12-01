
/* ==== FUN_004afe40 @ 004afe40 ==== 
 * signature: undefined __thiscall FUN_004afe40(void * this, undefined4 param_1)
 * body: 004afe40-004afe6e
 */

void __thiscall FUN_004afe40(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x24) != 10) {
    FUN_004d9360((byte *)s_adding_object___d_to_list__006057b4);
    *(undefined4 *)((int)this + *(int *)((int)this + 0x24) * 4 + 0x28) = param_1;
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
  }
  return;
}


