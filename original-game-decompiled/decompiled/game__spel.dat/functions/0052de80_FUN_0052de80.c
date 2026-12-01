
/* ==== FUN_0052de80 @ 0052de80 ==== 
 * signature: undefined __fastcall FUN_0052de80(undefined4 * param_1)
 * body: 0052de80-0052dede
 */

void __fastcall FUN_0052de80(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[6];
  *param_1 = &PTR_FUN_005cb7e0;
  iVar3 = *(ushort *)(iVar2 + 0x12) - 1;
  if (-1 < iVar3) {
    piVar4 = (int *)(*(int *)(iVar2 + 0x14) + iVar3 * 4);
    do {
      if ((undefined4 *)*piVar4 == param_1) break;
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + -1;
    } while (-1 < iVar3);
  }
  uVar1 = *(ushort *)(iVar2 + 0x12) - 1;
  *(ushort *)(iVar2 + 0x12) = uVar1;
  if (iVar3 < (int)(uint)uVar1) {
    do {
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)(iVar2 + 0x14) + -4 + iVar3 * 4) =
           *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar3 * 4);
    } while (iVar3 < (int)(uint)*(ushort *)(iVar2 + 0x12));
  }
  FUN_0053bd30((int)(param_1 + 1));
  return;
}


