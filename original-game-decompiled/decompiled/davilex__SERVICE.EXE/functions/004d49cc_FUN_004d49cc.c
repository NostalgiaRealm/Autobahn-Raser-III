
/* ==== FUN_004d49cc @ 004d49cc ==== 
 * signature: undefined __register FUN_004d49cc(int * param_1, int param_2, undefined4 * param_3)
 * body: 004d49cc-004d4a22
 */

void FUN_004d49cc(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = param_1[0x7b];
  iVar1 = 0;
  do {
    if (iVar1 == *(int *)(iVar3 + 0x20)) {
      uVar2 = 0;
      uVar4 = 0;
LAB_004d4a19:
      *param_3 = uVar2;
      param_3[1] = uVar4;
      return;
    }
    if (param_2 == *(int *)(*(int *)(iVar3 + 0x24) + iVar1 * 4)) {
      if ((*(uint *)(iVar3 + 0x30) < 0x191) || (iVar3 = *(int *)(iVar3 + 0x50), iVar3 == 0)) {
        iVar3 = FUN_004031a4(*param_1);
        iVar3 = FUN_004031ec(iVar3);
      }
      uVar4 = *(undefined4 *)((int)param_1 + iVar1 * 8 + iVar3 + 4);
      uVar2 = *(undefined4 *)((int)param_1 + iVar1 * 8 + iVar3);
      goto LAB_004d4a19;
    }
    iVar1 = iVar1 + 1;
  } while( true );
}


