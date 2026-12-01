
/* ==== FUN_00461d6c @ 00461d6c ==== 
 * signature: undefined __register FUN_00461d6c(int * param_1)
 * body: 00461d6c-0046200c
 */

void FUN_00461d6c(int *param_1)

{
  uint uVar1;
  LPCSTR pCVar2;
  LSTATUS LVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  DWORD DVar5;
  REGSAM RVar6;
  HKEY *ppHVar7;
  undefined4 uStack_440;
  code *pcStack_43c;
  code *pcStack_438;
  int local_434;
  int local_430;
  undefined *local_42c;
  int local_428;
  DWORD local_424;
  DWORD local_420;
  HKEY local_41c;
  byte local_415;
  int *local_414;
  HKEY local_410;
  int local_40c;
  BYTE local_405 [1025];
  
  pcStack_438 = (code *)&stack0xfffffffc;
  local_434 = 0;
  local_430 = 0;
  local_42c = (undefined *)0x0;
  local_428 = 0;
  local_40c = 0;
  pcStack_43c = thunk_FUN_0040391c;
  uStack_440 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_440;
  local_415 = 0;
  local_414 = param_1;
  do {
    ppHVar7 = &local_41c;
    RVar6 = 0xf003f;
    DVar5 = 0;
    uVar1 = (uint)local_415;
    if (3 < uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    pCVar2 = FUN_00404338((&PTR_DAT_00520cb0)[uVar1]);
    uVar1 = RegOpenKeyExA((HKEY)&DAT_80000000,pCVar2,DVar5,RVar6,ppHVar7);
    if (uVar1 == 0) {
      LVar3 = RegQueryValueExA(local_41c,(LPCSTR)0x0,(LPDWORD)0x0,&local_420,(LPBYTE)0x0,&local_424)
      ;
      if (LVar3 == 0) {
        RegQueryValueExA(local_41c,(LPCSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,local_405,&local_424);
        FUN_00404108(&local_428,(char *)local_405,0x401);
        if (local_428 != 0) {
          ppHVar7 = &local_410;
          RVar6 = 0xf003f;
          DVar5 = 0;
          FUN_00404108((int *)&local_42c,(char *)local_405,0x401);
          FUN_0040417c((int *)&local_42c,(undefined4 *)"\\shell\\open\\command");
          pCVar2 = FUN_00404338(local_42c);
          LVar3 = RegOpenKeyExA((HKEY)&DAT_80000000,pCVar2,DVar5,RVar6,ppHVar7);
          if (LVar3 == 0) {
            LVar3 = RegQueryValueExA(local_410,(LPCSTR)0x0,(LPDWORD)0x0,&local_420,(LPBYTE)0x0,
                                     &local_424);
            if (LVar3 == 0) {
              RegQueryValueExA(local_410,(LPCSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,local_405,&local_424)
              ;
              FUN_00404108(&local_430,(char *)local_405,0x401);
              if (local_430 != 0) {
                FUN_00461c8c();
                goto LAB_00461fe4;
              }
            }
            RegCloseKey(local_410);
          }
        }
        LVar3 = RegOpenKeyExA(local_41c,"shell\\open\\command",0,0xf003f,&local_410);
        if (LVar3 == 0) {
          LVar3 = RegQueryValueExA(local_410,(LPCSTR)0x0,(LPDWORD)0x0,&local_420,(LPBYTE)0x0,
                                   &local_424);
          if (LVar3 == 0) {
            RegQueryValueExA(local_410,(LPCSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,local_405,&local_424);
            FUN_00404108(&local_434,(char *)local_405,0x401);
            if (local_434 != 0) {
              FUN_00461c8c();
              goto LAB_00461fe4;
            }
          }
        }
      }
      uVar1 = RegCloseKey(local_41c);
    }
    bVar4 = local_415 == 0xff;
    local_415 = local_415 + 1;
    if (bVar4) {
      thunk_FUN_00402868(uVar1);
    }
  } while (local_415 != 4);
  FUN_00403ed8(local_414);
LAB_00461fe4:
  *in_FS_OFFSET = uStack_440;
  pcStack_438 = FUN_00462014;
  pcStack_43c = (code *)0x462001;
  FUN_00403efc(&local_434,4);
  pcStack_43c = (code *)0x46200c;
  FUN_00403ed8(&local_40c);
  return;
}


