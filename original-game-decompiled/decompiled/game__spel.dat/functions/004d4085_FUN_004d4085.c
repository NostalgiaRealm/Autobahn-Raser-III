
/* ==== FUN_004d4085 @ 004d4085 ==== 
 * signature: undefined4 __fastcall FUN_004d4085(int param_1)
 * body: 004d4085-004d4087
 */

undefined4 __fastcall FUN_004d4085(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  undefined4 in_EAX;
  char *pcVar7;
  undefined3 extraout_var;
  char *unaff_ESI;
  byte in_AF;
  uint uVar6;
  
  bVar1 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  bVar3 = (byte)in_EAX + bVar1 * -6 & 0xf;
  bVar2 = 9 < bVar3 | bVar1;
  uVar6 = CONCAT31((int3)((uint)in_EAX >> 8),bVar3 + bVar2 * -6) & 0xffff000f;
  cVar4 = (char)uVar6;
  *unaff_ESI = *unaff_ESI + cVar4;
  cRam29004d40 = cRam29004d40 + (char)param_1;
  pcVar7 = (char *)(CONCAT22((short)(uVar6 >> 0x10),
                             CONCAT11(((char)((uint)in_EAX >> 8) - bVar1) - bVar2,cVar4)) + 2);
  *pcVar7 = *pcVar7 + (char)pcVar7;
  if (*(int *)(param_1 + 0x198) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_description_is_no_00608a14);
  }
  bVar5 = FUN_004d3c50(param_1);
  if (CONCAT31(extraout_var,bVar5) == 0) {
    if ((*(byte *)(param_1 + 0xd0) & 8) != 0) {
      return *(undefined4 *)(param_1 + 0xf4);
    }
  }
  else if ((*(byte *)(param_1 + 4) & 8) != 0) {
    return *(undefined4 *)(param_1 + 0x28);
  }
  return 0xffffffff;
}


