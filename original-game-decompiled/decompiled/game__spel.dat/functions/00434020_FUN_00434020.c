
/* ==== FUN_00434020 @ 00434020 ==== 
 * signature: undefined __stdcall FUN_00434020(void)
 * body: 00434020-00434311
 */

void FUN_00434020(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(&DAT_0070d9b8 + (DAT_00756900 + DAT_0071e2ac * 0x9a) * 4) + 1;
  FUN_00431ef0();
  FUN_004dc330(0,10,0,(byte *)s_Vehicle_Gearbox_Data_005ee7c0);
  FUN_004dc330(0,10,0x28,(byte *)s_Number_Of_Gears_005ee7d8);
  iVar1 = 0;
  if (0 < *(int *)(&DAT_0070d9b8 + (DAT_00756900 + DAT_0071e2ac * 0x9a) * 4)) {
    iVar3 = 0x3c;
    do {
      iVar1 = iVar1 + 1;
      FUN_004dc330(0,10,iVar3,(byte *)s_Gear_Ratio__d_005ee7e8);
      iVar3 = iVar3 + 0x14;
    } while (iVar1 < *(int *)(&DAT_0070d9b8 + (DAT_00756900 + DAT_0071e2ac * 0x9a) * 4));
  }
  FUN_004dc330(0,0xfa,0x28,&DAT_005ee7f8);
  iVar1 = 0;
  if (0 < *(int *)(&DAT_0070d9b8 + (DAT_0071e2ac * 0x9a + DAT_00756900) * 4)) {
    iVar3 = 0x3c;
    do {
      FUN_004dc330(0,0xfa,iVar3,&DAT_005ee7fc);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x14;
    } while (iVar1 < *(int *)(&DAT_0070d9b8 + (DAT_0071e2ac * 0x9a + DAT_00756900) * 4));
  }
  for (iVar1 = FUN_00433330(iVar2,0); iVar1 != -1; iVar1 = FUN_00433330(iVar2,iVar1)) {
    if (iVar1 == 0) {
      FUN_004334f0((int *)(&DAT_0070d9b8 + (DAT_00756900 + DAT_0071e2ac * 0x9a) * 4),1,0x28,1,6);
      iVar3 = *(int *)(&DAT_0070d9b8 + (DAT_00756900 + DAT_0071e2ac * 0x9a) * 4);
      iVar2 = iVar3 + 1;
      if (iVar3 < 6) {
        iVar3 = (iVar3 * 5 + 0xf) * 4;
        do {
          FUN_004dc330(0,0,iVar3,(byte *)s__005ee800);
          iVar3 = iVar3 + 0x14;
        } while (iVar3 < 0xb4);
      }
      iVar3 = 0;
      if (0 < *(int *)(&DAT_0070d9b8 + (DAT_00756900 + DAT_0071e2ac * 0x9a) * 4)) {
        iVar4 = 0x3c;
        do {
          iVar3 = iVar3 + 1;
          FUN_004dc330(0,10,iVar4,(byte *)s_Gear_Ratio__d_005ee858);
          FUN_004dc330(0,0xfa,iVar4,&DAT_005ee868);
          iVar4 = iVar4 + 0x14;
        } while (iVar3 < *(int *)(&DAT_0070d9b8 + (DAT_00756900 + DAT_0071e2ac * 0x9a) * 4));
      }
    }
    else {
      FUN_00433410((float *)(&DAT_0070da40 + (iVar1 + DAT_00756900 * 6 + DAT_0071e2ac * 0x9a) * 4),
                   0.1,(iVar1 * 5 + 10) * 4);
    }
  }
  return;
}


