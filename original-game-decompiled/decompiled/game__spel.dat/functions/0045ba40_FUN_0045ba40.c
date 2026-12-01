
/* ==== FUN_0045ba40 @ 0045ba40 ==== 
 * signature: undefined1 __cdecl FUN_0045ba40(int param_1, int param_2)
 * body: 0045ba40-0045baeb
 */

undefined1 __cdecl FUN_0045ba40(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_68 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined *puStack_10;
  
  puStack_10 = &DAT_00764718;
  iVar3 = param_2 * 0xf0 + DAT_00770c00;
  iVar2 = *(int *)(param_2 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80;
  local_1c = *(undefined4 *)(iVar2 + 0x74);
  local_18 = *(undefined4 *)(iVar2 + 0x78);
  local_14 = *(undefined4 *)(iVar2 + 0x7c);
  local_28 = *(undefined4 *)(iVar3 + 0xbc);
  local_24 = *(undefined4 *)(iVar3 + 0xc0);
  local_20 = *(undefined4 *)(iVar3 + 0xc4);
  puVar4 = (undefined4 *)
           (DAT_00795e80 + *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0x10);
  puVar5 = auStack_68;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_0045d6a0(3);
  return uVar1;
}


