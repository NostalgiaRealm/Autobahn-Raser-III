
/* ==== FUN_0059a392 @ 0059a392 ==== 
 * signature: undefined __thiscall FUN_0059a392(void * this, undefined4 param_1, int param_2)
 * body: 0059a392-0059a3e7
 */

void __thiscall FUN_0059a392(void *this,undefined4 param_1,int param_2)

{
  locale *this_00;
  undefined4 uVar1;
  
  *(bool *)((int)this + 0x48) = param_2 == 1;
  if (param_2 == 0) {
    this_00 = (locale *)((int)this + 0x4c);
    std::locale::~locale(this_00);
    if (this_00 != (locale *)0x0) {
      FUN_004f3250((undefined4 *)this_00);
    }
    *(undefined4 *)((int)this + 0x44) = 0;
  }
  FUN_0059a3e8((int)this);
  *(undefined4 *)((int)this + 0x50) = param_1;
  *(undefined4 *)((int)this + 0x40) = DAT_007aae1c;
  uVar1 = DAT_007aae1c;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = uVar1;
  return;
}


