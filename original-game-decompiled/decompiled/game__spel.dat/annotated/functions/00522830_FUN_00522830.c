
/* ==== FUN_00522830 @ 00522830 ==== 
 * signature: undefined __thiscall FUN_00522830(void * this, undefined4 param_1)
 * body: 00522830-005228f4
 */

void __thiscall FUN_00522830(void *this,undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_retaddr;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_5c [28];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [7];
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  pcStack_8 = FUN_005c5440;
  pvStack_c = ExceptionList;
  local_40 = 0x18;
  local_3c = 0x10;
  local_38 = param_1;
  local_34[0] = 1;
  puStack_64 = (undefined4 *)0x52286d;
  ExceptionList = &pvStack_c;
  piStack_6c = (int *)FUN_00524290((int)this);
  puStack_64 = &local_40;
  uStack_68 = 4;
  iVar1 = (**(code **)(*piStack_6c + 0x14))();
  if (iVar1 != 0) {
    puVar2 = FUN_004a07d0((undefined1 *)&piStack_6c,(byte *)s_Input_exception_in___s___d__006106f4);
    uStack_10 = 0;
    puVar3 = (undefined4 *)
             FUN_00479f30(auStack_5c,puVar2,s_DIError___Failed_to_get_joystick_00611b4c);
    uStack_10 = CONCAT31(uStack_10._1_3_,1);
    FUN_0051f840(local_34,puVar3);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_34,&DAT_005dc428);
  }
  *puStack_4 = local_3c;
  *unaff_retaddr = local_38;
  ExceptionList = pvStack_18;
  return;
}


