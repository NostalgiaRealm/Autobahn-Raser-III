
/* ==== FUN_004ff615 @ 004ff615 ==== 
 * signature: undefined __fastcall FUN_004ff615(undefined4 param_1, char param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 004ff615-004ff617
 */

void __fastcall
FUN_004ff615(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  *(char *)(unaff_EBX + -0xb) = *(char *)(unaff_EBX + -0xb) + (char)unaff_EBX;
  *(char *)(unaff_EDI + -0x9ffb00d) = *(char *)(unaff_EDI + -0x9ffb00d) + (char)((uint)param_1 >> 8)
  ;
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c1e78;
  pvStack_c = ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x004ff655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ExceptionList = &pvStack_c;
  (*(code *)(&PTR_FUN_004ff734)[param_5 + -1])();
  return;
}


