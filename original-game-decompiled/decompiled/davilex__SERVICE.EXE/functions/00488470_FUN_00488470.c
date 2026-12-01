
/* ==== FUN_00488470 @ 00488470 ==== 
 * signature: undefined __register FUN_00488470(int * param_1, byte * param_2)
 * body: 00488470-0048856e
 */

void FUN_00488470(int *param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_fffffea4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uStack_150;
  code *pcStack_14c;
  undefined1 *puStack_148;
  byte local_144 [256];
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  byte local_38 [28];
  int local_1c;
  char local_15;
  int local_14;
  int local_10;
  byte *local_c;
  int *local_8;
  
  puStack_148 = &stack0xfffffffc;
  local_3c = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  pcStack_14c = thunk_FUN_004038d4;
  uStack_150 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_150;
  local_15 = '\0';
  local_10 = -1;
  local_c = param_2;
  local_8 = param_1;
  iVar2 = FUN_00488594((int)param_1);
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_1c = uVar3 + 1;
    local_14 = 0;
    do {
      FUN_00488960(local_8,local_14,(undefined4 *)local_38);
      cVar1 = FUN_00475528(local_38,local_c);
      if (cVar1 != '\0') {
        local_10 = local_14;
        local_15 = '\x01';
        break;
      }
      local_14 = local_14 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_15 == '\0') {
    pcVar6 = ".IndexOf: ";
    FUN_00406310(&PTR_DAT_00488468,(int *)&local_3c);
    puVar5 = local_3c;
    FUN_00406310(&PTR_DAT_00488468,(int *)&local_40);
    in_stack_fffffea4 = local_40;
    FUN_00403168(*local_8,local_144);
    FUN_00404050((int *)&local_44,local_144);
    uVar4 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',local_44,in_stack_fffffea4,puVar5,
                         (undefined4 *)pcVar6);
    FUN_0040390c(uVar4);
  }
  *in_FS_OFFSET = in_stack_fffffea4;
  FUN_00403e54((int *)&local_44,3);
  return;
}


