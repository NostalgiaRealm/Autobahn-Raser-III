
/* ==== FUN_0048a1d4 @ 0048a1d4 ==== 
 * signature: undefined __register FUN_0048a1d4(int * param_1, char param_2)
 * body: 0048a1d4-0048a274;0048a291-0048a2a7
 */

void FUN_0048a1d4(int *param_1,char param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (param_2 == '\0') {
    puStack_18 = (undefined1 *)0x48a20e;
    iVar1 = FUN_00487988(DAT_005259ac,(undefined *)param_1[0x21]);
    uVar2 = extraout_ECX_00;
  }
  else {
    puStack_18 = (undefined1 *)0x48a1f7;
    iVar1 = FUN_00487904(DAT_005259ac,(undefined *)param_1[0x21]);
    uVar2 = extraout_ECX;
  }
  if ((iVar1 != 0) && (iVar1 != param_1[0x1e])) {
    if (param_1[0x1e] != 0) {
      puStack_18 = (undefined1 *)0x48a22e;
      FUN_004891cc(param_1[0x1e],(int)param_1);
      uVar2 = extraout_ECX_01;
    }
    param_1[0x1e] = iVar1;
    puStack_18 = (undefined1 *)0x48a23e;
    FUN_00419210(iVar1,(int)param_1,uVar2);
    puStack_18 = (undefined1 *)0x48a24c;
    FUN_00487afc(param_1[0x1e],(int)param_1);
    pcStack_1c = thunk_FUN_00403668;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_0048b15c(param_1,(undefined *)param_1[0x22]);
    *in_FS_OFFSET = uStack_20;
  }
  if (param_2 != '\0') {
    puStack_18 = (undefined1 *)0x48a2a2;
    TSession_set_Active(param_1[0x1e],'\x01');
  }
  return;
}


