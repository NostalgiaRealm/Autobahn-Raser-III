
/* ==== FUN_004d4514 @ 004d4514 ==== 
 * signature: undefined __register FUN_004d4514(int param_1)
 * body: 004d4514-004d4627
 */

void FUN_004d4514(int param_1)

{
  int *piVar1;
  LPVOID *ppvVar2;
  uint uVar3;
  undefined4 uVar4;
  HRESULT HVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_14;
  OLECHAR local_10 [2];
  int *local_c;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_c = (int *)0x0;
  local_10[0] = L'\0';
  local_10[1] = L'\0';
  local_14 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_1;
  if (((*(byte *)(param_1 + 0x20) & 0x10) == 0) && (*(int *)(*(int *)(param_1 + 0x1ec) + 0x28) != 0)
     ) {
    puStack_18 = &stack0xfffffffc;
    ppvVar2 = (LPVOID *)FUN_00406368((int *)&local_c);
    uVar3 = CoGetClassObject(*(IID **)(local_8 + 0x1ec),5,(LPVOID)0x0,(IID *)&DAT_004d4634,ppvVar2);
    FUN_004724e4(uVar3);
    FUN_00404588(local_10,*(OLECHAR **)(*(int *)(local_8 + 0x1ec) + 0x28));
    FUN_00406310((undefined4 *)PTR_PTR_0050a518,&local_14);
    FUN_00406368((int *)(local_8 + 0x1fc));
    piVar1 = local_c;
    uVar6 = 0;
    uVar4 = (**(code **)(*local_c + 0x1c))();
    func_0x004d44bc(uVar4,piVar1);
  }
  else {
    FUN_00406310((undefined4 *)PTR_FUN_0050a970,&local_14);
    iVar7 = local_14;
    ppvVar2 = (LPVOID *)FUN_00406368((int *)(local_8 + 0x1fc));
    uVar6 = 0;
    HVar5 = CoCreateInstance(*(IID **)(local_8 + 0x1ec),(LPUNKNOWN)0x0,5,(IID *)&DAT_004d4644,
                             ppvVar2);
    func_0x004d44bc(HVar5,iVar7);
  }
  *in_FS_OFFSET = uVar6;
  FUN_00403e30(&local_14);
  FUN_00404480((undefined4 *)local_10);
  FUN_00406368((int *)&local_c);
  return;
}


