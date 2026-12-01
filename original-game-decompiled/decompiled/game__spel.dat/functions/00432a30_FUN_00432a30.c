
/* ==== FUN_00432a30 @ 00432a30 ==== 
 * signature: undefined __stdcall FUN_00432a30(void)
 * body: 00432a30-00432b3d
 */

void FUN_00432a30(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  FUN_00432950();
  iVar1 = FUN_00432010(4);
  do {
    if (iVar1 < 0) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar4 = 1.0;
      fVar3 = 1.0;
      pfVar2 = (float *)(&DAT_0071cad8 + (DAT_007568f4 + DAT_0075680c * 0x3c) * 4);
      break;
    case 1:
      fVar4 = 0.5;
      fVar3 = 0.5;
      pfVar2 = (float *)(&DAT_0071cae4 + (DAT_007568f4 + DAT_0075680c * 0x3c) * 4);
      break;
    case 2:
      fVar4 = 0.5;
      fVar3 = 0.5;
      pfVar2 = (float *)(&DAT_0071caf0 + (DAT_007568f4 + DAT_0075680c * 0x3c) * 4);
      break;
    case 3:
      fVar4 = 0.005;
      fVar3 = 0.005;
      pfVar2 = (float *)(&DAT_0071cafc + (DAT_007568f4 + DAT_0075680c * 0x3c) * 4);
      break;
    default:
      goto switchD_00432a50_default;
    }
    FUN_00431f30(pfVar2,fVar3,fVar4);
switchD_00432a50_default:
    FUN_00432950();
    iVar1 = FUN_00432010(4);
  } while( true );
}


