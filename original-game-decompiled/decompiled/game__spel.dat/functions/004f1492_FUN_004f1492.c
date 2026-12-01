
/* ==== FUN_004f1492 @ 004f1492 ==== 
 * signature: int __fastcall FUN_004f1492(int param_1, uint param_2, int param_3)
 * body: 004f1492-004f1493
 */

/* WARNING: Instruction at (ram,0x004f14aa) overlaps instruction at (ram,0x004f14a7)
    */

int __fastcall FUN_004f1492(int param_1,uint param_2,int param_3)

{
  char cVar1;
  LPVOID pvVar2;
  uint uVar3;
  uint uVar4;
  int in_EAX;
  int iVar5;
  byte bVar6;
  byte bVar8;
  uint uVar7;
  byte bVar9;
  uint *unaff_EBX;
  int unaff_EDI;
  uint *puVar10;
  char in_SF;
  char in_OF;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  if (in_OF != in_SF) {
    puVar10 = (uint *)(unaff_EDI + -1);
    bVar8 = (byte)((uint)param_1 >> 8);
    bVar9 = (byte)(param_2 >> 8);
    bVar6 = (byte)param_1;
    uVar7 = CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar8 + bVar9,bVar6))
                           >> 8),bVar6 + *(byte *)puVar10 + CARRY1(bVar8,bVar9));
    uVar3 = (uint)(CARRY1(bVar6,*(byte *)puVar10) ||
                  CARRY1(bVar6 + *(byte *)puVar10,CARRY1(bVar8,bVar9)));
    uVar4 = uVar7 + *puVar10;
    param_1 = uVar4 + uVar3 + *puVar10 + (uint)(CARRY4(uVar7,*puVar10) || CARRY4(uVar4,uVar3));
    *unaff_EBX = *unaff_EBX ^ param_2;
    *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + (char)param_2;
  }
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c0e1b;
  pvStack_c = ExceptionList;
  if (param_1 == param_3) {
    return param_1;
  }
  ExceptionList = &pvStack_c;
  if ((*(int *)(param_1 + 8) == 3) &&
     (pvVar2 = *(LPVOID *)(param_1 + 0x10), ExceptionList = &pvStack_c, pvVar2 != (LPVOID)0x0)) {
    iVar5 = *(int *)((int)pvVar2 + 4);
    ExceptionList = &pvStack_c;
    if (iVar5 != 0) {
      cVar1 = *(char *)(iVar5 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        ExceptionList = &pvStack_c;
        FUN_00599079((char *)(iVar5 + -1));
      }
      else {
        ExceptionList = &pvStack_c;
        *(char *)(iVar5 + -1) = cVar1 + -1;
      }
    }
    *(undefined4 *)((int)pvVar2 + 4) = 0;
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    FUN_00599079(pvVar2);
  }
  iVar5 = *(int *)(param_3 + 8);
  *(int *)(param_1 + 8) = iVar5;
                    /* WARNING: Could not recover jumptable at 0x004f1527. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar5 = (*(code *)(&PTR_LAB_004f16b4)[iVar5])();
  return iVar5;
}


