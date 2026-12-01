
/* ==== TCustomTabControl.dyn_b006 @ 0049c468 ==== 
 * signature: undefined __register TCustomTabControl.dyn_b006(int * param_1, int param_2)
 * body: 0049c468-0049c531
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomTabControl_dyn_b006(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  WPARAM WVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  char *local_10;
  int local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_2;
  iVar2 = (**(code **)(*(int *)param_1[0x83] + 0x14))();
  if (-1 < iVar2 + -1) {
    WVar3 = 0;
    local_c = iVar2;
    do {
      (**(code **)(*(int *)param_1[0x83] + 0xc))((int *)param_1[0x83],WVar3,&local_10);
      cVar1 = FUN_00445788(CONCAT22((short)((uint)local_8 >> 0x10),*(undefined2 *)(local_8 + 4)),
                           local_10);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_1 + 0xb8))(param_1,WVar3);
        if (cVar1 != '\0') {
          cVar1 = FUN_004371ac(param_1);
          if (cVar1 != '\0') {
            *(undefined4 *)(local_8 + 0xc) = 1;
            cVar1 = FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
            if (cVar1 != '\0') {
              FUN_0049bfdc(param_1,WVar3);
              FUN_004033fc(param_1,extraout_EDX_00,extraout_ECX_00);
            }
            goto LAB_0049c51c;
          }
        }
      }
      WVar3 = WVar3 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  TWinControl_dyn_b006((int)param_1,local_8);
LAB_0049c51c:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0049c539;
  pcStack_24 = (code *)0x49c531;
  FUN_00403e30((int *)&local_10);
  return;
}


