
/* ==== FUN_004220b8 @ 004220b8 ==== 
 * signature: undefined __register FUN_004220b8(int * param_1, HANDLE param_2)
 * body: 004220b8-00422152;0042216a-00422179
 */

void FUN_004220b8(int *param_1,HANDLE param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 local_5c [21];
  HPALETTE local_8;
  
  iVar1 = param_1[8];
  if (param_2 != *(HANDLE *)(iVar1 + 8)) {
    FUN_004216ec((int)param_1);
    FUN_00402e40(local_5c,0x54,0);
    if (param_2 != (HANDLE)0x0) {
      GetObjectA(param_2,0x54,local_5c);
    }
    if (*(int *)(iVar1 + 4) == 1) {
      local_8 = *(HPALETTE *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else if (*(HPALETTE *)(iVar1 + 0x10) == DAT_00525650) {
      local_8 = DAT_00525650;
    }
    else {
      local_8 = FUN_00420d68(*(HPALETTE *)(iVar1 + 0x10));
    }
    *in_FS_OFFSET = &stack0xffffff8c;
    uVar2 = 0;
    FUN_00421a0c((int)param_1,param_2,local_8,(int *)0x0,0,local_5c);
    *in_FS_OFFSET = uVar2;
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


