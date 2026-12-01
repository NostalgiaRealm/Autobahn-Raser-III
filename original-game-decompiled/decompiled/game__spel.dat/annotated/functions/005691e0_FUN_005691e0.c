
/* ==== FUN_005691e0 @ 005691e0 ==== 
 * signature: undefined __thiscall FUN_005691e0(void * this, uint param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 005691e0-0056920e
 */

void __thiscall
FUN_005691e0(void *this,uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(uint *)(param_1 + 0x14) < param_1) {
    param_1 = *(uint *)(param_1 + 0x14);
  }
  FUN_0054fc30(*(void **)((int)this + param_2 * 4 + 4),param_1,param_3,param_4);
  *(char *)(param_1 + 0x19) = (char)param_2;
  return;
}


