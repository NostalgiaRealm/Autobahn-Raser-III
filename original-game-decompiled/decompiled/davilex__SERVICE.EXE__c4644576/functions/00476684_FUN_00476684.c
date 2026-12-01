
/* ==== FUN_00476684 @ 00476684 ==== 
 * signature: undefined __register FUN_00476684(char param_1, undefined4 * param_2, int * param_3)
 * body: 00476684-00476789
 */

void FUN_00476684(char param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar4;
  undefined4 *extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_14;
  int *local_10;
  undefined4 *local_c;
  char local_5;
  
  pcStack_18 = (code *)0x47669b;
  local_10 = param_3;
  local_c = param_2;
  local_5 = param_1;
  FUN_00404328((int)param_2);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_14 = 1;
  pcStack_18 = (code *)&stack0xfffffffc;
LAB_0047670f:
  do {
    iVar2 = FUN_00404174((int)local_c);
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    if ((int)uVar3 < local_14) {
      iVar2 = FUN_00404174((int)local_c);
      if (iVar2 != 0) {
        iVar2 = FUN_00404174((int)local_c);
        uVar3 = iVar2 - 1;
        puVar4 = local_c;
        if ((uint)local_c[-1] <= uVar3) {
          uVar3 = thunk_FUN_00402868(uVar3);
          puVar4 = extraout_EDX_01;
        }
        if (*(char *)((int)puVar4 + uVar3) == local_5) {
          iVar2 = FUN_00404174((int)local_c);
          FUN_004043bc((int *)&local_c,iVar2,1);
        }
      }
      FUN_00403f2c(local_10,local_c);
      *in_FS_OFFSET = uStack_20;
      pcStack_18 = FUN_00476791;
      pcStack_1c = (code *)0x476789;
      FUN_00403ed8((int *)&local_c);
      return;
    }
    uVar3 = local_14 - 1;
    puVar4 = local_c;
    if ((uint)local_c[-1] <= uVar3) {
      uVar3 = thunk_FUN_00402868(uVar3);
      puVar4 = extraout_EDX;
    }
    uVar1 = CONCAT31((int3)(uVar3 + 1 >> 8),*(char *)((int)puVar4 + uVar3));
    if (*(char *)((int)puVar4 + uVar3) == local_5) {
      uVar3 = local_14 + 1;
      if (SCARRY4(local_14,1)) {
        uVar3 = thunk_FUN_00402868(uVar3);
      }
      uVar3 = uVar3 - 1;
      puVar4 = local_c;
      if ((uint)local_c[-1] <= uVar3) {
        uVar3 = thunk_FUN_00402868(uVar3);
        puVar4 = extraout_EDX_00;
      }
      uVar1 = CONCAT31((int3)(uVar3 + 1 >> 8),*(char *)((int)puVar4 + uVar3));
      if (*(char *)((int)puVar4 + uVar3) != local_5) {
        FUN_004043bc((int *)&local_c,local_14,1);
        goto LAB_0047670f;
      }
    }
    bVar5 = SCARRY4(local_14,1);
    local_14 = local_14 + 1;
    if (bVar5) {
      thunk_FUN_00402868(uVar1);
    }
  } while( true );
}


