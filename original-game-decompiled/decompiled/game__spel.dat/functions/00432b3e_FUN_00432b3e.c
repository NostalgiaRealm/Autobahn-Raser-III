
/* ==== FUN_00432b3e @ 00432b3e ==== 
 * signature: undefined __fastcall FUN_00432b3e(undefined4 param_1, int * param_2)
 * body: 00432b3e-00432b3f
 */

void __fastcall FUN_00432b3e(undefined4 param_1,int *param_2)

{
  int iVar1;
  int unaff_EBX;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  *(char *)(*param_2 + -0x11ffbcd6) =
       *(char *)(*param_2 + -0x11ffbcd6) + (char)((uint)(unaff_EBX + 1) >> 8);
  FUN_004329c0();
  iVar1 = FUN_00432010(4);
  do {
    if (iVar1 < 0) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar4 = 1.0;
      fVar3 = 1.0;
      pfVar2 = (float *)(&DAT_0071cab4 + (DAT_007568f4 + DAT_0075680c * 0x3c) * 4);
      break;
    case 1:
      fVar4 = 0.5;
      fVar3 = 0.5;
      pfVar2 = (float *)(&DAT_0071cac0 + (DAT_007568f4 + DAT_0075680c * 0x3c) * 4);
      break;
    case 2:
      fVar4 = 0.5;
      fVar3 = 0.5;
      pfVar2 = (float *)(&DAT_0071cacc + (DAT_007568f4 + DAT_0075680c * 0x3c) * 4);
      break;
    case 3:
      fVar4 = 0.005;
      fVar3 = 0.005;
      pfVar2 = (float *)(&DAT_0071cafc + (DAT_007568f4 + DAT_0075680c * 0x3c) * 4);
      break;
    default:
      goto switchD_00432b70_default;
    }
    FUN_00431f30(pfVar2,fVar3,fVar4);
switchD_00432b70_default:
    FUN_004329c0();
    iVar1 = FUN_00432010(4);
  } while( true );
}


