
/* ==== FUN_004ff51d @ 004ff51d ==== 
 * signature: undefined __fastcall FUN_004ff51d(undefined4 param_1, int param_2)
 * body: 004ff51d-004ff51f
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_004ff51d(undefined4 param_1,int param_2)

{
  char unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  
  *(char *)(unaff_EBP + -0xc) = *(char *)(unaff_EBP + -0xc) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBP + 0x9004ff4) = *(char *)(unaff_EBP + 0x9004ff4) + unaff_BL;
  *(char *)(param_2 + -1) = *(char *)(param_2 + -1) + (char)((uint)param_1 >> 8);
  *(code **)(unaff_ESI + -4) = FUN_005c1e58;
  *(void **)(unaff_ESI + -8) = ExceptionList;
  ExceptionList = (void *)(unaff_ESI + -8);
  *(int *)(unaff_ESI + -0x20) = unaff_ESI;
  *(undefined4 *)(unaff_ESI + -0x1c) = 0;
                    /* WARNING: Could not recover jumptable at 0x004ff554. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_004ff618)[*(int *)(unaff_ESI + 0xc) + -1])();
  return;
}


