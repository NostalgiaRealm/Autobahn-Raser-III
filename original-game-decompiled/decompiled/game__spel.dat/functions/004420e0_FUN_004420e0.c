
/* ==== FUN_004420e0 @ 004420e0 ==== 
 * signature: undefined __thiscall FUN_004420e0(void * this, uint param_1)
 * body: 004420e0-00442112
 */

void __thiscall FUN_004420e0(void *this,uint param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 0xe0) != 0) {
    piVar1 = *(int **)(DAT_00795f60 + 4 + *(int *)((int)this + 4) * 0x48);
    uVar2 = FUN_004e11a0(0xfe,8);
    FUN_004daf60(piVar1,uVar2);
  }
  return;
}


