
/* ==== FUN_00491958 @ 00491958 ==== 
 * signature: undefined __register FUN_00491958(int * param_1, byte * param_2)
 * body: 00491958-00491a47
 */

void FUN_00491958(int *param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_fffffea8;
  char *pcVar5;
  char *pcVar6;
  undefined4 uStack_14c;
  code *pcStack_148;
  undefined1 *puStack_144;
  byte local_140 [256];
  undefined4 *local_40;
  undefined4 *local_3c;
  byte local_38 [28];
  int local_1c;
  char local_15;
  int local_14;
  int local_10;
  byte *local_c;
  int *local_8;
  
  puStack_144 = &stack0xfffffffc;
  local_3c = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  pcStack_148 = thunk_FUN_0040391c;
  uStack_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14c;
  local_15 = '\0';
  local_10 = -1;
  local_c = param_2;
  local_8 = param_1;
  iVar2 = FUN_00491a88((int)param_1);
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_1c = uVar3 + 1;
    local_14 = 0;
    do {
      FUN_00491e54(local_8,local_14,(undefined4 *)local_38);
      cVar1 = FUN_0047c91c(local_38,local_c);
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
    pcVar5 = "PropRef not found";
    FUN_004065fc((undefined4 *)FUN_00491950,(int *)&local_3c);
    in_stack_fffffea8 = local_3c;
    FUN_00403108(*local_8,local_140);
    FUN_004040fc((int *)&local_40,local_140);
    uVar4 = FUN_00478bd4((int *)&DAT_00478a60,'\x01',local_40,in_stack_fffffea8,(undefined4 *)pcVar5
                         ,(undefined4 *)pcVar6);
    FUN_00403954(uVar4);
  }
  *in_FS_OFFSET = in_stack_fffffea8;
  FUN_00403efc((int *)&local_40,2);
  return;
}


