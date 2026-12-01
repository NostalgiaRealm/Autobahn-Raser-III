
/* ==== FUN_00512816 @ 00512816 ==== 
 * signature: undefined __fastcall FUN_00512816(void * param_1, byte param_2)
 * body: 00512816-00512817
 */

void __fastcall FUN_00512816(void *param_1,byte param_2)

{
  char *pcVar1;
  byte bVar2;
  char *in_EAX;
  int iVar3;
  char unaff_BH;
  int unaff_ESI;
  int unaff_EDI;
  byte in_AF;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  
  *in_EAX = *in_EAX + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EDI + 0x276d0051) = *(char *)(unaff_EDI + 0x276d0051) + unaff_BH;
  *(char *)(unaff_ESI + 0x27) = *(char *)(unaff_ESI + 0x27) + unaff_BH;
  iVar3 = CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 + param_2);
  bVar2 = (byte)in_EAX;
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),
                             bVar2 + (9 < (bVar2 & 0xf) | in_AF) * '\x06' +
                             (0x99 < bVar2 || CARRY1((byte)param_1,param_2)) * '`') + 0x56909090);
  *pcVar1 = *pcVar1 + param_2;
  iVar4 = iVar3;
  pvVar5 = param_1;
  pvVar6 = param_1;
  FUN_00502670(param_1,(byte)*(undefined4 *)(iVar3 + 8));
                    /* WARNING: Could not recover jumptable at 0x00512848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_0051289c)[*(int *)(iVar3 + 8)])(iVar4,param_1,pvVar5,pvVar6);
  return;
}


