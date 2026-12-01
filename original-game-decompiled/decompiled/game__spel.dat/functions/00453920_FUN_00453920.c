
/* ==== FUN_00453920 @ 00453920 ==== 
 * signature: undefined __cdecl FUN_00453920(undefined4 param_1)
 * body: 00453920-00453950
 */

void __cdecl FUN_00453920(undefined4 param_1)

{
  int unaff_ESI;
  int *piVar1;
  undefined4 unaff_retaddr;
  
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


