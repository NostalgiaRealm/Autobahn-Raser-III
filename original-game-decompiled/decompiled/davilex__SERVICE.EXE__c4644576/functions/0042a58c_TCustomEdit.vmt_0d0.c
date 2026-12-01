
/* ==== TCustomEdit.vmt_0d0 @ 0042a58c ==== 
 * signature: undefined __register TCustomEdit.vmt_0d0(int * param_1, char * param_2, int param_3)
 * body: 0042a58c-0042a615
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0d0(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_c;
  
  pcStack_20 = (code *)0x42a5a6;
  iVar1 = (**(code **)(*param_1 + 0xbc))();
  pcStack_20 = (code *)0x42a5b2;
  local_c = (**(code **)(*param_1 + 0xb8))();
  pcStack_20 = (code *)0x42a5bc;
  iVar2 = FUN_00432520((int)param_1);
  pcStack_20 = (code *)0x42a5c2;
  piVar3 = FUN_0040a26c(iVar2 + 1);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar2 = FUN_0040a280((int)piVar3);
  FUN_00432530((int)param_1,piVar3,iVar2);
  if (param_3 <= local_c) {
    local_c = param_3 + -1;
  }
  FUN_0040a0a4(param_2,(char *)((int)piVar3 + iVar1),local_c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0042a61d;
  pcStack_24 = (code *)0x42a615;
  FUN_0040a2b8((int)piVar3);
  return;
}


