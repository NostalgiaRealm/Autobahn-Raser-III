
/* ==== FUN_00512899 @ 00512899 ==== 
 * signature: undefined __fastcall FUN_00512899(byte * param_1, byte param_2)
 * body: 00512899-0051289b
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_00512899(byte *param_1,byte param_2)

{
  byte bVar1;
  int in_EAX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  byte *unaff_retaddr;
  
  bVar1 = *param_1;
  *param_1 = *param_1 - param_2;
  if (bVar1 < param_2) {
    *(byte **)(unaff_retaddr + -4) = param_1;
    *(char *)(unaff_EDI + 0x28) = *(char *)(unaff_EDI + 0x28) + (char)param_1;
    *(byte **)(unaff_retaddr + -8) = param_1;
    param_1[0x28] = param_1[0x28] + (char)((uint)in_EAX >> 8);
    *(byte **)(unaff_retaddr + -0xc) = param_1;
    param_1[0x6a005128] = param_1[0x6a005128] + (char)param_1;
                    /* WARNING: Could not recover jumptable at 0x005128b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(in_EAX + 0x43))();
    return;
  }
  *(undefined4 *)(unaff_retaddr + -4) = unaff_EBX;
  *(undefined4 *)(unaff_retaddr + -8) = unaff_EBP;
  *(undefined4 *)(unaff_retaddr + -0xc) = unaff_ESI;
  *(int *)(unaff_retaddr + -0x10) = unaff_EDI;
  *unaff_retaddr = (byte)in_EAX & 0x20;
  unaff_retaddr[4] = 0;
  unaff_retaddr[5] = 0;
  unaff_retaddr[6] = 0;
  unaff_retaddr[7] = 0;
  unaff_retaddr[8] = 0;
  unaff_retaddr[9] = 0;
  unaff_retaddr[10] = 0;
  unaff_retaddr[0xb] = 0;
  unaff_retaddr[0xc] = 0;
  unaff_retaddr[0xd] = 0;
  unaff_retaddr[0xe] = 0;
  unaff_retaddr[0xf] = 0;
  *(byte **)(unaff_retaddr + -0x14) = param_1 + 8;
  *(undefined4 *)(unaff_retaddr + -0x18) = *(undefined4 *)(unaff_retaddr + 0x20);
  unaff_retaddr[0x18] = 0;
  unaff_retaddr[0x19] = 0;
  unaff_retaddr[0x1a] = 0;
  unaff_retaddr[0x1b] = 0;
  unaff_retaddr[-0xffffffff0000001c] = 0xf6;
  unaff_retaddr[-0xffffffff0000001b] = 0x28;
  unaff_retaddr[-0xffffffff0000001a] = 0x51;
  unaff_retaddr[-0xffffffff00000019] = 0;
  FUN_00502680(*(int **)(unaff_retaddr + -0x18),*(undefined4 **)(unaff_retaddr + -0x14));
                    /* WARNING: Could not recover jumptable at 0x005128fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_005129b4)[*(int *)(param_1 + 8)])();
  return;
}


