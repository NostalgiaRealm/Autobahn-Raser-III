
/* ==== FUN_00432d80 @ 00432d80 ==== 
 * signature: undefined __stdcall FUN_00432d80(void)
 * body: 00432d80-00433053
 */

void FUN_00432d80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  
  iVar2 = 0x28;
  iVar3 = 0;
  FUN_00431ef0();
  FUN_00432c70();
  FUN_004dc330(0,0,0x28,&DAT_005ee520);
  iVar1 = FUN_004dd120(0x1b);
  do {
    if (iVar1 != 0) {
      FUN_00431ec0(0x1b);
      return;
    }
    iVar1 = FUN_004dd120(0x26);
    if (iVar1 != 0) {
      FUN_004dc330(0,0,iVar2,&DAT_005ee524);
      iVar2 = iVar2 + -0x14;
      iVar3 = iVar3 + -1;
      if (iVar2 < 0x28) {
        iVar2 = 100;
        iVar3 = 3;
      }
      FUN_004dc330(0,0,iVar2,&DAT_005ee528);
      FUN_00431ec0(0x26);
    }
    iVar1 = FUN_004dd120(0x28);
    if (iVar1 != 0) {
      FUN_004dc330(0,0,iVar2,&DAT_005ee52c);
      iVar2 = iVar2 + 0x14;
      iVar3 = iVar3 + 1;
      if (100 < iVar2) {
        iVar2 = 0x28;
        iVar3 = 0;
      }
      FUN_004dc330(0,0,iVar2,&DAT_005ee530);
      FUN_00431ec0(0x28);
    }
    iVar1 = FUN_004dd120(0x20);
    if (iVar1 != 0) {
      if (iVar3 == 0) {
        DAT_007568f0 = (DAT_007568f0 + 1) % 3;
        pbVar6 = &DAT_005ee534;
        iVar1 = 0x28;
LAB_00432ebf:
        FUN_004dc330(0,200,iVar1,pbVar6);
      }
      else {
        if (iVar3 == 1) {
          DAT_00756900 = (DAT_00756900 + 1) % 3;
          pbVar6 = &DAT_005ee538;
          iVar1 = 0x3c;
          goto LAB_00432ebf;
        }
        if (iVar3 == 2) {
          DAT_007568f4 = (DAT_007568f4 + 1) % 3;
          pbVar6 = &DAT_005ee53c;
          iVar1 = 0x50;
          goto LAB_00432ebf;
        }
      }
      FUN_00431ec0(0x20);
    }
    iVar1 = FUN_004dd120(0x25);
    if (iVar1 != 0) {
      DAT_0075680c = DAT_0075680c + -1;
      if (DAT_0075680c < 0) {
        DAT_0075680c = 0;
      }
      FUN_00431ec0(0x25);
      FUN_004dc330(0,200,100,&DAT_005ee540);
    }
    iVar1 = FUN_004dd120(0x27);
    if (iVar1 != 0) {
      DAT_0075680c = DAT_0075680c + 1;
      if (10 < DAT_0075680c) {
        DAT_0075680c = 10;
      }
      FUN_00431ec0(0x27);
      FUN_004dc330(0,200,100,&DAT_005ee544);
    }
    iVar1 = FUN_004dd120(0x22);
    if (iVar1 != 0) {
      DAT_005edb68 = DAT_005edb68 + -1;
      if (DAT_005edb68 < 0) {
        DAT_005edb68 = 0;
      }
      FUN_00431ec0(0x22);
      FUN_004dc330(0,200,0x78,&DAT_005ee548);
    }
    iVar1 = FUN_004dd120(0x21);
    if (iVar1 != 0) {
      DAT_005edb68 = DAT_005edb68 + 1;
      if (10 < DAT_005edb68) {
        DAT_005edb68 = 10;
      }
      FUN_00431ec0(0x21);
      FUN_004dc330(0,200,0x78,&DAT_005ee54c);
    }
    iVar1 = FUN_004dd120(0x7b);
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)(&DAT_0071ca18 + DAT_0075680c * 0xf0);
      puVar5 = (undefined4 *)(&DAT_0071ca18 + DAT_005edb68 * 0xf0);
      for (iVar1 = 0x3c; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    iVar1 = FUN_004dd120(0x1b);
  } while( true );
}


