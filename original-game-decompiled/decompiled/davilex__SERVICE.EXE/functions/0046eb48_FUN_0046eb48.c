
/* ==== FUN_0046eb48 @ 0046eb48 ==== 
 * signature: undefined __register FUN_0046eb48(int param_1, char * param_2, int param_3, int * param_4)
 * body: 0046eb48-0046ec62
 */

void FUN_0046eb48(int param_1,char *param_2,int param_3,int *param_4)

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
  int local_8;
  
  local_24[1] = 0;
  local_24[0] = 0;
  pcStack_2c = (code *)0x46eb68;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_1);
  pcStack_2c = (code *)0x46eb70;
  FUN_00404260((int)local_c);
  pcStack_2c = (code *)0x46eb78;
  FUN_00404260(local_10);
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00403ec8(param_4,local_8);
  local_18 = FUN_004040ac((int)local_c);
  local_24[2] = FUN_004040ac(local_10);
  local_14 = 1;
  do {
    local_14 = FUN_0046e618(local_c,*param_4,local_14);
    if (local_14 != 0) {
      piVar4 = local_24 + 1;
      uVar1 = local_14 - 1;
      if (SBORROW4(local_14,1)) {
        thunk_FUN_00402890((uint)piVar4);
        uVar1 = extraout_ECX;
      }
      FUN_004042b0(*param_4,1,uVar1,piVar4);
      piVar4 = local_24;
      uVar1 = FUN_004040ac(*param_4);
      iVar2 = local_14 + local_18;
      if (SCARRY4(local_14,local_18)) {
        thunk_FUN_00402890(uVar1);
        uVar1 = extraout_ECX_00;
        iVar2 = extraout_EDX;
      }
      FUN_004042b0(*param_4,iVar2,uVar1,piVar4);
      FUN_0040416c(param_4,3);
      bVar3 = SCARRY4(local_14,local_24[2]);
      local_14 = local_14 + local_24[2];
      if (bVar3) {
        thunk_FUN_00402890(local_24[2]);
      }
    }
  } while (local_14 != 0);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0046ec6a;
  pcStack_30 = (code *)0x46ec55;
  FUN_00403e54(local_24,2);
  pcStack_30 = (code *)0x46ec62;
  FUN_00403e54(&local_10,3);
  return;
}


