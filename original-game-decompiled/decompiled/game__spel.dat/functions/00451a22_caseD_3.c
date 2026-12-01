
/* ==== switchD_00451930::caseD_3 @ 00451a22 ==== 
 * signature: undefined4 __stdcall caseD_3(void)
 * body: 00451a22-00451b0b
 */

undefined4 switchD_00451930::caseD_3(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar3;
  
  if (0.0 <= *(float *)(unaff_EDI + 0xb0)) {
    fVar3 = FUN_004aa1c0(0x76d660);
    if ((float10)*(float *)(unaff_ESI + 0xb0 + DAT_00770c00) <=
        fVar3 - (float10)*(float *)(unaff_EDI + 0xb4)) {
      *(undefined4 *)(unaff_ESI + 0x54 + DAT_00770c00) = 1;
      *(undefined4 *)(unaff_ESI + 0x2c + DAT_00770c00) = 0;
    }
  }
  iVar1 = unaff_ESI + DAT_00770c00;
  if (*(float *)(unaff_ESI + 0xe0 + DAT_00770c00) != 0.0) {
    fVar3 = FUN_004aa1c0(0x76d660);
    if ((float10)*(float *)(unaff_ESI + 0xb8 + DAT_00770c00) <=
        fVar3 - (float10)*(float *)(iVar1 + 0xb4)) {
      uVar2 = FUN_004ab9b0(unaff_ESI + DAT_00770c00);
      FUN_00478ab0(unaff_EBX,uVar2);
      *(undefined4 *)(unaff_ESI + 0xe0 + DAT_00770c00) = 0;
    }
  }
  FUN_004c0f00(DAT_00795e80 + *(int *)(unaff_ESI + 0x24 + DAT_00770c00) * 0xa9);
  return 1;
}


