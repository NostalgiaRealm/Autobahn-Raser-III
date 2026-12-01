
/* ==== FUN_00586340 @ 00586340 ==== 
 * signature: undefined __fastcall FUN_00586340(int param_1)
 * body: 00586340-0058635b
 */

void __fastcall FUN_00586340(int param_1)

{
  void *pvVar1;
  void *this;
  
  this = *(void **)(param_1 + 8);
  while (this != (void *)0x0) {
    pvVar1 = *(void **)((int)this + 0x7c);
    FUN_00586380(this,1,1);
    this = pvVar1;
  }
  return;
}


