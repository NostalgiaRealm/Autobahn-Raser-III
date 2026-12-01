
/* ==== FUN_00450968 @ 00450968 ==== 
 * signature: undefined __register FUN_00450968(int * param_1, int * param_2)
 * body: 00450968-00450a04
 */

void FUN_00450968(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if ((char)param_1[0x49] != '\0') {
    (**(code **)(*param_1 + 0x44))(param_1,param_2);
    return;
  }
  if (*(char *)((int)param_1 + 0x125) == '\0') {
    uVar3 = FUN_0041eed4(param_1[0x46]);
    uVar4 = FUN_0041eebc(param_1[0x46]);
    FUN_00411228(0,0,uVar4,param_2,uVar3);
  }
  else {
    iVar1 = FUN_0041eed4(param_1[0x46]);
    iVar2 = FUN_0041eed4(param_1[0x46]);
    iVar5 = param_1[0xf] - iVar2 >> 1;
    if (iVar5 < 0) {
      iVar5 = iVar5 + (uint)((param_1[0xf] - iVar2 & 1U) != 0);
    }
    iVar2 = FUN_0041eebc(param_1[0x46]);
    iVar6 = param_1[0xe] - iVar2 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((param_1[0xe] - iVar2 & 1U) != 0);
    }
    iVar2 = FUN_0041eebc(param_1[0x46]);
    FUN_00411244(iVar6,iVar5,iVar2,param_2,iVar1);
  }
  return;
}


