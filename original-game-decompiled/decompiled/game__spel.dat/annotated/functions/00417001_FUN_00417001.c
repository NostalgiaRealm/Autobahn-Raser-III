
/* ==== FUN_00417001 @ 00417001 ==== 
 * signature: undefined __fastcall FUN_00417001(char * param_1)
 * body: 00417001-0041726d
 */

void __fastcall FUN_00417001(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (*param_1 == '\0') {
    FUN_004d9360((byte *)s_not_in_use_005e8ec8);
    return;
  }
  FUN_004d9360((byte *)s_Object____s__005e8e40);
  pcVar1 = param_1 + 0x18;
  (*(code *)**(undefined4 **)(param_1 + 0x18))();
  FUN_004d9360((byte *)s__d_state_s__005e8e50);
  iVar5 = 0;
  iVar2 = (*(code *)**(undefined4 **)pcVar1)();
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      if ((iVar2 < 0) || (iVar3 = (*(code *)**(undefined4 **)pcVar1)(), iVar3 <= iVar5)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
      }
      FUN_004aa350(iVar3,(byte *)s__s__d____Invalid_state_index___d_005e8f24);
      FUN_004d9360((byte *)s_state__d____s____d__005e8e60);
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0x18;
      iVar3 = (*(code *)**(undefined4 **)pcVar1)();
    } while (iVar5 < iVar3);
  }
  (*(code *)**(undefined4 **)(param_1 + 0x20))();
  FUN_004d9360((byte *)s__d_state_transition_s__005e8e78);
  iVar5 = 0;
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x20))();
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      if ((iVar2 < 0) || (iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x20))(), iVar3 <= iVar5)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
      }
      FUN_004aa350(iVar3,(byte *)s__s__d____Invalid_state_transitio_005e8ed4);
      piVar6 = (int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + iVar2);
      iVar3 = piVar6[1];
      if ((iVar3 < 0) || (iVar4 = (*(code *)**(undefined4 **)(param_1 + 0x18))(), iVar4 <= iVar3)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
      }
      FUN_004aa350(iVar3,(byte *)s__s__d____Invalid_state_index___d_005e8f24);
      iVar3 = *piVar6;
      if ((iVar3 < 0) || (iVar4 = (*(code *)**(undefined4 **)(param_1 + 0x18))(), iVar4 <= iVar3)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
      }
      FUN_004aa350(iVar3,(byte *)s__s__d____Invalid_state_index___d_005e8f24);
      FUN_004d9360((byte *)s_transition__d____s___>___s__005e8e90);
      iVar2 = iVar2 + 0xc;
      iVar5 = iVar5 + 1;
      iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x20))();
    } while (iVar5 < iVar3);
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if ((iVar2 < 0) || (iVar5 = (*(code *)**(undefined4 **)(param_1 + 0x18))(), iVar5 <= iVar2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  FUN_004aa350(iVar2,(byte *)s__s__d____Invalid_state_index___d_005e8f24);
  FUN_004d9360((byte *)s_Current_state____s__005e8eb0);
  return;
}


