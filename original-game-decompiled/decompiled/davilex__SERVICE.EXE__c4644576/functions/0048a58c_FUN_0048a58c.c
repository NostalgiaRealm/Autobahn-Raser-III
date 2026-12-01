
/* ==== FUN_0048a58c @ 0048a58c ==== 
 * signature: undefined __register FUN_0048a58c(int param_1, int * param_2)
 * body: 0048a58c-0048a64f
 */

void FUN_0048a58c(int param_1,int *param_2)

{
  char cVar1;
  int *in_FS_OFFSET;
  int in_stack_ffffffcc;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_2c;
  if (*(short *)(param_1 + 0x92) == 0) {
    FUN_00413b34(param_2,"USER NAME",&local_8);
    in_stack_ffffffcc = 0x48a5e8;
    cVar1 = FUN_004849dc(*(uint **)(param_1 + 0x88),&local_8,&local_c,'\0');
    if (cVar1 == '\0') {
      in_stack_ffffffcc = 0;
      FUN_004065fc((undefined4 *)PTR_PTR_005246c4,&local_10);
      local_18 = *(undefined4 *)(param_1 + 0x88);
      local_14 = CONCAT31(local_14._1_3_,0xb);
      FUN_00468298(local_10,&local_18,0,in_stack_ffffffcc);
    }
    FUN_004141fc(param_2,"USER NAME",local_8);
    FUN_004141fc(param_2,"PASSWORD",local_c);
  }
  else {
    puStack_24 = &stack0xfffffffc;
    (**(code **)(param_1 + 0x90))(*(undefined4 *)(param_1 + 0x94),param_1,param_2);
  }
  *in_FS_OFFSET = in_stack_ffffffcc;
  pcStack_2c = FUN_0048a657;
  FUN_00403efc(&local_10,3);
  return;
}


