
/* ==== FUN_005255d3 @ 005255d3 ==== 
 * signature: undefined4 * __thiscall FUN_005255d3(void * this, void * param_1, undefined4 * param_2)
 * body: 005255d3-0052560d
 */

undefined4 * __thiscall FUN_005255d3(void *this,void *param_1,undefined4 *param_2)

{
  FUN_00525450(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_005cb6cc;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 4) = 1;
  return this;
}


