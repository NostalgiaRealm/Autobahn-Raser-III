
/* ==== FUN_004a2a30 @ 004a2a30 ==== 
 * signature: undefined FUN_004a2a30(void)
 * body: 004a2a30-004a2b10;004a2b2a-004a2b2f
 */

void FUN_004a2a30(int *param_1,UINT *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  UINT UVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  UVar4 = *param_2;
  if (0x105 < (int)UVar4) {
    if ((((UVar4 == 0xbd00) || (UVar4 == 0xbd02)) || (UVar4 == 0xbd04)) ||
       (puVar1 = &stack0xfffffffc, UVar4 == 0xbd06)) {
      (**(code **)(*param_1 + 0x70))(param_1,param_2);
      *in_FS_OFFSET = uStack_20;
      return;
    }
    goto LAB_004a2ae0;
  }
  if (UVar4 == 0x105) {
LAB_004a2ab4:
    puStack_18 = &stack0xfffffffc;
    cVar2 = FUN_00435fc0(param_1,(int)param_2);
    puVar1 = puStack_18;
    if (cVar2 != '\0') {
      *in_FS_OFFSET = uStack_20;
      return;
    }
  }
  else {
    if (UVar4 != 0x100) {
      if (UVar4 == 0x101) goto LAB_004a2ab4;
      if (UVar4 == 0x102) {
        puStack_18 = &stack0xfffffffc;
        uVar3 = FUN_004360ac(param_1,(int)param_2,param_3);
        puVar1 = puStack_18;
        if ((char)uVar3 != '\0') {
          *in_FS_OFFSET = uStack_20;
          return;
        }
        goto LAB_004a2ae0;
      }
      puVar1 = &stack0xfffffffc;
      if (UVar4 != 0x104) goto LAB_004a2ae0;
    }
    puStack_18 = &stack0xfffffffc;
    cVar2 = FUN_00435ef0(param_1,(int)param_2);
    puVar1 = puStack_18;
    if (cVar2 != '\0') {
      *in_FS_OFFSET = uStack_20;
      return;
    }
  }
LAB_004a2ae0:
  puStack_18 = puVar1;
  UVar4 = CallWindowProcA((WNDPROC)param_1[0x8c],(HWND)param_1[0x8d],*param_2,param_2[1],param_2[2])
  ;
  param_2[3] = UVar4;
  *in_FS_OFFSET = uStack_20;
  return;
}


