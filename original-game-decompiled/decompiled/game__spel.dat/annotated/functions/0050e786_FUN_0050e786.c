
/* ==== FUN_0050e786 @ 0050e786 ==== 
 * signature: undefined __fastcall FUN_0050e786(void * param_1, int param_2)
 * body: 0050e786-0050e787
 */

/* WARNING: Instruction at (ram,0x0050e7df) overlaps instruction at (ram,0x0050e7de)
    */
/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0050e786(void *param_1,int param_2)

{
  char cVar1;
  undefined4 in_EAX;
  char *this;
  byte bVar3;
  char cVar4;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int iVar2;
  
  iVar5 = unaff_EDI + -1;
  out(0x50,in_EAX);
  bVar3 = (byte)((uint)param_1 >> 8);
  cVar1 = (byte)in_EAX + bVar3;
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  if (param_1 != (void *)0x0) {
    *(char *)(param_2 + -0x1c) = *(char *)(param_2 + -0x1c) + cVar1;
    *(char *)((int)param_1 + -0x1c) = *(char *)((int)param_1 + -0x1c) + (char)((uint)unaff_EBX >> 8)
    ;
    cVar4 = (char)((uint)param_2 >> 8);
    *(char *)(iVar2 + -0x18ffaf1c) = *(char *)(iVar2 + -0x18ffaf1c) + cVar4;
    in(0x50);
    *unaff_ESI = *unaff_ESI + (char)unaff_EBX;
    this = (char *)in(0x50);
    *(char *)(unaff_EBP + -0x1b) = *(char *)(unaff_EBP + -0x1b) + (char)param_2;
    *(char *)(unaff_EBP + -0x1a3cffb0) = *(char *)(unaff_EBP + -0x1a3cffb0) + (char)param_1;
    cVar1 = (char)this;
    cRam3c0050e6 = cRam3c0050e6 + cVar1;
    out(0x50,cVar1);
    *(char *)(unaff_EBX + -0x1a) = *(char *)(unaff_EBX + -0x1a) + cVar4;
    *this = *this + cVar1;
    *this = *this + cVar1;
    *(char *)(param_2 + -0x1effaf1a) = *(char *)(param_2 + -0x1effaf1a) + bVar3;
    out(0x50,cVar1);
    *this = *this + (char)unaff_EBX;
    out(0x50,this);
    this[0x56909090] = this[0x56909090] + (char)param_2;
    pcVar6 = this;
    pcVar7 = this;
    pcVar8 = this;
    iVar9 = iVar2;
    FUN_0050c8b0(param_1,this);
    FUN_004f8fc0(this,(byte)*(undefined4 *)((int)param_1 + 0x10));
    (**(code **)(**(int **)((int)param_1 + 0x14) + 0x20))
              (this,iVar5,pcVar6,pcVar7,pcVar8,iVar2,iVar9);
    return;
  }
  *(char *)(unaff_EBX + -0x2817af31) =
       *(char *)(unaff_EBX + -0x2817af31) + CARRY1((byte)in_EAX,bVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


