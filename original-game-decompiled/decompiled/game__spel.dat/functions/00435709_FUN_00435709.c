
/* ==== FUN_00435709 @ 00435709 ==== 
 * signature: undefined __fastcall FUN_00435709(undefined4 param_1, char param_2)
 * body: 00435709-0043570b
 */

void __fastcall FUN_00435709(undefined4 param_1,char param_2)

{
  undefined4 in_EAX;
  uint *puVar1;
  char *pcVar2;
  int unaff_EBX;
  
  *(char *)(unaff_EBX + 0x57) = *(char *)(unaff_EBX + 0x57) + (char)((uint)param_1 >> 8);
  puVar1 = (uint *)CONCAT22((short)((uint)in_EAX >> 0x10),
                            CONCAT11((char)((uint)in_EAX >> 8) * '\x02',(char)in_EAX));
  *(char *)(puVar1 + -0x5dbdbdc) = (char)puVar1[-0x5dbdbdc] + param_2;
  pcVar2 = (char *)((uint)puVar1 | *puVar1);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  FUN_00435740();
  return;
}


