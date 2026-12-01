
/* ==== TRichEditStrings2.vmt_014 @ 004b84c0 ==== 
 * signature: uint __register TRichEditStrings2.vmt_014(int param_1)
 * body: 004b84c0-004b8533
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TRichEditStrings2_vmt_014(int param_1)

{
  int iVar1;
  int extraout_ECX;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_c;
  
  FUN_00438690(*(int **)(param_1 + 0xc));
  local_c = FUN_00433580(*(int *)(param_1 + 0xc),0xba,0,0);
  uVar4 = 0;
  uVar3 = 0;
  iVar1 = local_c - 1;
  if (SBORROW4(local_c,1)) {
    thunk_FUN_00402868(local_c);
    iVar1 = extraout_ECX;
  }
  uVar3 = FUN_00433580(*(int *)(param_1 + 0xc),0xbb,iVar1,uVar3);
  iVar1 = FUN_00433580(*(int *)(param_1 + 0xc),0xc1,uVar3,uVar4);
  if (iVar1 == 0) {
    bVar2 = SBORROW4(local_c,1);
    local_c = local_c - 1;
    if (bVar2) {
      thunk_FUN_00402868(0);
    }
  }
  return local_c;
}


