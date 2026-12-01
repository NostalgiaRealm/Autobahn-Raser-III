
/* ==== FUN_004f3330 @ 004f3330 ==== 
 * signature: undefined __register FUN_004f3330(undefined4 * param_1, undefined1 param_2)
 * body: 004f3330-004f3675
 */

void FUN_004f3330(undefined4 *param_1,undefined1 param_2)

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
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  *(undefined1 *)((int)param_1 + 0x2a) = 2;
  *(undefined1 *)(param_1 + 0x83e) = param_2;
  *(undefined1 *)((int)param_1 + 0x2056) = 0;
  param_1[3] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x816) = 0;
  *(undefined1 *)((int)param_1 + 0x2057) = 0;
  *(undefined2 *)(param_1 + 0x815) = 0;
  local_8 = param_1;
  FUN_00402ea0(param_1 + 0xd,0x2001,0);
  local_8[0xb] = 0;
  local_8[0xc] = local_8[6];
  puVar1 = FUN_00408de8(0x8000);
  local_8[0x83c] = puVar1;
  puVar1 = FUN_00408de8(0x4000);
  local_8[0x839] = puVar1;
  puVar1 = FUN_00408de8(0x800);
  local_8[0x836] = puVar1;
  puVar1 = FUN_00408de8(0x47a);
  local_8[0x818] = puVar1;
  puVar1 = FUN_00408de8(0x8f4);
  local_8[0x825] = puVar1;
  puVar1 = FUN_00408de8(0xf4);
  local_8[0x826] = puVar1;
  puVar1 = FUN_00408de8(0x480);
  local_8[0x834] = puVar1;
  puVar1 = FUN_00408de8(0x78);
  local_8[0x835] = puVar1;
  puVar1 = FUN_00408de8(0x9c);
  local_8[0x822] = puVar1;
  puVar1 = FUN_00408de8(0x3a);
  local_8[0x83b] = puVar1;
  puVar1 = FUN_00408de8(0x3c);
  local_8[0x83a] = puVar1;
  puVar1 = FUN_00408de8(0x100);
  local_8[0x838] = puVar1;
  puVar1 = FUN_00408de8(0x200);
  local_8[0x83d] = puVar1;
  puVar1 = FUN_00408de8(0x20);
  local_8[0x81a] = puVar1;
  puVar1 = FUN_00408de8(0x23d);
  local_8[0x817] = puVar1;
  puVar1 = FUN_00408de8(0x10102);
  local_8[0x812] = puVar1;
  puVar1 = FUN_00408de8(0x10000);
  local_8[0x813] = puVar1;
  puVar1 = FUN_00408de8(0x8000);
  local_8[0x814] = puVar1;
  FUN_004f1b08((int)local_8);
  local_a = *(ushort *)((int)local_8 + 0x16);
  FUN_004f399c(local_8,(ushort)*(byte *)(local_8 + 0x83e),&local_a);
  *(ushort *)((int)local_8 + 0x16) = local_a;
  uVar2 = FUN_004f3054(local_8);
  local_8[7] = uVar2;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004f3680;
  pcStack_14 = (code *)0x4f3566;
  FUN_0040281c(local_8[0x812]);
  local_8[0x812] = 0;
  pcStack_14 = (code *)0x4f357f;
  FUN_0040281c(local_8[0x813]);
  local_8[0x813] = 0;
  pcStack_14 = (code *)0x4f3598;
  FUN_0040281c(local_8[0x814]);
  local_8[0x814] = 0;
  pcStack_14 = (code *)0x4f35b1;
  FUN_0040281c(local_8[0x83b]);
  pcStack_14 = (code *)0x4f35bf;
  FUN_0040281c(local_8[0x83a]);
  pcStack_14 = (code *)0x4f35cd;
  FUN_0040281c(local_8[0x838]);
  pcStack_14 = (code *)0x4f35db;
  FUN_0040281c(local_8[0x83d]);
  pcStack_14 = (code *)0x4f35e9;
  FUN_0040281c(local_8[0x81a]);
  pcStack_14 = (code *)0x4f35f7;
  FUN_0040281c(local_8[0x817]);
  pcStack_14 = (code *)0x4f3605;
  FUN_0040281c(local_8[0x825]);
  pcStack_14 = (code *)0x4f3613;
  FUN_0040281c(local_8[0x826]);
  pcStack_14 = (code *)0x4f3621;
  FUN_0040281c(local_8[0x834]);
  pcStack_14 = (code *)0x4f362f;
  FUN_0040281c(local_8[0x835]);
  pcStack_14 = (code *)0x4f363d;
  FUN_0040281c(local_8[0x822]);
  pcStack_14 = (code *)0x4f364b;
  FUN_0040281c(local_8[0x83c]);
  pcStack_14 = (code *)0x4f3659;
  FUN_0040281c(local_8[0x839]);
  pcStack_14 = (code *)0x4f3667;
  FUN_0040281c(local_8[0x836]);
  pcStack_14 = (code *)0x4f3675;
  FUN_0040281c(local_8[0x818]);
  return;
}


