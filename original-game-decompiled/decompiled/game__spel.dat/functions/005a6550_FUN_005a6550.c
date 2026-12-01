
/* ==== FUN_005a6550 @ 005a6550 ==== 
 * signature: undefined __fastcall FUN_005a6550(void * param_1)
 * body: 005a6550-005a6629
 */

void __fastcall FUN_005a6550(void *param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  
  puVar2 = FUN_005a9fe8();
  *(undefined1 *)((int)param_1 + 0xc) = **(undefined1 **)(puVar2 + 0x14);
  *(undefined1 *)((int)param_1 + 0xd) = **(undefined1 **)(puVar2 + 0x18);
  uVar3 = FUN_0059d02a(*(char **)(puVar2 + 0x1c));
  *(undefined4 *)((int)param_1 + 8) = uVar3;
  if (*(char *)((int)param_1 + 0x28) == '\0') {
    pcVar4 = *(char **)(puVar2 + 0x10);
  }
  else {
    pcVar4 = *(char **)(puVar2 + 0xc);
  }
  uVar3 = FUN_0059d02a(pcVar4);
  *(undefined4 *)((int)param_1 + 0x10) = uVar3;
  if (((char)puVar2[0x2e] < '\0') || ('\x04' < (char)puVar2[0x2e])) {
    pcVar4 = &DAT_0076d444;
  }
  else {
    pcVar4 = *(char **)(puVar2 + 0x20);
  }
  uVar3 = FUN_0059d02a(pcVar4);
  *(undefined4 *)((int)param_1 + 0x14) = uVar3;
  if (((char)puVar2[0x2f] < '\0') || ('\x04' < (char)puVar2[0x2f])) {
    pcVar4 = &DAT_0061043c;
  }
  else {
    pcVar4 = *(char **)(puVar2 + 0x24);
  }
  uVar3 = FUN_0059d02a(pcVar4);
  *(undefined4 *)((int)param_1 + 0x18) = uVar3;
  if (*(char *)((int)param_1 + 0x28) == '\0') {
    cVar1 = puVar2[0x29];
  }
  else {
    cVar1 = puVar2[0x28];
  }
  iVar5 = (int)cVar1;
  *(int *)((int)param_1 + 0x1c) = iVar5;
  if ((iVar5 < 0) || (0x7e < iVar5)) {
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
  }
  FUN_005a662a(param_1,(undefined4 *)((int)param_1 + 0x20),puVar2[0x2b],puVar2[0x2a],puVar2[0x2e]);
  FUN_005a662a(param_1,(undefined4 *)((int)param_1 + 0x24),puVar2[0x2d],puVar2[0x2c],puVar2[0x2f]);
  return;
}


