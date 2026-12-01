
/* ==== FUN_00500360 @ 00500360 ==== 
 * signature: int * __thiscall FUN_00500360(void * this, int * param_1)
 * body: 00500360-005003ac
 */

int * __thiscall FUN_00500360(void *this,int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar1 == *(undefined4 **)((int)this + 0xc)) {
    return param_1;
  }
  do {
    if (puVar1 != *(undefined4 **)((int)this + 8)) {
      FUN_004f9900(param_1,&DAT_0060ff10);
    }
    FUN_004f8b10(param_1,(int *)*puVar1);
    puVar1 = puVar1 + 1;
  } while (puVar1 != *(undefined4 **)((int)this + 0xc));
  return param_1;
}


