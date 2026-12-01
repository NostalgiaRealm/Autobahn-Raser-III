
/* ==== FUN_00487efc @ 00487efc ==== 
 * signature: undefined __register FUN_00487efc(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00487efc-00487f6b
 */

void FUN_00487efc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_34;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 local_10;
  undefined1 local_c;
  undefined *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_c = 0xb;
  local_10 = param_3;
  FUN_0040a7a0(param_2,&local_10,0,&local_8);
  puVar1 = FUN_00404338(local_8);
  uVar2 = thunk_FUN_0048128d(puVar1);
  if ((short)uVar2 == 0) {
    uStackY_34 = 0;
    uVar3 = thunk_FUN_0048126f(uVar2);
    FUN_00487318(uVar3);
  }
  *in_FS_OFFSET = uStackY_34;
  FUN_00403ed8((int *)&local_8);
  return;
}


