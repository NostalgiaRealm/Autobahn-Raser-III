
/* ==== FUN_005b885d @ 005b885d ==== 
 * signature: int __cdecl FUN_005b885d(int param_1, int param_2)
 * body: 005b885d-005b8968
 */

int __cdecl FUN_005b885d(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  BOOL BVar6;
  
  if ((param_2 == 4) || (param_2 == 3)) {
LAB_005b8927:
    DAT_007a8a10 = 0x16;
    param_2 = -1;
  }
  else {
    if ((param_1 == 2) || (param_1 == 0x15)) {
LAB_005b88dd:
      if (DAT_007a8dec == 0) {
        BVar6 = SetConsoleCtrlHandler(FUN_005b8969,1);
        if (BVar6 != 1) {
          DAT_007a8a14 = GetLastError();
          goto LAB_005b8927;
        }
        DAT_007a8dec = 1;
      }
    }
    else {
      if ((param_1 != 0x16) && (param_1 != 0xf)) {
        if (((param_1 == 8) || ((param_1 == 4 || (param_1 == 0xb)))) &&
           (puVar5 = FUN_005b8ace(param_1), puVar5 != (undefined4 *)0x0)) {
          iVar1 = puVar5[2];
          do {
            if (puVar5[1] != param_1) {
              return iVar1;
            }
            puVar5[2] = param_2;
            puVar5 = puVar5 + 3;
          } while (puVar5 < &DAT_006237f0 + DAT_00623870 * 3);
          return iVar1;
        }
        goto LAB_005b8927;
      }
      if (param_1 == 0x15) goto LAB_005b88dd;
    }
    iVar4 = DAT_007a8de8;
    iVar3 = DAT_007a8de4;
    iVar2 = DAT_007a8de0;
    iVar1 = DAT_007a8ddc;
    if (param_1 == 2) {
      DAT_007a8ddc = param_2;
      param_2 = iVar1;
    }
    else if (param_1 == 0xf) {
      DAT_007a8de8 = param_2;
      param_2 = iVar4;
    }
    else if (param_1 == 0x15) {
      DAT_007a8de0 = param_2;
      param_2 = iVar2;
    }
    else if (param_1 == 0x16) {
      DAT_007a8de4 = param_2;
      param_2 = iVar3;
    }
  }
  return param_2;
}


