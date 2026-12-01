
/* ==== FUN_004f0559 @ 004f0559 ==== 
 * signature: bool __fastcall FUN_004f0559(char param_1, undefined4 param_2, int param_3, uint param_4)
 * body: 004f0559-004f055b
 */

bool __fastcall FUN_004f0559(char param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  int *unaff_EBX;
  char *unaff_ESI;
  
  cVar2 = (char)uRamca004f04;
  uVar1 = (uint)uRamca004f04 >> 8;
  *(char *)((int)unaff_EBX + 5) = *(char *)((int)unaff_EBX + 5) + param_1;
  *unaff_ESI = *unaff_ESI + (char)((uint)param_2 >> 8);
  *unaff_EBX = *unaff_EBX +
               CONCAT31((int3)uVar1,cVar2 + 'O') + 0x300004f + *unaff_EBX + *unaff_EBX + *unaff_EBX;
  return *(byte *)(*(int *)(param_3 + 0xc) + 0xc) == param_4;
}


