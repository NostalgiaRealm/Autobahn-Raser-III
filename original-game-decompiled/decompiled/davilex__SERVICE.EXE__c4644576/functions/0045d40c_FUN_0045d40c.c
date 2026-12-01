
/* ==== FUN_0045d40c @ 0045d40c ==== 
 * signature: undefined FUN_0045d40c(void)
 * body: 0045d40c-0045d5b9;0045d633-0045d64d
 */

void FUN_0045d40c(byte *param_1,undefined2 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar7;
  undefined1 *extraout_ECX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  int *in_FS_OFFSET;
  byte in_AF;
  float10 in_ST0;
  int iStack_2c;
  code *pcStack_28;
  int iStack_20;
  code *pcStack_1c;
  undefined3 uVar6;
  
  out(*unaff_ESI,param_2);
  out(unaff_ESI[1],param_2);
  bVar1 = *param_1;
  bVar2 = (byte)param_1;
  *param_1 = *param_1 + bVar2;
  uVar6 = (undefined3)((uint)param_1 >> 8);
  piVar4 = (int *)CONCAT31(uVar6,bVar2 + (9 < (bVar2 & 0xf) | in_AF) * -6 +
                                 (0x99 < bVar2 || CARRY1(bVar1,bVar2)) * -0x60);
  *piVar4 = *piVar4 + 1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar3 = in(param_2);
  iVar7 = 8;
  do {
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(uint *)(unaff_EBP + -4) = CONCAT31(uVar6,uVar3);
  pcStack_1c = thunk_FUN_0040391c;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  pcStack_28 = thunk_FUN_00403668;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  piVar4 = (int *)(unaff_EBP + -0x10);
  TTimeSpinEdit_get_Text(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x14));
  FUN_0040437c(*(int *)(unaff_EBP + -0x14),1,2,piVar4);
  uVar5 = FUN_00409714(*(byte **)(unaff_EBP + -0x10));
  if (0xffff < uVar5) {
    uVar5 = thunk_FUN_00402868(uVar5);
  }
  *(short *)(unaff_EBP + -6) = (short)uVar5;
  piVar4 = (int *)(unaff_EBP + -0x18);
  TTimeSpinEdit_get_Text(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x1c));
  FUN_0040437c(*(int *)(unaff_EBP + -0x1c),4,2,piVar4);
  uVar5 = FUN_00409714(*(byte **)(unaff_EBP + -0x18));
  if (0xffff < uVar5) {
    uVar5 = thunk_FUN_00402868(uVar5);
  }
  *(short *)(unaff_EBP + -8) = (short)uVar5;
  uVar3 = *(char *)(*(int *)(unaff_EBP + -4) + 0x231) == '\x01';
  if ((bool)uVar3) {
    piVar4 = (int *)(unaff_EBP + -0x24);
    TTimeSpinEdit_get_Text(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x28));
    FUN_0040437c(*(int *)(unaff_EBP + -0x28),7,2,piVar4);
    FUN_0040922c(*(byte **)(unaff_EBP + -0x24),(int *)(unaff_EBP + -0x20));
    FUN_00404284(*(uint **)(unaff_EBP + -0x20),(uint *)&DAT_0045d664);
    if (((bool)uVar3) && (uVar3 = 1, *(short *)(unaff_EBP + -6) != 0xc)) {
      uVar5 = *(ushort *)(unaff_EBP + -6) + 0xc;
      if (SCARRY4((uint)*(ushort *)(unaff_EBP + -6),0xc)) {
        uVar5 = thunk_FUN_00402868(uVar5);
      }
      if (0xffff < uVar5) {
        uVar5 = thunk_FUN_00402868(uVar5);
      }
      *(short *)(unaff_EBP + -6) = (short)uVar5;
    }
    else {
      piVar4 = (int *)(unaff_EBP + -0x30);
      TTimeSpinEdit_get_Text(*(int *)(unaff_EBP + -4),(int *)(unaff_EBP + -0x34));
      FUN_0040437c(*(int *)(unaff_EBP + -0x34),7,2,piVar4);
      FUN_0040922c(*(byte **)(unaff_EBP + -0x30),(int *)(unaff_EBP + -0x2c));
      FUN_00404284(*(uint **)(unaff_EBP + -0x2c),(uint *)&DAT_0045d670);
      if (((bool)uVar3) && (*(short *)(unaff_EBP + -6) == 0xc)) {
        *(undefined2 *)(unaff_EBP + -6) = 0;
      }
    }
  }
  iVar7 = 0;
  FUN_0040ac0c(*(ushort *)(unaff_EBP + -6),*(ushort *)(unaff_EBP + -8),0,0);
  *(double *)(*(int *)(unaff_EBP + -4) + 0x238) = (double)in_ST0;
  FUN_0040bc50(*(byte **)(*(int *)(unaff_EBP + -4) + 0x234),(int *)(unaff_EBP + -0xc),extraout_ECX);
  *in_FS_OFFSET = iVar7;
  *in_FS_OFFSET = unaff_EBP;
  pcStack_1c = FUN_0045d655;
  iStack_20 = 0x45d64d;
  FUN_00403efc((int *)(unaff_EBP + -0x40),0xe);
  return;
}


