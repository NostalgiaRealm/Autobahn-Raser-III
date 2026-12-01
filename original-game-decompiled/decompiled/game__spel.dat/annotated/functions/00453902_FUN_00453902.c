
/* ==== FUN_00453902 @ 00453902 ==== 
 * signature: undefined __stdcall FUN_00453902(undefined4 param_1)
 * body: 00453902-00453903
 */

void FUN_00453902(undefined4 param_1)

{
  int *in_EAX;
  int unaff_ESI;
  int *piVar1;
  undefined4 unaff_retaddr;
  
  *in_EAX = *in_EAX + 1;
  *in_EAX = *in_EAX + 1;
  piVar1 = &DAT_005f8468;
  do {
    FUN_004aa580(*piVar1,piVar1[1]);
    piVar1 = piVar1 + 2;
  } while ((int)piVar1 < 0x5f8558);
  FUN_00455bc0(unaff_ESI,unaff_retaddr,param_1);
  FUN_00455eb0(unaff_ESI,unaff_retaddr,param_1);
  FUN_004555a0(unaff_ESI,unaff_retaddr,param_1);
  return;
}


