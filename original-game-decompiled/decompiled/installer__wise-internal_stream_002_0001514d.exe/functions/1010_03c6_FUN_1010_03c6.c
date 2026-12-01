
/* ==== FUN_1010_03c6 @ 1010:03c6 ==== 
 * signature: uint __cdecl16far FUN_1010_03c6(void)
 * body: 1010:03c6-1010:05f2
 */

uint __cdecl16far FUN_1010_03c6(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_2a;
  undefined1 local_24 [2];
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  uVar6 = 0;
  uVar1 = GETDC();
  local_a = uVar1;
  iVar2 = GETDEVICECAPS(0x1030,0xc);
  uVar5 = local_a;
  iVar3 = GETDEVICECAPS(0x1030,0xe);
  DAT_1018_0170 = (uint)(3 < iVar2 * iVar3);
  iVar2 = GETSYSTEMMETRICS(0x1030,1,uVar5,uVar1,uVar6);
  if ((iVar2 == 0x15e) && (iVar2 = GETSYSTEMMETRICS(0x1030,0), iVar2 == 0x280)) {
    DAT_1018_0170 = 0;
  }
  RELEASEDC(0x1030,local_a);
  if (DAT_1018_0170 != 0) {
    uVar5 = 0x1010;
    DAT_1018_0174 = GLOBALADDATOM(0x1030,0x3b6);
    if (DAT_1018_0174 == 0) {
      DAT_1018_0170 = 0;
    }
    else {
      uVar6 = 0x1010;
      DAT_1018_0178 = GLOBALADDATOM(0x1030,0x3ba);
      uVar1 = 0x1010;
      DAT_1018_0176 = GLOBALADDATOM(0x1030,0x3c0);
      if ((DAT_1018_0178 == 0) || (DAT_1018_0176 == 0)) {
        DAT_1018_0170 = 0;
      }
      else {
        uVar4 = 0x1010;
        DAT_1018_017a = GLOBALADDATOM(0x1030,0x3b0);
        if (DAT_1018_017a == 0) {
          DAT_1018_0170 = 0;
        }
        else {
          DAT_1018_041b = GETSYSTEMMETRICS(0x1030,0x2a,uVar4,uVar1,uVar6,uVar5);
          CTL3DWININICHANGE();
          iVar2 = FUN_1010_06b2(1);
          if (iVar2 == 0) {
            DAT_1018_0170 = 0;
          }
          else {
            uVar5 = 0x1010;
            for (local_2a = 0; local_2a < 6; local_2a = local_2a + 1) {
              uVar1 = *(undefined2 *)(local_2a * 0x1c + 0x26);
              *(undefined2 *)(local_2a * 0x18 + 0x372) = *(undefined2 *)(local_2a * 0x1c + 0x24);
              *(undefined2 *)(local_2a * 0x18 + 0x374) = uVar1;
              GETCLASSINFO(uVar5,local_24,unaff_SS,local_2a * 0x1c + 0x10,0x1008);
              *(undefined2 *)(local_2a * 0x18 + 0x376) = local_22;
              *(undefined2 *)(local_2a * 0x18 + 0x378) = local_20;
              uVar5 = 0x1030;
            }
            iVar2 = GETCLASSINFO(uVar5,local_24,unaff_SS,0x8002,0);
            if (iVar2 == 0) {
              DAT_1018_0402 = 0x164;
              DAT_1018_0404 = 0x1030;
            }
            else {
              DAT_1018_0402 = local_22;
              DAT_1018_0404 = local_20;
            }
          }
        }
      }
    }
  }
  return DAT_1018_0170;
}


