
/* ==== FUN_004ab798 @ 004ab798 ==== 
 * signature: undefined FUN_004ab798(void)
 * body: 004ab798-004ab878;004ab892-004ab897
 */

void FUN_004ab798(int *param_1,UINT *param_2,undefined4 param_3)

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
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  UVar4 = *param_2;
  if (0x105 < (int)UVar4) {
    if ((((UVar4 == 0xbd00) || (UVar4 == 0xbd02)) || (UVar4 == 0xbd04)) ||
       (puVar1 = &stack0xfffffffc, UVar4 == 0xbd06)) {
      (**(code **)(*param_1 + 0x6c))(param_1,param_2);
      *in_FS_OFFSET = uStack_20;
      return;
    }
    goto LAB_004ab848;
  }
  if (UVar4 == 0x105) {
LAB_004ab81c:
    puStack_18 = &stack0xfffffffc;
    cVar2 = FUN_00437430(param_1,(int)param_2);
    puVar1 = puStack_18;
    if (cVar2 != '\0') {
      *in_FS_OFFSET = uStack_20;
      return;
    }
  }
  else {
    if (UVar4 != 0x100) {
      if (UVar4 == 0x101) goto LAB_004ab81c;
      if (UVar4 == 0x102) {
        puStack_18 = &stack0xfffffffc;
        uVar3 = FUN_004374f8(param_1,(int)param_2,param_3);
        puVar1 = puStack_18;
        if ((char)uVar3 != '\0') {
          *in_FS_OFFSET = uStack_20;
          return;
        }
        goto LAB_004ab848;
      }
      puVar1 = &stack0xfffffffc;
      if (UVar4 != 0x104) goto LAB_004ab848;
    }
    puStack_18 = &stack0xfffffffc;
    cVar2 = FUN_00437360(param_1,(int)param_2);
    puVar1 = puStack_18;
    if (cVar2 != '\0') {
      *in_FS_OFFSET = uStack_20;
      return;
    }
  }
LAB_004ab848:
  puStack_18 = puVar1;
  UVar4 = CallWindowProcA((WNDPROC)param_1[0x8d],(HWND)param_1[0x8e],*param_2,param_2[1],param_2[2])
  ;
  param_2[3] = UVar4;
  *in_FS_OFFSET = uStack_20;
  return;
}


