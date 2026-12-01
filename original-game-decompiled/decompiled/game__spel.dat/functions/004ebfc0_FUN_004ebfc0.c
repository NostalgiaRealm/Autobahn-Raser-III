
/* ==== FUN_004ebfc0 @ 004ebfc0 ==== 
 * signature: undefined __thiscall FUN_004ebfc0(void * this, LONG * param_1, int * param_2)
 * body: 004ebfc0-004ec015
 */

void __thiscall FUN_004ebfc0(void *this,LONG *param_1,int *param_2)

{
  int iVar1;
  void *local_4;
  
  if ((DAT_007a60b0 == 0) && (DAT_007a60a8 != 0)) {
    local_4 = this;
    FUN_004ec310(&DAT_007a609c,&DAT_007a60a0,(int *)&local_4);
    if (DAT_0060ddc0 == 2) {
      iVar1 = FUN_004ecf10();
      FUN_004ec9b0(iVar1);
    }
    ShowCursor(1);
    DAT_007a60b0 = 1;
  }
  return;
}


