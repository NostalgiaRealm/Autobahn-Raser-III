
/* ==== FUN_00476ccc @ 00476ccc ==== 
 * signature: undefined __register FUN_00476ccc(undefined4 * param_1, char * param_2, int param_3, int * param_4)
 * body: 00476ccc-00476de6
 */

void FUN_00476ccc(undefined4 *param_1,char *param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int iVar2;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  int *piVar4;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_24 [3];
  int local_18;
  int local_14;
  int local_10;
  char *local_c;
  undefined4 *local_8;
  
  local_24[1] = 0;
  local_24[0] = 0;
  pcStack_2c = (code *)0x476cec;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_2c = (code *)0x476cf4;
  FUN_00404328((int)local_c);
  pcStack_2c = (code *)0x476cfc;
  FUN_00404328(local_10);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00403f2c(param_4,local_8);
  local_18 = FUN_00404174((int)local_c);
  local_24[2] = FUN_00404174(local_10);
  local_14 = 1;
  do {
    local_14 = FUN_00476798(local_c,*param_4,local_14);
    if (local_14 != 0) {
      piVar4 = local_24 + 1;
      uVar1 = local_14 - 1;
      if (SBORROW4(local_14,1)) {
        thunk_FUN_00402868((uint)piVar4);
        uVar1 = extraout_ECX;
      }
      FUN_0040437c(*param_4,1,uVar1,piVar4);
      piVar4 = local_24;
      uVar1 = FUN_00404174(*param_4);
      iVar2 = local_14 + local_18;
      if (SCARRY4(local_14,local_18)) {
        thunk_FUN_00402868(uVar1);
        uVar1 = extraout_ECX_00;
        iVar2 = extraout_EDX;
      }
      FUN_0040437c(*param_4,iVar2,uVar1,piVar4);
      FUN_00404234(param_4,3);
      bVar3 = SCARRY4(local_14,local_24[2]);
      local_14 = local_14 + local_24[2];
      if (bVar3) {
        thunk_FUN_00402868(local_24[2]);
      }
    }
  } while (local_14 != 0);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00476dee;
  pcStack_30 = (code *)0x476dd9;
  FUN_00403efc(local_24,2);
  pcStack_30 = (code *)0x476de6;
  FUN_00403efc(&local_10,3);
  return;
}


