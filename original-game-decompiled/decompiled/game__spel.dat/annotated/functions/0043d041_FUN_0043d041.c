
/* ==== FUN_0043d041 @ 0043d041 ==== 
 * signature: undefined __fastcall FUN_0043d041(int param_1)
 * body: 0043d041-0043d043
 */

void __fastcall FUN_0043d041(int param_1)

{
  code *pcVar1;
  int extraout_ECX;
  char unaff_BL;
  char in_OF;
  
  pcVar1 = (code *)swi(4);
  if (in_OF == '\x01') {
    (*pcVar1)();
    param_1 = extraout_ECX;
  }
  *(char *)(param_1 + -0x31) = *(char *)(param_1 + -0x31) + unaff_BL + '\x01';
  return;
}


