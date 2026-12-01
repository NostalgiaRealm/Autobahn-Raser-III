
/* ==== FUN_00546a15 @ 00546a15 ==== 
 * signature: undefined __stdcall FUN_00546a15(void)
 * body: 00546a15-00546a17
 */

void FUN_00546a15(void)

{
  int in_EAX;
  
  if (*(LPVOID *)(in_EAX + 0x38) != (LPVOID)0x0) {
    FUN_005a95cc(*(LPVOID *)(in_EAX + 0x38));
    *(undefined4 *)(in_EAX + 0x38) = 0;
  }
  return;
}


