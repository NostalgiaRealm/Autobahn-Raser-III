
/* ==== FUN_0049cf18 @ 0049cf18 ==== 
 * signature: undefined __register FUN_0049cf18(int * param_1, char param_2)
 * body: 0049cf18-0049cf69
 */

void FUN_0049cf18(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  WPARAM WVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  iVar2 = FUN_0049cc74((int)param_1,param_1[0x8f],param_2,'\x01');
  if ((iVar2 != 0) && (iVar2 != param_1[0x8f])) {
    cVar1 = FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
    if (cVar1 != '\0') {
      WVar3 = FUN_0049c67c(iVar2);
      FUN_0049bfdc(param_1,WVar3);
      FUN_004033fc(param_1,extraout_EDX_00,extraout_ECX_00);
    }
  }
  return;
}


