
/* ==== TParam.set_Value @ 004713fc ==== 
 * signature: undefined __register TParam.set_Value(int param_1, VARIANTARG * param_2)
 * body: 004713fc-004714c5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TParam_set_Value(int param_1,VARIANTARG *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  
  iVar4 = FUN_004702e8(param_1);
  if (param_1 != iVar4) {
    iVar4 = FUN_004702e8(param_1);
    TParam_set_Value(iVar4,param_2);
    return;
  }
  uVar5 = FUN_0040578c((short *)param_2);
  *(byte *)(param_1 + 0x31) = (byte)uVar5 ^ 1;
  uVar5 = FUN_0040578c((short *)param_2);
  if (((char)uVar5 != '\0') || (bVar1 = FUN_004057b0((short *)param_2), bVar1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(param_1 + 0x28) = uVar2;
  if (*(char *)(param_1 + 0x30) != '\0') goto LAB_004714a8;
  uVar3 = FUN_00405788((undefined2 *)param_2);
  iVar4 = CONCAT22(extraout_var,uVar3);
  if (iVar4 < 8) {
    if (iVar4 == 7) {
      *(undefined1 *)(param_1 + 0x30) = 0xb;
      goto LAB_004714a8;
    }
    if (iVar4 != 2) {
      if (iVar4 == 3) {
        *(undefined1 *)(param_1 + 0x30) = 3;
        goto LAB_004714a8;
      }
      if (iVar4 - 4U < 2) {
        *(undefined1 *)(param_1 + 0x30) = 6;
        goto LAB_004714a8;
      }
      if (iVar4 - 4U == 2) {
        *(undefined1 *)(param_1 + 0x30) = 8;
        goto LAB_004714a8;
      }
LAB_004714a4:
      *(undefined1 *)(param_1 + 0x30) = 0;
      goto LAB_004714a8;
    }
LAB_0047147a:
    *(undefined1 *)(param_1 + 0x30) = 2;
  }
  else {
    if (iVar4 != 8) {
      if (iVar4 == 0xb) {
        *(undefined1 *)(param_1 + 0x30) = 5;
        goto LAB_004714a8;
      }
      if (iVar4 == 0x11) goto LAB_0047147a;
      if (iVar4 != 0x100) goto LAB_004714a4;
    }
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
LAB_004714a8:
  FUN_00404dc8((VARIANT *)(param_1 + 0x18),param_2);
  return;
}


