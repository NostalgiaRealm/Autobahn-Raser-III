
/* ==== FUN_004577fc @ 004577fc ==== 
 * signature: undefined __register FUN_004577fc(int * param_1, uint * param_2)
 * body: 004577fc-00457857
 */

void FUN_004577fc(int *param_1,uint *param_2)

{
  undefined *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  uVar2 = 1;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00457864((int)param_1,(int *)&local_8);
  FUN_00404284(local_8,param_2);
  if (!(bool)uVar2) {
    puVar1 = FUN_00404338((undefined *)param_2);
    FUN_00432588((int)param_1,puVar1);
    FUN_00457fb8(param_1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0045785f;
  pcStack_18 = (code *)0x457857;
  FUN_00403ed8((int *)&local_8);
  return;
}


