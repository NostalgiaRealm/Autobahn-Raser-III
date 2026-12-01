
/* ==== FUN_004cd634 @ 004cd634 ==== 
 * signature: undefined FUN_004cd634(void)
 * body: 004cd634-004cd760
 */

void FUN_004cd634(int *param_1,char *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint extraout_ECX;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  int *in_FS_OFFSET;
  int *piVar4;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  char *pcStack_c;
  int *piStack_8;
  
  iStack_1c = 0;
  iStack_20 = 0;
  puStack_14 = (undefined4 *)0x0;
  iStack_10 = param_3;
  pcStack_c = param_2;
  piStack_8 = param_1;
  FUN_00404328((int)param_2);
  FUN_00404328(iStack_10);
  iVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffd0;
  iStack_18 = FUN_00404460(pcStack_c,(char *)*piStack_8);
  while (iStack_18 != 0) {
    piVar4 = &iStack_1c;
    uVar2 = iStack_18 - 1;
    if (SBORROW4(iStack_18,1)) {
      thunk_FUN_00402868((uint)piVar4);
      uVar2 = extraout_ECX;
    }
    FUN_0040437c(*piStack_8,1,uVar2,piVar4);
    piVar4 = &iStack_20;
    uVar2 = FUN_00404174((int)pcStack_c);
    iVar3 = iStack_18 + -1;
    if (SBORROW4(iStack_18,1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
      iVar3 = extraout_EDX;
    }
    uVar1 = uVar2 + iVar3;
    if (SCARRY4(uVar2,iVar3)) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    iVar3 = FUN_00404174(*piStack_8);
    uVar2 = iVar3 - uVar1;
    if (SBORROW4(iVar3,uVar1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    uVar1 = FUN_00404174((int)pcStack_c);
    iVar3 = uVar1 + iStack_18;
    if (SCARRY4(uVar1,iStack_18)) {
      thunk_FUN_00402868(uVar1);
      iVar3 = extraout_EDX_00;
    }
    FUN_0040437c(*piStack_8,iVar3,uVar2,piVar4);
    iVar3 = iStack_20;
    FUN_00404234((int *)&puStack_14,3);
    FUN_00403f2c(piStack_8,puStack_14);
    iStack_18 = FUN_00404460(pcStack_c,(char *)*piStack_8);
  }
  *in_FS_OFFSET = iVar3;
  FUN_00403efc(&iStack_20,2);
  FUN_00403efc((int *)&puStack_14,3);
  return;
}


