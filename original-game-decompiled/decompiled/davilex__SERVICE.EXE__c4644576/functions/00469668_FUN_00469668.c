
/* ==== FUN_00469668 @ 00469668 ==== 
 * signature: undefined __register FUN_00469668(int * param_1)
 * body: 00469668-004696d1;004696d9-004696db
 */

void FUN_00469668(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  puStack_c = (undefined1 *)0x46967a;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 == '\0') {
    *(undefined1 *)(local_8 + 0xd) = 0;
    puStack_c = (undefined1 *)0x46968d;
    FUN_004136ac(local_8);
    pcStack_10 = thunk_FUN_0040391c;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    puStack_c = &stack0xfffffffc;
    (**(code **)(*local_8 + 0x40))();
    (**(code **)(*local_8 + 0x88))();
    *(undefined1 *)((int)local_8 + 0x35) = 1;
    *in_FS_OFFSET = uStack_14;
    puStack_c = (undefined1 *)0x4696d9;
    pcStack_10 = (code *)0x4696ca;
    FUN_00413768(local_8);
    *(undefined1 *)(local_8 + 0xd) = 1;
    return;
  }
  return;
}


