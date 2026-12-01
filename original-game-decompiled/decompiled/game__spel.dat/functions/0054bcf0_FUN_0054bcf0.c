
/* ==== FUN_0054bcf0 @ 0054bcf0 ==== 
 * signature: undefined __thiscall FUN_0054bcf0(void * this, undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, float param_4)
 * body: 0054bcf0-0054bd6e
 */

void __thiscall
FUN_0054bcf0(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,float param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0xa8);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  if (param_3 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0xa4) = 0;
  }
  else {
    puVar2 = (undefined4 *)((int)this + 200);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
    *(undefined4 *)((int)this + 0xa4) = 1;
    *(float *)((int)this + 0xa0) = 1.0 / param_4;
  }
  *(undefined4 *)((int)this + 0x98) = *param_2;
  *(undefined4 *)((int)this + 0x9c) = param_2[1];
  FUN_00539c40(*(uint **)((int)this + 0x80));
  return;
}


