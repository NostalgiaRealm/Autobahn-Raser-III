
/* ==== FUN_0047da10 @ 0047da10 ==== 
 * signature: undefined __register FUN_0047da10(int param_1, byte param_2, VARIANTARG * param_3)
 * body: 0047da10-0047daee
 */

void FUN_0047da10(int param_1,byte param_2,VARIANTARG *param_3)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_14;
  undefined4 *local_10;
  uint local_c;
  byte local_5;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_5 = param_2;
  uVar1 = FUN_00405788((undefined2 *)param_3);
  if (CONCAT22(extraout_var,uVar1) == 0x100) {
    local_c = FUN_00409714(*(byte **)((int)&param_3->n1 + 8));
  }
  else {
    local_c = FUN_004050d0(param_3);
  }
  uVar2 = 2;
  if (local_5 == 2) {
    if (((int)local_c < -0x8000) || (0x7fff < (int)local_c)) {
      FUN_004065fc((undefined4 *)PTR_PTR_00524414,(int *)&local_10);
      FUN_004681ec(local_10,0);
    }
  }
  else if (local_5 == 4) {
    if (((int)local_c < 0) || (0xffff < (int)local_c)) {
      FUN_004065fc((undefined4 *)PTR_PTR_00524414,(int *)&local_14);
      FUN_004681ec(local_14,0);
    }
  }
  else {
    uVar2 = 4;
  }
  FUN_0047db00(param_1,local_5,&local_c,uVar2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0047daf6;
  pcStack_24 = (code *)0x47daee;
  FUN_00403efc((int *)&local_14,2);
  return;
}


