
/* ==== FUN_00514a79 @ 00514a79 ==== 
 * signature: undefined __fastcall FUN_00514a79(int * param_1, int * param_2)
 * body: 00514a79-00514a7b
 */

void __fastcall FUN_00514a79(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 in_EAX;
  char *pcVar2;
  int *unaff_EBX;
  int unaff_ESI;
  
  cVar1 = (char)in_EAX + -0x4a;
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  pcVar2[0x4a] = pcVar2[0x4a] + cVar1;
  *(char *)((int)unaff_EBX + 0x4a) = *(char *)((int)unaff_EBX + 0x4a) + (char)param_2;
  *(char *)(unaff_ESI + 0x4a) = *(char *)(unaff_ESI + 0x4a) + (char)((uint)in_EAX >> 8);
  *pcVar2 = *pcVar2 + cVar1;
  *param_2 = (int)(pcVar2 + *param_2);
  pcVar2 = pcVar2 + *unaff_EBX;
  *param_1 = (int)(pcVar2 + *param_1);
  *unaff_EBX = *unaff_EBX +
               CONCAT31((int3)((uint)pcVar2 >> 8),
                        (char)pcVar2 + (char)*param_1 + (char)*param_2 + (char)*param_2 +
                        (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2);
  if ((DAT_007aae10 & 1) == 0) {
    DAT_007aae10 = DAT_007aae10 | 1;
  }
  FUN_005a7b20(0x402d40);
  return;
}


