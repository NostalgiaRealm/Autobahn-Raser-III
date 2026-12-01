
/* ==== FUN_004b2c29 @ 004b2c29 ==== 
 * signature: int __fastcall FUN_004b2c29(int param_1, int param_2)
 * body: 004b2c29-004b2c2b
 */

/* WARNING: Instruction at (ram,0x004b2c59) overlaps instruction at (ram,0x004b2c57)
    */

int __fastcall FUN_004b2c29(int param_1,int param_2)

{
  char *pcVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 in_EAX;
  uint uVar4;
  char cVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_EBP;
  char in_ZF;
  uint *puVar7;
  
  uVar4 = param_1 - 1;
  if (uVar4 == 0 || in_ZF != '\0') {
    iVar6 = unaff_EBX + -1;
    cVar5 = (char)iVar6 + (char)((uint)iVar6 >> 8);
    puVar7 = (uint *)CONCAT31((int3)((uint)iVar6 >> 8),cVar5);
    uVar3 = *puVar7;
    iVar6 = uVar4 - *puVar7;
    (&stack0x00000000)[unaff_EBP] = (&stack0x00000000)[unaff_EBP] + cVar5 + -1;
    pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + ',' + (uVar4 < uVar3)) +
                     -0x746f6f70);
    *pcVar1 = *pcVar1 + (char)param_2;
    uVar4 = iVar6 + 1;
    *(char *)((int)puVar7 + -2) = *(char *)((int)puVar7 + -2) - (char)(uVar4 >> 8);
    pbVar2 = (byte *)((int)puVar7 + -0x2fd4dfc1);
    *pbVar2 = *pbVar2 >> 1 | *pbVar2 << 7;
    param_2 = ((param_2 - *(int *)(iVar6 + 0x19)) - *(int *)(iVar6 + 0x11)) + *(int *)(iVar6 + 0x25)
              + *(int *)(iVar6 + 0x1d);
  }
  else {
    pbVar2 = (byte *)(unaff_EBX + -0x2ffce3bf);
    *pbVar2 = *pbVar2 >> 1 | *pbVar2 << 7;
  }
  return (param_2 + *(int *)(uVar4 + 0x14)) / 3;
}


