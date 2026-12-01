
/* ==== Unwind@005c0fe0 @ 005c0fe0 ==== 
 * signature: undefined __stdcall Unwind@005c0fe0(void)
 * body: 005c0fe0-005c0ff6
 */

void Unwind_005c0fe0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    std::locale::~locale(*(locale **)(unaff_EBP + 4));
    return;
  }
  return;
}


