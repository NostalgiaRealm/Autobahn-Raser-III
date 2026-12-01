
/* ==== FUN_00433330 @ 00433330 ==== 
 * signature: int __cdecl FUN_00433330(int param_1, int param_2)
 * body: 00433330-00433402
 */

int __cdecl FUN_00433330(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 * 5 + 10) * 4;
  FUN_004dc330(0,0,iVar2,&DAT_005ee67c);
  iVar1 = FUN_004dd120(0x26);
  if (iVar1 != 0) {
    FUN_00431ec0(0x26);
    FUN_004dc330(0,0,iVar2,&DAT_005ee680);
    param_2 = param_2 + -1;
    if (param_2 < 0) {
      param_2 = param_1 + -1;
    }
    iVar2 = (param_2 * 5 + 10) * 4;
    FUN_004dc330(0,0,iVar2,&DAT_005ee684);
  }
  iVar1 = FUN_004dd120(0x28);
  if (iVar1 != 0) {
    FUN_00431ec0(0x28);
    FUN_004dc330(0,0,iVar2,&DAT_005ee688);
    param_2 = param_2 + 1;
    if (param_2 == param_1) {
      param_2 = 0;
    }
    FUN_004dc330(0,0,(param_2 * 5 + 10) * 4,&DAT_005ee68c);
  }
  iVar1 = FUN_004dd120(0x1b);
  if (iVar1 != 0) {
    FUN_00431ec0(0x1b);
    return -1;
  }
  return param_2;
}


