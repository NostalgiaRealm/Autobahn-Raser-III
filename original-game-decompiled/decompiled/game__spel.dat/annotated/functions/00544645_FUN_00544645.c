
/* ==== FUN_00544645 @ 00544645 ==== 
 * signature: undefined __fastcall FUN_00544645(int param_1)
 * body: 00544645-00544654
 */

void __fastcall FUN_00544645(int param_1)

{
  char *in_EAX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return;
}


