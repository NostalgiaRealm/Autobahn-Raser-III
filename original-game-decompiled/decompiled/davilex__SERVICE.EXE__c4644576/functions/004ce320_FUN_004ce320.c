
/* ==== FUN_004ce320 @ 004ce320 ==== 
 * signature: undefined __register FUN_004ce320(undefined4 param_1, byte param_2, undefined1 param_3, int * param_4)
 * body: 004ce320-004ce3d5
 */

void FUN_004ce320(undefined4 param_1,byte param_2,undefined1 param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  int iVar4;
  int extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_18;
  char local_12;
  byte local_11;
  undefined4 *local_10;
  undefined1 local_a;
  byte local_9;
  undefined4 local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_a = param_3;
  local_9 = param_2;
  local_8 = param_1;
  FUN_00409674(param_1,(int *)&local_10);
  uVar2 = FUN_00404174((int)local_10);
  if (0xff < uVar2) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  uVar3 = local_9 - 1;
  if (SBORROW4((uint)local_9,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
    uVar3 = extraout_EDX;
  }
  if (0xff < uVar3) {
    uVar2 = thunk_FUN_00402868(uVar2);
    uVar3 = extraout_EDX_00;
  }
  bVar1 = (byte)uVar2;
  if (bVar1 <= (byte)uVar3) {
    iVar4 = CONCAT31((int3)(uVar3 >> 8),(byte)uVar3 - bVar1) + 1;
    local_12 = (char)iVar4;
    local_11 = bVar1;
    do {
      FUN_00404080((int *)&local_18,CONCAT31((int3)((uint)iVar4 >> 8),local_a));
      FUN_004041c0((int *)&local_10,local_18,local_10);
      local_11 = local_11 + 1;
      local_12 = local_12 + -1;
      iVar4 = extraout_EDX_01;
    } while (local_12 != '\0');
  }
  FUN_00403f2c(param_4,local_10);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004ce3dd;
  pcStack_24 = (code *)0x4ce3cd;
  FUN_00403ed8((int *)&local_18);
  pcStack_24 = (code *)0x4ce3d5;
  FUN_00403ed8((int *)&local_10);
  return;
}


