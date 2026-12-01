
/* ==== FUN_005b5534 @ 005b5534 ==== 
 * signature: undefined __cdecl FUN_005b5534(byte * param_1)
 * body: 005b5534-005b5599
 */

void __cdecl FUN_005b5534(byte *param_1)

{
  int iVar1;
  undefined *extraout_ECX;
  undefined4 uVar2;
  undefined *this;
  byte local_c [8];
  
  if (((param_1 == (byte *)0x0) || (*param_1 == 0)) ||
     (iVar1 = _strcmp((char *)param_1,"ACP"), iVar1 == 0)) {
    uVar2 = 0x1004;
  }
  else {
    this = &DAT_005cdb00;
    iVar1 = _strcmp((char *)param_1,"OCP");
    if (iVar1 != 0) goto LAB_005b5590;
    uVar2 = 0xb;
  }
  iVar1 = (*DAT_007a8d84)(DAT_007a8d80,uVar2,local_c,8);
  if (iVar1 == 0) {
    return;
  }
  param_1 = local_c;
  this = extraout_ECX;
LAB_005b5590:
  FUN_005a8a57(this,param_1);
  return;
}


