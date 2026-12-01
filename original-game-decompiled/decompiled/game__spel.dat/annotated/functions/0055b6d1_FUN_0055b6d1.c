
/* ==== FUN_0055b6d1 @ 0055b6d1 ==== 
 * signature: undefined4 * __fastcall FUN_0055b6d1(int param_1, char param_2, int param_3)
 * body: 0055b6d1-0055b6d3
 */

undefined4 * __fastcall FUN_0055b6d1(int param_1,char param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  char *in_EAX;
  undefined4 *puVar3;
  undefined4 unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  uint unaff_retaddr;
  
  *(uint *)(unaff_ESI + 0xb61e0055) = *(uint *)(unaff_ESI + 0xb61e0055) | unaff_ESI;
  *in_EAX = *in_EAX + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EDI + -0x4a) = *(char *)(unaff_EDI + -0x4a) + param_2;
  pcVar1 = (char *)(unaff_ESI * 5 + 0x55);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(param_1 + -0x4a) = *(char *)(param_1 + -0x4a) + (char)((uint)in_EAX >> 8);
  in_EAX[0x53909090] = in_EAX[0x53909090] + param_2;
  if (unaff_EBP != 0) {
    puVar3 = (undefined4 *)(unaff_EBP + 4);
    piVar2 = *(int **)(unaff_EBP + 4);
    while (piVar2 != (int *)0x0) {
      puVar3 = puVar3 + 1;
      if ((piVar2[5] & 0x10000000U) == 0) {
        FUN_0055c500(piVar2);
        FUN_0055ae20(piVar2);
      }
      piVar2 = (int *)*puVar3;
    }
  }
  puVar3 = FUN_0055c240();
  puVar3[0xd] = unaff_EBP;
  puVar3[0x14] = (unaff_retaddr & 1) << 0xb | puVar3[0x14] & 0xfffff7ff;
  FUN_00559eb0(puVar3 + 0xf,param_3);
  FUN_0055ada0((int)puVar3);
  return puVar3;
}


