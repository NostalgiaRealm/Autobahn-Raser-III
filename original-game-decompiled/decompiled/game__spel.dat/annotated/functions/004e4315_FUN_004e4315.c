
/* ==== FUN_004e4315 @ 004e4315 ==== 
 * signature: undefined __fastcall FUN_004e4315(undefined4 param_1, int param_2)
 * body: 004e4315-004e4317
 */

void __fastcall FUN_004e4315(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int in_EAX;
  undefined1 *unaff_EDI;
  uint uStack_79b7;
  
  uVar1 = in((short)param_2);
  *unaff_EDI = uVar1;
  unaff_EDI[0x42] = unaff_EDI[0x42] + (char)((uint)param_1 >> 8);
  *(char *)(param_2 + -0x41ffb1bd) =
       *(char *)(param_2 + -0x41ffb1bd) +
       (char)((uint)(CONCAT31((int3)((uint)param_1 >> 8),
                              (char)param_1 + (char)((uint)(param_2 + 1) >> 8)) + 1) >> 8);
  *(char *)(in_EAX + -0x5e6f6f6f) = *(char *)(in_EAX + -0x5e6f6f6f) + (char)(param_2 + 1);
  if (uStack_79b7 != *(uint *)(in_EAX + 0x71)) {
    FUN_004e4d80(*(uint *)(in_EAX + 0x71),uStack_79b7);
    *(uint *)(DAT_0079b7c8 + 0x70) = uStack_79b7;
  }
  return;
}


