
/* ==== FUN_004a3200 @ 004a3200 ==== 
 * signature: undefined __thiscall FUN_004a3200(void * this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004a3200-004a3381
 */

void __thiscall
FUN_004a3200(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined **local_28 [3];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005bffe0;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00409410(this,&param_2,0,0xffffffff);
  *(undefined4 *)((int)this + 0x10) = param_1;
  switch(param_6) {
  case 0:
  case 3:
    break;
  case 1:
    puVar4 = FUN_004a39e0(this,(float *)&stack0x0000001c,(float *)&stack0x00000028);
    goto LAB_004a3339;
  default:
    break;
  case 4:
    if (*(char *)((int)this + 0x20) != '\0') {
      puVar2 = FUN_004a07d0(local_58,(byte *)s_Init_geometry_while_building_for_0060451c);
      local_4._0_1_ = 1;
      puVar3 = FUN_004a07d0(local_48,(byte *)s_Physics_exception_in___s___d__006044b8);
      local_4._0_1_ = 2;
      puVar2 = FUN_0047d420(local_38,puVar3,(int)puVar2);
      local_4._0_1_ = 3;
      FUN_005a7ee6(local_28);
      local_1c[0] = (undefined1)param_1;
      local_4._0_1_ = 4;
      FUN_00402930(local_1c,'\0');
      local_4._0_1_ = 5;
      local_28[0] = &PTR_FUN_005ca290;
      FUN_00409410(local_1c,puVar2,0,0xffffffff);
      local_4 = CONCAT31(local_4._1_3_,3);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_28,&DAT_005d6a58);
    }
    goto LAB_004a333c;
  }
  puVar4 = FUN_004a36b0(this,(float *)&stack0x0000001c);
LAB_004a3339:
  *(undefined4 **)((int)this + 0x18) = puVar4;
LAB_004a333c:
  if (param_3 != 0) {
    cVar1 = *(char *)(param_3 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(param_3 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079((LPVOID)(param_3 + -1));
  }
  ExceptionList = local_c;
  return;
}


