
/* ==== FUN_0050f164 @ 0050f164 ==== 
 * signature: undefined __fastcall FUN_0050f164(int * param_1)
 * body: 0050f164-0050f16f
 */

void __fastcall FUN_0050f164(int *param_1)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  cVar1 = (char)in_EAX + *in_EAX;
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  if ((DAT_007aae10 & 1) == 0) {
    DAT_007aae10 = DAT_007aae10 | 1;
  }
  FUN_005a7b20(0x402d40);
  return;
}


