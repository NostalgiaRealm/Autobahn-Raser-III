
/* ==== FUN_004eaa40 @ 004eaa40 ==== 
 * signature: undefined __register FUN_004eaa40(int * param_1, undefined * param_2)
 * body: 004eaa40-004eab87
 */

void FUN_004eaa40(int *param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined *local_28;
  undefined *local_24;
  int local_20;
  char local_19;
  int local_18;
  int local_14;
  char *local_10;
  undefined *local_c;
  int *local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_28 = (undefined *)0x0;
  local_24 = (undefined *)0x0;
  local_10 = (char *)0x0;
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_c = param_2;
  local_8 = param_1;
  if ((char)param_1[6] == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x14))();
    if (-1 < iVar2 + -1) {
      iVar1 = 0;
      local_20 = iVar2;
      do {
        (**(code **)(*local_8 + 0xc))(local_8,iVar1,&local_10);
        iVar2 = FUN_00404460(":",local_10);
        if (iVar2 != 0) {
          FUN_0040437c((int)local_10,1,iVar2 - 1,(int *)&local_28);
          iVar2 = FUN_0040940c(local_28,local_c);
          if (iVar2 == 0) break;
        }
        iVar1 = iVar1 + 1;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  else {
    local_19 = '\0';
    local_14 = 0;
    pcStack_34 = (code *)&stack0xfffffffc;
    local_18 = (**(code **)(*param_1 + 0x14))();
    local_18 = local_18 + -1;
    do {
      iVar2 = local_18 - local_14 >> 1;
      if (iVar2 < 0) {
        iVar2 = iVar2 + (uint)((local_18 - local_14 & 1U) != 0);
      }
      iVar2 = iVar2 + local_14;
      (**(code **)(*local_8 + 0xc))(local_8,iVar2,&local_10);
      iVar1 = FUN_00404460(":",local_10);
      FUN_0040437c((int)local_10,1,iVar1 - 1,(int *)&local_24);
      iVar1 = FUN_0040940c(local_24,local_c);
      if (iVar1 == 0) {
        local_19 = '\x01';
      }
      else if (iVar1 < 0) {
        local_14 = iVar2 + 1;
      }
      else {
        local_18 = iVar2 + -1;
      }
    } while ((local_18 + 1 != local_14) && (local_19 == '\0'));
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004eab8f;
  pcStack_38 = (code *)0x4eab7f;
  FUN_00403efc((int *)&local_28,2);
  pcStack_38 = (code *)0x4eab87;
  FUN_00403ed8((int *)&local_10);
  return;
}


