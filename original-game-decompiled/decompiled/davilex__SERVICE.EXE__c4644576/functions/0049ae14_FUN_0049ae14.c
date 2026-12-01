
/* ==== FUN_0049ae14 @ 0049ae14 ==== 
 * signature: undefined __register FUN_0049ae14(undefined4 param_1, int param_2, undefined1 param_3, int * param_4)
 * body: 0049ae14-0049aedd
 */

void FUN_0049ae14(undefined4 param_1,int param_2,undefined1 param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 local_15;
  int *local_14;
  undefined1 local_e;
  undefined1 local_d;
  int local_c;
  undefined4 local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_14 = (int *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_15 = 0;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (*param_4 == 0x100) {
    if (*(int *)(param_2 + 0x24) != 0) {
      piVar2 = FUN_00406654((int *)&local_14);
      cVar1 = FUN_00403250(*(int **)(local_c + 0x24),(int *)FUN_0049aef0,piVar2);
      if (cVar1 != '\0') {
        (**(code **)(*local_14 + 0xc))(local_14,param_4,local_d,&local_15);
      }
    }
  }
  else if ((*param_4 == 0x102) && (*(int *)(param_2 + 0x24) != 0)) {
    pcStack_20 = (code *)&stack0xfffffffc;
    piVar2 = FUN_00406654((int *)&local_14);
    cVar1 = FUN_00403250(*(int **)(local_c + 0x24),(int *)FUN_0049aef0,piVar2);
    if (cVar1 != '\0') {
      (**(code **)(*local_14 + 0x10))(local_14,param_4,local_d,&local_15);
    }
  }
  local_e = local_15;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0049aee5;
  pcStack_24 = (code *)0x49aedd;
  FUN_00406654((int *)&local_14);
  return;
}


