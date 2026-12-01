
/* ==== FUN_004f0410 @ 004f0410 ==== 
 * signature: undefined __cdecl FUN_004f0410(LONG * param_1, int * param_2)
 * body: 004f0410-004f0456
 */

void __cdecl FUN_004f0410(LONG *param_1,int *param_2)

{
  int iVar1;
  void *this;
  
  iVar1 = FUN_004ed870(param_1[5]);
  FUN_004ed8c0(param_1[5]);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_areabutton__no_va_0060f7ec);
  }
  FUN_004ebf60();
  FUN_004ec060();
  FUN_004ebfc0(this,param_1,param_2);
  return;
}


