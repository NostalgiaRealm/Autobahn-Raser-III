
/* ==== FUN_005037b0 @ 005037b0 ==== 
 * signature: undefined __thiscall FUN_005037b0(void * this, undefined4 * param_1)
 * body: 005037b0-005037d3
 */

void __thiscall FUN_005037b0(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (this != param_1) {
    iVar1 = 9;
    puVar2 = param_1;
    puVar3 = this;
    while( true ) {
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      *puVar3 = *puVar2;
    }
    *(undefined4 *)((int)this + 0x28) = param_1[10];
  }
  return;
}


