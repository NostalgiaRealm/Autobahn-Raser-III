
/* ==== TLabel.set_Align @ 00430b98 ==== 
 * signature: undefined __register TLabel.set_Align(int * param_1, uint param_2, undefined4 param_3)
 * body: 00430b98-00430c28
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_Align(int *param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  undefined3 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char cVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  bool bVar4;
  
  cVar1 = *(char *)((int)param_1 + 0x4b);
  cVar3 = (char)param_2;
  if (cVar3 != cVar1) {
    *(char *)((int)param_1 + 0x4b) = cVar3;
    *(undefined *)(param_1 + 0x18) = (&DAT_00507758)[param_2 & 0xff];
    if (((*(byte *)(param_1 + 8) & 1) == 0) &&
       (((*(byte *)(param_1 + 8) & 0x10) == 0 || (param_1[9] != 0)))) {
      uVar2 = (undefined3)(param_2 >> 8);
      bVar4 = (byte)(cVar3 - 3U) < 2;
      if (((byte)(cVar1 - 1U) < 2 == bVar4) &&
         ((((cVar1 != '\0' && (cVar1 != '\x05')) && (cVar3 != '\0')) &&
          (param_2 = CONCAT31(uVar2,cVar3 + -5), (char)(cVar3 + -5) != '\0')))) {
        (**(code **)(*param_1 + 0x80))(param_1,param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf]);
        param_3 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      else {
        FUN_004033fc(param_1,param_2,CONCAT31(uVar2,bVar4));
        param_3 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
    }
  }
  FUN_004033fc(param_1,param_2,param_3);
  return;
}


