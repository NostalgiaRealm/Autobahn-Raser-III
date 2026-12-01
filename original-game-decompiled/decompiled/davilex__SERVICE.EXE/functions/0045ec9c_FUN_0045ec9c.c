
/* ==== FUN_0045ec9c @ 0045ec9c ==== 
 * signature: undefined __register FUN_0045ec9c(int * param_1)
 * body: 0045ec9c-0045ef25
 */

void FUN_0045ec9c(int *param_1)

{
  uint uVar1;
  LPCSTR pCVar2;
  LSTATUS LVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  DWORD DVar5;
  REGSAM RVar6;
  HKEY *ppHVar7;
  undefined4 uStack_434;
  code *pcStack_430;
  code *pcStack_42c;
  undefined *local_428;
  DWORD local_424;
  DWORD local_420;
  HKEY local_41c;
  byte local_415;
  int *local_414;
  HKEY local_410;
  int local_40c;
  BYTE local_405 [1025];
  
  pcStack_42c = (code *)&stack0xfffffffc;
  local_428 = (undefined *)0x0;
  local_40c = 0;
  pcStack_430 = thunk_FUN_004038d4;
  uStack_434 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_434;
  local_415 = 0;
  local_414 = param_1;
  do {
    ppHVar7 = &local_41c;
    RVar6 = 0xf003f;
    DVar5 = 0;
    uVar1 = (uint)local_415;
    if (3 < uVar1) {
      uVar1 = thunk_FUN_00402890(uVar1);
    }
    pCVar2 = FUN_00404270((&PTR_DAT_00507c84)[uVar1]);
    uVar1 = RegOpenKeyExA((HKEY)&DAT_80000000,pCVar2,DVar5,RVar6,ppHVar7);
    if (uVar1 == 0) {
      LVar3 = RegQueryValueExA(local_41c,(LPCSTR)0x0,(LPDWORD)0x0,&local_420,(LPBYTE)0x0,&local_424)
      ;
      if (LVar3 == 0) {
        RegQueryValueExA(local_41c,(LPCSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,local_405,&local_424);
        FUN_0040405c((int *)&local_428,(char *)local_405,0x401);
        if (local_428 != (undefined *)0x0) {
          ppHVar7 = &local_410;
          RVar6 = 0xf003f;
          DVar5 = 0;
          FUN_0040405c((int *)&local_428,(char *)local_405,0x401);
          FUN_004040b4((int *)&local_428,(undefined4 *)"\\shell\\open\\command");
          pCVar2 = FUN_00404270(local_428);
          LVar3 = RegOpenKeyExA((HKEY)&DAT_80000000,pCVar2,DVar5,RVar6,ppHVar7);
          if (LVar3 == 0) {
            LVar3 = RegQueryValueExA(local_410,(LPCSTR)0x0,(LPDWORD)0x0,&local_420,(LPBYTE)0x0,
                                     &local_424);
            if (LVar3 == 0) {
              RegQueryValueExA(local_410,(LPCSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,local_405,&local_424)
              ;
              FUN_0040405c((int *)&local_428,(char *)local_405,0x401);
              if (local_428 != (undefined *)0x0) {
                FUN_0045ebbc();
                goto LAB_0045ef02;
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
            FUN_0040405c((int *)&local_428,(char *)local_405,0x401);
            if (local_428 != (undefined *)0x0) {
              FUN_0045ebbc();
              goto LAB_0045ef02;
            }
          }
        }
      }
      uVar1 = RegCloseKey(local_41c);
    }
    bVar4 = local_415 == 0xff;
    local_415 = local_415 + 1;
    if (bVar4) {
      thunk_FUN_00402890(uVar1);
    }
  } while (local_415 != 4);
  FUN_00403e30(local_414);
LAB_0045ef02:
  *in_FS_OFFSET = uStack_434;
  pcStack_42c = FUN_0045ef2d;
  pcStack_430 = (code *)0x45ef1a;
  FUN_00403e30((int *)&local_428);
  pcStack_430 = (code *)0x45ef25;
  FUN_00403e30(&local_40c);
  return;
}


