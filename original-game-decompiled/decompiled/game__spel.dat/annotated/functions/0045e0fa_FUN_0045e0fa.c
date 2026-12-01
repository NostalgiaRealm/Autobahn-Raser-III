
/* ==== FUN_0045e0fa @ 0045e0fa ==== 
 * signature: float10 __fastcall FUN_0045e0fa(int param_1, undefined2 param_2)
 * body: 0045e0fa-0045e0fb
 */

float10 __fastcall FUN_0045e0fa(int param_1,undefined2 param_2)

{
  char *pcVar1;
  float fVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  uint in_EAX;
  undefined4 *puVar6;
  undefined4 *this;
  byte bVar7;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  int iStack_24;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  bVar4 = *(byte *)(unaff_EBX + (in_EAX & 0xff));
  *(char *)(unaff_EDI + -0x28) = *(char *)(unaff_EDI + -0x28) + bVar4;
  pcVar1 = (char *)(param_1 + unaff_EBX * 8);
  *pcVar1 = *pcVar1 + bVar4;
  bVar7 = (byte)((uint)param_1 >> 8);
  cVar5 = bVar4 + bVar7;
  iVar3 = CONCAT13((undefined1)uRam2f0045dc,
                   CONCAT12(uRam2f0045db,CONCAT11(uRam2f0045da,uRam2f0045d9)));
  if (!CARRY1(bVar4,bVar7) && cVar5 != '\0') {
    bVar4 = (byte)((uint)unaff_EBX >> 8);
    cVar5 = (byte)param_2 + bVar4;
    iStack_24 = unaff_EBX + unaff_ESI + (uint)CARRY1((byte)param_2,bVar4);
    fVar8 = (float10)(double)CONCAT26(uRam2f0045e0,
                                      CONCAT42(uRam2f0045dc,CONCAT11(uRam2f0045db,uRam2f0045da))) +
            (float10)CONCAT11((undefined1)uRam2f0045dc,uRam2f0045db);
    cRam2f004567 = cRam2f004567 + cVar5;
    in(CONCAT11((char)((ushort)param_2 >> 8),cVar5));
    uStack_8 = 0xffffffff;
    pcStack_c = FUN_005bbcd5;
    pvStack_10 = ExceptionList;
    piRam2f0045cc = &iStack_24;
    uRam2f0045d8 = 0;
    uRam2f0045d9 = 0;
    uRam2f0045da = 0;
    uRam2f0045db = 0;
    this = DAT_00764730;
    ExceptionList = &pvStack_10;
    while (this != (undefined4 *)0x0) {
      cVar5 = FUN_0045f120(this,uRam2f0045e4,uRam2f00461c);
      if (cVar5 == '\0') {
        puVar6 = (undefined4 *)FUN_0045ede0((int)this);
        DAT_00764730 = FUN_0045ecb0(this);
        this = puVar6;
        fVar8 = extraout_ST0;
      }
      else {
        this = (undefined4 *)FUN_0045ede0((int)this);
        fVar8 = extraout_ST0_00;
      }
    }
    ExceptionList = pvRam2f0045d0;
    return fVar8;
  }
  *(char *)(unaff_EBX + 0x33b81cc4) = *(char *)(unaff_EBX + 0x33b81cc4) + cVar5;
  fVar2 = (float)CONCAT13((undefined1)uRam2f0045dc,
                          CONCAT12(uRam2f0045db,CONCAT11(uRam2f0045da,uRam2f0045d9)));
  return (float10)iVar3 + (float10)fVar2;
}


