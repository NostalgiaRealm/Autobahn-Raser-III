
/* ==== FUN_00486548 @ 00486548 ==== 
 * signature: undefined FUN_00486548(void)
 * body: 00486548-00486577
 */

/* WARNING: Removing unreachable block (ram,0x004865d9) */
/* WARNING: Removing unreachable block (ram,0x004865da) */
/* WARNING: Removing unreachable block (ram,0x004865df) */
/* WARNING: Removing unreachable block (ram,0x004865c9) */
/* WARNING: Removing unreachable block (ram,0x004865d1) */
/* WARNING: Removing unreachable block (ram,0x004865e4) */
/* WARNING: Removing unreachable block (ram,0x004865ed) */
/* WARNING: Removing unreachable block (ram,0x00486637) */
/* WARNING: Removing unreachable block (ram,0x00486649) */
/* WARNING: Removing unreachable block (ram,0x0048664b) */
/* WARNING: Removing unreachable block (ram,0x0048666e) */
/* WARNING: Removing unreachable block (ram,0x00486688) */
/* WARNING: Removing unreachable block (ram,0x0048668d) */
/* WARNING: Removing unreachable block (ram,0x0048668e) */
/* WARNING: Removing unreachable block (ram,0x00486694) */
/* WARNING: Removing unreachable block (ram,0x004865f4) */
/* WARNING: Removing unreachable block (ram,0x0048660c) */
/* WARNING: Removing unreachable block (ram,0x00486611) */
/* WARNING: Removing unreachable block (ram,0x00486627) */
/* WARNING: Removing unreachable block (ram,0x0048662b) */
/* WARNING: Removing unreachable block (ram,0x00486630) */
/* WARNING: Removing unreachable block (ram,0x00486606) */
/* WARNING: Removing unreachable block (ram,0x00486631) */

undefined4 FUN_00486548(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar7;
  char cVar8;
  byte bVar9;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  int unaff_EDI;
  undefined4 *in_stack_00000000;
  undefined2 in_stack_00000014;
  byte bVar6;
  
  iVar3 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + -0x49);
  pcVar7 = (char *)(param_3 + 1);
  pcVar4 = (char *)(unaff_EDI + 0x48 + (int)unaff_ESI * 8);
  cVar8 = (char)((uint)param_2 >> 8);
  *pcVar4 = *pcVar4 + cVar8;
  *(char *)(iVar3 + -7) = *(char *)(iVar3 + -7) + (char)param_2;
  *(char *)(iVar3 + -7) = *(char *)(iVar3 + -7) + cVar8;
  pcVar4 = (char *)(iVar3 + -2);
  *unaff_ESI = *unaff_ESI + (char)pcVar7;
  bVar2 = (byte)pcVar4;
  *pcVar4 = *pcVar4 + bVar2;
  *pcVar4 = *pcVar4 + bVar2;
  *pcVar7 = *pcVar7 + bVar2;
  *pcVar4 = *pcVar4 + bVar2;
  bVar6 = (byte)((uint)pcVar4 >> 8);
  bVar9 = (byte)((uint)unaff_EBX >> 8);
  pbVar5 = (byte *)CONCAT22((short)((uint)pcVar4 >> 0x10),CONCAT11(bVar6 + bVar9,bVar2));
  *pbVar5 = *pbVar5 + bVar2 + CARRY1(bVar6,bVar9);
  *pbVar5 = *pbVar5 & bVar2;
  *pbVar5 = *pbVar5 + bVar2;
  out(*(undefined4 *)unaff_ESI,
      (ushort)param_2 | (ushort)*(undefined4 *)(param_2 + 0x6c + (int)pbVar5 * 2));
  uVar1 = in(in_stack_00000014);
  *in_stack_00000000 = uVar1;
  return DAT_005259a8;
}


