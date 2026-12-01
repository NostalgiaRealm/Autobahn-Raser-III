
/* ==== FUN_005a77e9 @ 005a77e9 ==== 
 * signature: undefined __fastcall FUN_005a77e9(undefined4 param_1, int param_2)
 * body: 005a77e9-005a77eb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_005a77e9(undefined4 param_1,int param_2)

{
  char *in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  int iVar1;
  undefined4 unaff_retaddr;
  char in_stack_00000010;
  
  iVar1 = unaff_EDI + -1;
  if (-1 < iVar1) {
    in_EAX[iVar1 * 2] = in_EAX[iVar1 * 2] + (char)((uint)unaff_EBX >> 8);
    in_EAX[iVar1 * 2] = in_EAX[iVar1 * 2] + (char)((uint)unaff_retaddr >> 8);
    in_EAX[iVar1 * 2] = in_EAX[iVar1 * 2] + (char)((uint)param_1 >> 8);
    in_EAX[iVar1 * 2] = in_EAX[iVar1 * 2] + (char)((uint)in_EAX >> 8);
    in_EAX[iVar1 * 2] = in_EAX[iVar1 * 2] + (char)unaff_EBX;
    in_EAX[iVar1 * 2] = in_EAX[iVar1 * 2] + in_stack_00000010;
    in_EAX[iVar1 * 2] = in_EAX[iVar1 * 2] + (char)param_1;
    *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_EAX = *in_EAX + (char)in_EAX;
                    /* WARNING: Could not recover jumptable at 0x005a784f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_005a7745::switchdataD_005a7858)[param_2])();
  return;
}


