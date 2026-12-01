
/* ==== FUN_0050d030 @ 0050d030 ==== 
 * signature: undefined __register FUN_0050d030(undefined4 * param_1, undefined1 param_2)
 * body: 0050d030-0050d374
 */

void FUN_0050d030(undefined4 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  ushort local_a;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  *(undefined1 *)((int)param_1 + 0x2a) = 2;
  *(undefined1 *)(param_1 + 0x83f) = param_2;
  *(undefined1 *)(param_1 + 0x816) = 0;
  param_1[3] = 0xffffffff;
  *(undefined2 *)((int)param_1 + 0x205a) = 0;
  *(undefined1 *)((int)param_1 + 0x2059) = 0;
  param_1[0x815] = 0;
  local_8 = param_1;
  FUN_00402e40(param_1 + 0xd,0x2001,0);
  local_8[0xb] = 0;
  local_8[0xc] = local_8[6];
  puVar1 = FUN_004091a8(0x10000);
  local_8[0x83d] = puVar1;
  puVar1 = FUN_004091a8(0x10102);
  local_8[0x812] = puVar1;
  puVar1 = FUN_004091a8(0x8000);
  local_8[0x83a] = puVar1;
  puVar1 = FUN_004091a8(0x1000);
  local_8[0x837] = puVar1;
  puVar1 = FUN_004091a8(0x8f4);
  local_8[0x818] = puVar1;
  puVar1 = FUN_004091a8(0xd6e);
  local_8[0x826] = puVar1;
  puVar1 = FUN_004091a8(0x16e);
  local_8[0x827] = puVar1;
  puVar1 = FUN_004091a8(0x6c0);
  local_8[0x835] = puVar1;
  puVar1 = FUN_004091a8(0xb4);
  local_8[0x836] = puVar1;
  puVar1 = FUN_004091a8(0xea);
  local_8[0x823] = puVar1;
  puVar1 = FUN_004091a8(0x74);
  local_8[0x83c] = puVar1;
  puVar1 = FUN_004091a8(0x78);
  local_8[0x83b] = puVar1;
  puVar1 = FUN_004091a8(0x100);
  local_8[0x839] = puVar1;
  puVar1 = FUN_004091a8(0x200);
  local_8[0x83e] = puVar1;
  puVar1 = FUN_004091a8(0x20);
  local_8[0x81b] = puVar1;
  puVar1 = FUN_004091a8(0x23d);
  local_8[0x817] = puVar1;
  puVar1 = FUN_004091a8(0x10000);
  local_8[0x813] = puVar1;
  puVar1 = FUN_004091a8(0x10000);
  local_8[0x814] = puVar1;
  FUN_0050b8a0((int)local_8);
  local_a = *(ushort *)((int)local_8 + 0x16);
  FUN_0050d64c(local_8,(uint)*(byte *)(local_8 + 0x83f),&local_a);
  *(ushort *)((int)local_8 + 0x16) = local_a;
  uVar2 = FUN_0050cd5c(local_8);
  local_8[7] = uVar2;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0050d37f;
  pcStack_14 = (code *)0x50d265;
  FUN_004027f4(local_8[0x812]);
  local_8[0x812] = 0;
  pcStack_14 = (code *)0x50d27e;
  FUN_004027f4(local_8[0x813]);
  local_8[0x813] = 0;
  pcStack_14 = (code *)0x50d297;
  FUN_004027f4(local_8[0x814]);
  local_8[0x814] = 0;
  pcStack_14 = (code *)0x50d2b0;
  FUN_004027f4(local_8[0x83c]);
  pcStack_14 = (code *)0x50d2be;
  FUN_004027f4(local_8[0x83b]);
  pcStack_14 = (code *)0x50d2cc;
  FUN_004027f4(local_8[0x839]);
  pcStack_14 = (code *)0x50d2da;
  FUN_004027f4(local_8[0x83e]);
  pcStack_14 = (code *)0x50d2e8;
  FUN_004027f4(local_8[0x81b]);
  pcStack_14 = (code *)0x50d2f6;
  FUN_004027f4(local_8[0x817]);
  pcStack_14 = (code *)0x50d304;
  FUN_004027f4(local_8[0x826]);
  pcStack_14 = (code *)0x50d312;
  FUN_004027f4(local_8[0x827]);
  pcStack_14 = (code *)0x50d320;
  FUN_004027f4(local_8[0x835]);
  pcStack_14 = (code *)0x50d32e;
  FUN_004027f4(local_8[0x836]);
  pcStack_14 = (code *)0x50d33c;
  FUN_004027f4(local_8[0x823]);
  pcStack_14 = (code *)0x50d34a;
  FUN_004027f4(local_8[0x83d]);
  pcStack_14 = (code *)0x50d358;
  FUN_004027f4(local_8[0x83a]);
  pcStack_14 = (code *)0x50d366;
  FUN_004027f4(local_8[0x837]);
  pcStack_14 = (code *)0x50d374;
  FUN_004027f4(local_8[0x818]);
  return;
}


