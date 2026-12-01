
/* ==== FUN_004c9810 @ 004c9810 ==== 
 * signature: undefined FUN_004c9810(void)
 * body: 004c9810-004c984c;004c9877-004c9888
 */

undefined4 FUN_004c9810(char *param_1,undefined2 param_2)

{
  short sVar1;
  undefined4 uVar2;
  int unaff_EBP;
  ushort *unaff_ESI;
  bool in_CF;
  
  if (!in_CF) {
    sVar1 = ((ushort)unaff_ESI & 3) - (*unaff_ESI & 3);
    *unaff_ESI = *unaff_ESI + (ushort)(0 < sVar1) * sVar1;
    *param_1 = *param_1 + (char)param_1;
    *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
    in(param_2);
    uVar2 = FUN_004c9604(*(int *)(unaff_EBP + 8),"send");
    *(undefined4 *)(unaff_EBP + -8) = uVar2;
    uVar2 = (**(code **)(unaff_EBP + -8))();
    *(undefined4 *)(unaff_EBP + -4) = uVar2;
    return *(undefined4 *)(unaff_EBP + -4);
  }
  uVar2 = (**(code **)(unaff_EBP + -7))((uint)param_1 | 0x50);
  *(undefined4 *)(unaff_EBP + -3) = uVar2;
  return *(undefined4 *)(unaff_EBP + -3);
}


