
/* ==== FUN_004543b8 @ 004543b8 ==== 
 * signature: undefined1 __register FUN_004543b8(undefined * param_1)
 * body: 004543b8-00454420
 */

undefined1 FUN_004543b8(undefined *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  uVar3 = DAT_00507b18;
  iVar1 = FUN_004040ac((int)param_1);
  if (3 < iVar1) {
    iVar1 = FUN_004040ac((int)param_1);
    uVar2 = FUN_00453f30(param_1,iVar1 + -1);
    if ((char)uVar2 == '\x06') {
      iVar1 = FUN_004040ac((int)param_1);
      uVar2 = FUN_00453f30(param_1,iVar1 + -2);
      if ((char)uVar2 != '\x06') {
        iVar1 = FUN_004040ac((int)param_1);
        uVar2 = FUN_00453f30(param_1,iVar1 + -3);
        if ((char)uVar2 != '\x06') {
          return uVar3;
        }
      }
      iVar1 = FUN_004040ac((int)param_1);
      uVar3 = param_1[iVar1 + -1];
    }
  }
  return uVar3;
}


