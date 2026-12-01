
/* ==== FUN_004a56ec @ 004a56ec ==== 
 * signature: undefined __register FUN_004a56ec(int * param_1, char param_2)
 * body: 004a56ec-004a573d
 */

void FUN_004a56ec(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  WPARAM WVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  iVar2 = FUN_004a53f8((int)param_1,param_1[0x91],param_2,'\x01');
  if ((iVar2 != 0) && (iVar2 != param_1[0x91])) {
    cVar1 = FUN_00403398(param_1,extraout_EDX,extraout_ECX);
    if (cVar1 != '\0') {
      WVar3 = FUN_004a4da0(iVar2);
      FUN_004a463c(param_1,WVar3);
      FUN_00403398(param_1,extraout_EDX_00,extraout_ECX_00);
    }
  }
  return;
}


