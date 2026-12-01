
/* ==== FUN_0050ee90 @ 0050ee90 ==== 
 * signature: undefined __stdcall FUN_0050ee90(void)
 * body: 0050ee90-0050eeb9
 */

void FUN_0050ee90(void)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  if ((in_EAX == 0) || (unaff_ESI == 0)) {
    unaff_EBX = 0;
  }
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  puVar1[2] = 2;
  puVar1[4] = unaff_EBX;
  *puVar1 = &PTR_FUN_005caa08;
  FUN_0050ece3();
  return;
}


