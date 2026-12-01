
/* ==== FUN_0048a880 @ 0048a880 ==== 
 * signature: undefined __register FUN_0048a880(int * param_1)
 * body: 0048a880-0048a972
 */

void FUN_0048a880(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  byte local_11c [256];
  int local_1c;
  int local_18;
  short *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  local_1c = 0;
  pcStack_124 = thunk_FUN_004038d4;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  local_c = param_1[9];
  local_8 = param_1;
  if (local_c == -1) {
    iVar1 = FUN_0048a000((int)param_1);
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      local_18 = uVar2 + 1;
      local_10 = 0;
      do {
        local_14 = (short *)FUN_0048a85c((int)local_8,local_10);
        if (*local_14 != 1) break;
        if ((*(byte *)(*(int *)(local_14 + 0x20) + 0x18) & 4) != 0) {
          local_8[9] = local_10;
          local_c = local_10;
          goto LAB_0048a95d;
        }
        local_10 = local_10 + 1;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
    }
    FUN_00403168(*local_8,local_11c);
    FUN_00402d08(local_11c,(byte *)" .GetPKPropNr: no Primary key in ");
    FUN_00404050(&local_1c,local_11c);
    FUN_004040b4(&local_1c,(undefined4 *)local_8[0xc]);
    FUN_00403e14(local_1c);
  }
LAB_0048a95d:
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_0048a97a;
  pcStack_124 = (code *)0x48a972;
  FUN_00403e30(&local_1c);
  return;
}


