
/* ==== FUN_00432820 @ 00432820 ==== 
 * signature: undefined __stdcall FUN_00432820(void)
 * body: 00432820-00432934
 */

void FUN_00432820(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  FUN_004327a0();
  iVar1 = FUN_00432010(5);
  do {
    if (iVar1 < 0) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar4 = 1e-06;
      fVar3 = 1e-06;
      pfVar2 = (float *)(&DAT_0071ca3c + (DAT_007568f0 + DAT_0075680c * 0x3c) * 4);
      break;
    case 1:
      fVar4 = 0.005;
      fVar3 = 0.005;
      pfVar2 = (float *)(&DAT_0071ca48 + (DAT_007568f0 + DAT_0075680c * 0x3c) * 4);
      break;
    case 2:
      fVar4 = 5.0;
      fVar3 = 5.0;
      pfVar2 = (float *)(&DAT_0071ca54 + (DAT_007568f0 + DAT_0075680c * 0x3c) * 4);
      break;
    case 3:
      FUN_00432590();
      goto switchD_00432840_default;
    case 4:
      fVar4 = 100.0;
      fVar3 = 100.0;
      pfVar2 = (float *)(&DAT_0071caa8 + (DAT_007568f0 + DAT_0075680c * 0x3c) * 4);
      break;
    default:
      goto switchD_00432840_default;
    }
    FUN_00431f30(pfVar2,fVar3,fVar4);
switchD_00432840_default:
    FUN_004327a0();
    iVar1 = FUN_00432010(5);
  } while( true );
}


