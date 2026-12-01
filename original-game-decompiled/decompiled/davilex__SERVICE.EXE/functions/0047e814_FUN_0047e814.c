
/* ==== FUN_0047e814 @ 0047e814 ==== 
 * signature: undefined FUN_0047e814(void)
 * body: 0047e814-0047e843
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0047e814(char *param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  char cVar6;
  char *pcVar3;
  DWORD DVar4;
  uint uVar5;
  byte bVar7;
  char *pcVar8;
  short sVar9;
  byte *unaff_EBX;
  char *unaff_ESI;
  char *unaff_EDI;
  undefined2 in_stack_00000010;
  
  pcVar8 = (char *)(param_3 + 1);
  *param_1 = *param_1 + (char)((uint)pcVar8 >> 8);
  *unaff_ESI = *unaff_ESI + (char)param_1 + -1;
  pcVar3 = param_1 + -2;
  cVar6 = (char)((uint)pcVar3 >> 8);
  *unaff_EDI = *unaff_EDI + cVar6;
  param_1 = param_1 + -3;
  bVar7 = (byte)pcVar8;
  *unaff_ESI = *unaff_ESI + bVar7;
  cVar2 = (char)param_1;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *pcVar8 = *pcVar8 + cVar2;
  *param_1 = *param_1 + cVar2;
  pcVar8[param_2] = pcVar8[param_2] + (char)((uint)param_1 >> 8);
  *pcVar3 = *pcVar3 + cVar6;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  bVar1 = *unaff_EBX;
  *unaff_EBX = *unaff_EBX + bVar7;
  sVar9 = (short)param_2 + 1;
  cVar2 = in(sVar9);
  *unaff_EDI = cVar2;
  out(*(undefined4 *)unaff_ESI,sVar9);
  if (!CARRY1(bVar1,bVar7)) {
    in(in_stack_00000010);
    return DAT_0050b9b8;
  }
  DVar4 = GetTickCount();
  uVar5 = DVar4 - _DAT_00509508;
  if (DAT_00509504 < uVar5) {
    KillTimer((HWND)0x0,(uint)DAT_00509500);
    DAT_00509500 = 0;
    _DAT_00509508 = 0;
    uVar5 = FUN_0044c028(*(int *)PTR_DAT_0050aa5c,0);
  }
  return uVar5;
}


