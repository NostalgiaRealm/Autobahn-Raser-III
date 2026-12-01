
/* ==== FUN_004ef4ae @ 004ef4ae ==== 
 * signature: bool __fastcall FUN_004ef4ae(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004ef4ae-004ef4af
 */

bool __fastcall FUN_004ef4ae(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int in_EAX;
  uint unaff_EBX;
  
  cRam00004ef3 = cRam00004ef3 + (char)((uint)in_EAX >> 8);
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *(char *)param_1 = (char)*param_1 + (char)in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *(char *)param_1 = (char)*param_1 + (char)in_EAX;
  *(char *)(in_EAX + 0x24448b90) = *(char *)(in_EAX + 0x24448b90) + (char)param_2;
  pbVar1 = (byte *)((unaff_EBX ^ 0x4e) + 0xc0330c48);
  bVar2 = (byte)param_1 & 7;
  *pbVar1 = *pbVar1 >> bVar2 | *pbVar1 << 8 - bVar2;
  return CONCAT31((int3)((uint)param_2 >> 8),(char)param_1[3]) == param_4;
}


