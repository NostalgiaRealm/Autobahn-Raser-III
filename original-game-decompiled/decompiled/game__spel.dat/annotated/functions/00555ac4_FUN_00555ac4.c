
/* ==== FUN_00555ac4 @ 00555ac4 ==== 
 * signature: float10 __fastcall FUN_00555ac4(double * param_1)
 * body: 00555ac4-00555acf
 */

float10 __fastcall FUN_00555ac4(double *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  uint uVar5;
  double dStack_78;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x22);
  dStack_78 = 0.0;
  pdVar1 = (double *)**(undefined4 **)((int)param_1 + 0x24);
  iVar4 = 0;
  if (uVar5 != 0) {
    do {
      iVar4 = iVar4 + 1;
      pdVar2 = *(double **)(*(int *)((int)param_1 + 0x24) + -4 + iVar4 * 4);
      pdVar3 = *(double **)(*(int *)((int)param_1 + 0x24) + (iVar4 % (int)uVar5) * 4);
      dStack_40 = pdVar3[1] - pdVar2[1];
      dStack_38 = pdVar3[2] - pdVar2[2];
      dStack_48 = *pdVar3 - *pdVar2;
      dStack_60 = pdVar2[1] - pdVar1[1];
      dStack_58 = pdVar2[2] - pdVar1[2];
      dStack_68 = *pdVar2 - *pdVar1;
      FUN_0052fb90(&dStack_28,&dStack_48,&dStack_68);
      uVar5 = (uint)*(ushort *)((int)param_1 + 0x22);
      dStack_78 = dStack_20 * param_1[1] + dStack_28 * *param_1 + dStack_18 * param_1[2] + dStack_78
      ;
    } while (iVar4 < (int)uVar5);
  }
  return (float10)dStack_78;
}


