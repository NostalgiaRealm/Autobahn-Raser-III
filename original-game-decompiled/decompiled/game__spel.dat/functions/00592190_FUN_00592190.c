
/* ==== FUN_00592190 @ 00592190 ==== 
 * signature: undefined __fastcall FUN_00592190(int param_1)
 * body: 00592190-00592213
 */

void __fastcall FUN_00592190(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x54);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      iVar2 = *(int *)(param_1 + 0x2c);
      iVar3 = *(int *)(param_1 + 0x3c);
      *(undefined4 *)(iVar3 + iVar4 * 8) = *(undefined4 *)(iVar2 + iVar4 * 8);
      *(undefined4 *)(iVar3 + 4 + iVar4 * 8) = *(undefined4 *)(iVar2 + 4 + iVar4 * 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x50));
  }
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x3c);
  FUN_00590880(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x38);
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x30);
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      iVar2 = iVar4 * 8;
      iVar3 = iVar4 * 8;
      iVar1 = iVar4 * 8;
      iVar4 = iVar4 + 1;
      *(double *)(*(int *)(param_1 + 0x40) + iVar1) =
           *(double *)(*(int *)(param_1 + 0x40) + iVar2) -
           *(double *)(*(int *)(param_1 + 0x24) + iVar3);
    } while (iVar4 < *(int *)(param_1 + 0x50));
  }
  return;
}


