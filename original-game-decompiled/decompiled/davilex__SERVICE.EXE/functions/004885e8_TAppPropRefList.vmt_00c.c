
/* ==== TAppPropRefList.vmt_00c @ 004885e8 ==== 
 * signature: undefined1 __register TAppPropRefList.vmt_00c(int * param_1, byte * param_2)
 * body: 004885e8-00488674
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TAppPropRefList_vmt_00c(int *param_1,byte *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  byte bVar6;
  
  bVar6 = 0;
  if (((char)param_1[6] != '\0') && (cVar2 = FUN_00488878(param_1,param_2), cVar2 != '\0')) {
    return 0;
  }
  uVar3 = FUN_00488594((int)param_1);
  iVar5 = uVar3 + 1;
  if (SCARRY4(uVar3,1)) {
    thunk_FUN_00402890(uVar3);
    iVar5 = extraout_EDX;
  }
  FUN_00471260((uint)param_1,iVar5);
  piVar1 = param_1 + 1;
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar5,1)) {
    thunk_FUN_00402890((uint)param_1);
  }
  uVar3 = FUN_00488594((int)param_1);
  iVar5 = uVar3 - 1;
  if (SBORROW4(uVar3,1)) {
    thunk_FUN_00402890(uVar3);
    iVar5 = extraout_EDX_00;
  }
  puVar4 = (undefined4 *)FUN_00470db8(param_1,iVar5);
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *(undefined4 *)param_2;
    param_2 = param_2 + (uint)bVar6 * -8 + 4;
    puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
  }
  return 1;
}


