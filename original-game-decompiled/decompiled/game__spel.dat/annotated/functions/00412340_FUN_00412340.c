
/* ==== FUN_00412340 @ 00412340 ==== 
 * signature: undefined __cdecl FUN_00412340(int param_1, undefined4 param_2)
 * body: 00412340-00412469
 */

void __cdecl FUN_00412340(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_007566ac;
  iVar2 = param_1 * 0x294;
  iVar3 = (&DAT_00629798)[param_1 * 0xa5];
  switch(param_2) {
  case 4:
    (&DAT_00629828)[param_1 * 0xa5] = DAT_0062c8ec;
    return;
  case 5:
    (&DAT_00629828)[param_1 * 0xa5] = DAT_0062c8f0;
    return;
  case 6:
    (&DAT_00629828)[param_1 * 0xa5] = DAT_0062c8f4;
    return;
  default:
    return;
  case 8:
    (&DAT_00629828)[param_1 * 0xa5] = DAT_0062c8f8;
    return;
  case 0xe:
    break;
  case 0xf:
    *(undefined4 *)(&DAT_00629824 + iVar2) = 0xf;
    return;
  }
  if ((&DAT_0075533c)[DAT_00756648 * 0x25] == 0) {
    (&DAT_005ed0c0)[param_1 * 0x16] = 1;
  }
  else {
    if ((*(int *)(&DAT_00629824 + iVar2) != 0xf) ||
       (*(int *)(iVar3 * 0xf0 + 0x34 + DAT_00770c00) <= *(int *)(&DAT_00629820 + iVar2))) {
      *(undefined4 *)(&DAT_00629824 + iVar2) = 0xe;
      return;
    }
    *(int *)(&DAT_006297ec + iVar2) = *(int *)(&DAT_006297ec + iVar2) + 1;
    *(undefined4 *)(&DAT_00629824 + iVar2) = 0xe;
    if (*(int *)(&DAT_006297ec + iVar2) < iVar1) {
      return;
    }
    iVar3 = (&DAT_00629798)[param_1 * 0xa5];
    (&DAT_005ed0c0)[param_1 * 0x16] = 1;
  }
  FUN_0042e450(iVar3);
  (&DAT_0062979c)[param_1 * 0xa5] = 9;
  return;
}


