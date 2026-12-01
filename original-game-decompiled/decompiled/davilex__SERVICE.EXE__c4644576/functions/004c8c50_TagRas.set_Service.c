
/* ==== TagRas.set_Service @ 004c8c50 ==== 
 * signature: undefined TagRas.set_Service(void)
 * body: 004c8c50-004c8d24
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TagRas_set_Service(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_10 = (undefined1 *)0x4c8c64;
  puStack_c = param_2;
  iStack_8 = param_1;
  FUN_00404328((int)param_2);
  puStack_14 = &UNK_004c8d25;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (puStack_c == (undefined4 *)0x0) {
    puStack_10 = &stack0xfffffffc;
    FUN_00403ed8((int *)(iStack_8 + 0x28));
  }
  else {
    puStack_10 = &stack0xfffffffc;
    bVar1 = FUN_004c89b4(iStack_8);
    if (bVar1) {
      if (*(char *)(iStack_8 + 0x6e) == '\0') {
        piVar2 = (int *)FUN_004c887c(iStack_8);
        iVar3 = (**(code **)(*piVar2 + 0x50))(piVar2,puStack_c);
        if (iVar3 == -1) {
          FUN_0045b98c("Invalid service name",1,CONCAT22(extraout_var_00,4),0);
          FUN_00403ed8((int *)(iStack_8 + 0x28));
        }
        else {
          FUN_00403f2c((int *)(iStack_8 + 0x28),puStack_c);
        }
      }
      else {
        FUN_0045b98c("This property can be set only before\restablishing the connection",1,
                     CONCAT22(extraout_var,4),0);
      }
    }
    else {
      FUN_0045b98c("TagRas component was unable to detect\rRAS on your system.",1,
                   CONCAT22(extraout_var,4),0);
    }
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004c8d2c;
  puStack_14 = (undefined *)0x4c8d24;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


