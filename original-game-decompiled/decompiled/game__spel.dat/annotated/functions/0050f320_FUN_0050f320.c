
/* ==== FUN_0050f320 @ 0050f320 ==== 
 * signature: undefined __thiscall FUN_0050f320(void * this, int * param_1)
 * body: 0050f320-0050f373
 */

void __thiscall FUN_0050f320(void *this,int *param_1)

{
  int *piVar1;
  char *pcVar2;
  
  FUN_004f9900(param_1,&DAT_00610484);
  if (*(char *)((int)this + 0xc) == '\0') {
    pcVar2 = &DAT_0061047c;
    piVar1 = FUN_004f8d50(param_1,*(char **)((int)this + 4));
    piVar1 = FUN_004f9900(piVar1,pcVar2);
    FUN_004f8d50(piVar1,(char *)param_1);
  }
  FUN_004f9900(param_1,&DAT_00610478);
  return;
}


