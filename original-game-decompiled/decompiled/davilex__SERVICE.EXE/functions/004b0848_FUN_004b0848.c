
/* ==== FUN_004b0848 @ 004b0848 ==== 
 * signature: undefined __register FUN_004b0848(uint param_1)
 * body: 004b0848-004b0ac1
 */

void FUN_004b0848(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint extraout_ECX_05;
  uint uVar5;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 local_434;
  char local_430 [772];
  char local_12c [276];
  FARPROC local_18;
  FARPROC local_14;
  FARPROC local_10;
  int local_c;
  uint local_8;
  
  local_8 = param_1;
  cVar1 = FUN_004b0540(param_1);
  if ((cVar1 == '\0') && (*(int *)(local_8 + 0x28) != 0)) {
    local_10 = GetProcAddress(*(HMODULE *)(local_8 + 0x5c),"RasGetEntryDialParamsA");
    if (local_10 != (FARPROC)0x0) {
      local_14 = GetProcAddress(*(HMODULE *)(local_8 + 0x5c),"RasSetEntryDialParamsA");
      if (local_14 != (FARPROC)0x0) {
        local_18 = GetProcAddress(*(HMODULE *)(local_8 + 0x5c),"RasDialA");
        if (local_18 != (FARPROC)0x0) {
          *(undefined1 *)(local_8 + 0x49) = 1;
          FUN_004b0134(local_8);
          FUN_00402ea0(&local_434,0x41c,0);
          FUN_00409bf4(local_430,*(undefined **)(local_8 + 0x28));
          local_434 = 0x41c;
          iVar2 = (*local_10)();
          *(int *)(local_8 + 100) = iVar2;
          if (*(int *)(local_8 + 100) != 0) {
            uVar5 = *(uint *)(local_8 + 100);
            if ((int)uVar5 < 0) {
              thunk_FUN_00402890(local_8);
              uVar5 = extraout_ECX;
            }
            uVar3 = FUN_004afc00((int *)&DAT_004af9c0,'\x01',uVar5);
            FUN_0040390c(uVar3);
          }
          if (local_c == 0) {
            FUN_00409bf4(local_12c,*(undefined **)(local_8 + 0x54));
            iVar2 = (*local_14)();
            *(int *)(local_8 + 100) = iVar2;
            if (*(int *)(local_8 + 100) != 0) {
              uVar5 = *(uint *)(local_8 + 100);
              if ((int)uVar5 < 0) {
                thunk_FUN_00402890(local_8);
                uVar5 = extraout_ECX_00;
              }
              uVar3 = FUN_004afc00((int *)&DAT_004af9c0,'\x01',uVar5);
              FUN_0040390c(uVar3);
            }
          }
          iVar2 = (*local_18)();
          *(int *)(local_8 + 100) = iVar2;
          if (*(int *)(local_8 + 100) != 0) {
            FUN_004b0b00(local_8);
            uVar5 = *(uint *)(local_8 + 100);
            if ((int)uVar5 < 0) {
              thunk_FUN_00402890(local_8);
              uVar5 = extraout_ECX_01;
            }
            uVar3 = FUN_004afc00((int *)&DAT_004af9c0,'\x01',uVar5);
            FUN_0040390c(uVar3);
          }
          FUN_004aff74(local_8);
          uVar5 = extraout_ECX_02;
          uVar3 = extraout_EDX;
          do {
            FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar3,uVar5);
            if (((*(char *)(local_8 + 0x6e) != '\0') || (*(int *)(local_8 + 100) != 0)) ||
               (*(char *)(local_8 + 0x6c) != '\0')) break;
            uVar5 = extraout_ECX_03;
            uVar3 = extraout_EDX_00;
          } while (*(char *)(local_8 + 0x6d) == '\0');
          FUN_004aff98(local_8);
          uVar3 = extraout_ECX_04;
          if (*(int *)(local_8 + 100) != 0) {
            FUN_004b0b00(local_8);
            uVar5 = *(uint *)(local_8 + 100);
            if ((int)uVar5 < 0) {
              thunk_FUN_00402890(local_8);
              uVar5 = extraout_ECX_05;
            }
            uVar3 = FUN_004afc00((int *)&DAT_004af9c0,'\x01',uVar5);
            FUN_0040390c(uVar3);
            uVar3 = extraout_ECX_06;
          }
          if (*(char *)(local_8 + 0x6c) != '\0') {
            piVar4 = FUN_004af86c((int *)&DAT_004af800,'\x01',uVar3);
            FUN_0040390c(piVar4);
            uVar3 = extraout_ECX_07;
          }
          if (*(char *)(local_8 + 0x6d) != '\0') {
            piVar4 = FUN_004af8b8((int *)&DAT_004af85c,'\x01',uVar3);
            FUN_0040390c(piVar4);
          }
          if (*(char *)(local_8 + 0x48) != '\0') {
            FUN_004b0344();
          }
        }
      }
    }
  }
  else {
    *(undefined1 *)(local_8 + 0x6e) = 1;
    *(undefined1 *)(local_8 + 0x49) = 0;
  }
  return;
}


