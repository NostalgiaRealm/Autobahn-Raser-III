
/* ==== FUN_00432210 @ 00432210 ==== 
 * signature: undefined __stdcall FUN_00432210(void)
 * body: 00432210-004323e1
 */

void FUN_00432210(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  FUN_00432140();
  iVar1 = FUN_00432010(9);
  do {
    if (iVar1 < 0) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar4 = 50.0;
      fVar3 = 50.0;
      pfVar2 = (float *)(&DAT_0071ca18 + DAT_0075680c * 0xf0);
      break;
    case 1:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_0071ca1c + DAT_0075680c * 0xf0);
      break;
    case 2:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_0071ca20 + DAT_0075680c * 0xf0);
      break;
    case 3:
      fVar4 = 0.01;
      fVar3 = 0.01;
      pfVar2 = (float *)(&DAT_0071ca24 + DAT_0075680c * 0xf0);
      break;
    case 4:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_0071ca28 + DAT_0075680c * 0xf0);
      break;
    case 5:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_0071ca2c + DAT_0075680c * 0xf0);
      break;
    case 6:
      fVar4 = 0.1;
      fVar3 = 0.1;
      pfVar2 = (float *)(&DAT_0071ca30 + DAT_0075680c * 0xf0);
      break;
    case 7:
      fVar4 = 0.005;
      fVar3 = 0.005;
      pfVar2 = (float *)(&DAT_0071ca34 + DAT_0075680c * 0xf0);
      break;
    case 8:
      fVar4 = 250.0;
      fVar3 = 250.0;
      pfVar2 = (float *)(&DAT_0071ca38 + DAT_0075680c * 0xf0);
      break;
    default:
      goto switchD_00432230_default;
    }
    FUN_00431f30(pfVar2,fVar3,fVar4);
switchD_00432230_default:
    FUN_00432140();
    iVar1 = FUN_00432010(9);
  } while( true );
}


