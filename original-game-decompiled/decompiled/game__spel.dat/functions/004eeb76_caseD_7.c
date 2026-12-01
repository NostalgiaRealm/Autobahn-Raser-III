
/* ==== switchD_004eeb6f::caseD_7 @ 004eeb76 ==== 
 * signature: undefined __stdcall caseD_7(int * param_1)
 * body: 004eeb76-004eeba2
 */

void switchD_004eeb6f::caseD_7(int *param_1)

{
  void *this;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  LONG *unaff_retaddr;
  
  unaff_ESI[0x13] = 1;
  FUN_004ebf60();
  FUN_004ee300(unaff_ESI,(int *)(unaff_EBP + unaff_EDI * 0x1c));
  FUN_004ebfc0(this,unaff_retaddr,param_1);
  switchD_004eec1f::caseD_a();
  return;
}


