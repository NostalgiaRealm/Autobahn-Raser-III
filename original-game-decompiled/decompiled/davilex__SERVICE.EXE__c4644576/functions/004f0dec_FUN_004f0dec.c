
/* ==== FUN_004f0dec @ 004f0dec ==== 
 * signature: undefined __register FUN_004f0dec(undefined4 * param_1, int param_2)
 * body: 004f0dec-004f0e73;004f0e7e-004f0ef6;004f0f01-004f0f5a;004f0f65-004f0f97;004f0fa2-004f104f;004f105a-004f109a;004f10a5-004f10f1;004f10fc-004f11af
 */

void FUN_004f0dec(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  DWORD DVar4;
  int *in_FS_OFFSET;
  float10 in_ST0;
  int local_194;
  undefined4 local_190;
  undefined4 local_18c;
  int local_188;
  undefined *local_184;
  int local_180;
  undefined4 local_17c;
  undefined4 *local_178;
  int local_174;
  undefined4 local_170;
  WORD local_16c [6];
  code *local_160;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  code *pcStack_54;
  undefined4 **ppuStack_50;
  code *pcStack_4c;
  undefined4 *puStack_48;
  code *pcStack_44;
  undefined4 *puStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_14 = (undefined4 *)0x31;
  do {
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  LOCK();
  UNLOCK();
  local_10 = 0;
  puStack_24 = (undefined1 *)0x4f0e14;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_2);
  puStack_24 = (undefined1 *)0x4f0e25;
  FUN_00404818((int)local_16c,(int)&DAT_004085f8);
  pcStack_28 = thunk_FUN_0040391c;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  pcStack_34 = thunk_FUN_00403668;
  puStack_38 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_38;
  pcStack_3c = (code *)0x0;
  puStack_40 = &local_170;
  pcStack_44 = (code *)0x4f0e59;
  puStack_30 = &stack0xfffffffc;
  puStack_24 = &stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"InstallLog");
  pcStack_44 = (code *)0x4f0e6a;
  FUN_004908c8(*(int **)(local_10 + 0x40),local_170);
  *in_FS_OFFSET = (int)puStack_40;
  puStack_38 = (undefined1 *)0x4f0e8f;
  (**(code **)(**(int **)(local_10 + 0x40) + 0x6c))(*(int **)(local_10 + 0x40),&local_178);
  puStack_38 = (undefined1 *)0x4f0ea5;
  FUN_004041c0(&local_174,(undefined4 *)"C:\\WINDOWS\\DAVILEX\\UNINSTAL.EXE ",local_178);
  puStack_38 = (undefined1 *)0x4f0eb6;
  FUN_004908c8(*(int **)(local_10 + 0x24),local_174);
  pcStack_3c = thunk_FUN_00403668;
  puStack_40 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_40;
  pcStack_44 = (code *)0x0;
  puStack_48 = &local_17c;
  pcStack_4c = (code *)0x4f0edc;
  puStack_38 = &stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"Helpfile");
  pcStack_4c = (code *)0x4f0eed;
  FUN_004908c8(*(int **)(local_10 + 0x30),local_17c);
  puVar2 = puStack_40;
  *in_FS_OFFSET = (int)puStack_48;
  iVar1 = **(int **)(local_10 + 0x30);
  puStack_40 = (undefined4 *)0x4f0f0c;
  cVar3 = (**(code **)(iVar1 + 0x4c))(*(int **)(local_10 + 0x30),iVar1,puVar2);
  if (cVar3 != '\0') {
    puStack_40 = (undefined4 *)0x4f0f21;
    (**(code **)(**(int **)(local_10 + 0x30) + 0x6c))(*(int **)(local_10 + 0x30),&local_180);
    if (local_180 != 0) goto LAB_004f100f;
  }
  pcStack_44 = thunk_FUN_00403668;
  puStack_48 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_48;
  pcStack_4c = (code *)0x0;
  ppuStack_50 = &local_14;
  pcStack_54 = (code *)0x4f0f51;
  puStack_40 = (undefined4 *)&stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"Systeem directory");
  *in_FS_OFFSET = (int)puStack_48;
  if (local_14 == (undefined4 *)0x0) {
    pcStack_44 = thunk_FUN_00403668;
    puStack_48 = (undefined4 *)*in_FS_OFFSET;
    *in_FS_OFFSET = (int)&puStack_48;
    pcStack_4c = (code *)0x0;
    ppuStack_50 = &local_14;
    pcStack_54 = (code *)0x4f0f8e;
    puStack_40 = (undefined4 *)&stack0xfffffffc;
    (**(code **)*local_8)(local_8,local_c,"System directory");
    *in_FS_OFFSET = (int)puStack_48;
  }
  if (local_14 != (undefined4 *)0x0) {
    puStack_40 = (undefined4 *)0x4f0fbb;
    FUN_004041c0((int *)&local_184,local_14,(undefined4 *)"\\*.hlp");
    puStack_40 = (undefined4 *)0x4f0fd1;
    DVar4 = FUN_004099f8(local_184,0x20,local_16c);
    if (DVar4 == 0) {
      puStack_40 = local_14;
      pcStack_44 = (code *)&DAT_004f1264;
      pcStack_3c = local_160;
      pcStack_4c = (code *)0x4f0ff3;
      FUN_00404234(&local_188,3);
      pcStack_4c = (code *)0x4f1004;
      FUN_004908c8(*(int **)(local_10 + 0x30),local_188);
    }
    puStack_40 = (undefined4 *)0x4f100f;
    FUN_00409a6c((int)local_16c);
  }
LAB_004f100f:
  pcStack_44 = thunk_FUN_00403668;
  puStack_48 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_48;
  pcStack_4c = (code *)0x0;
  ppuStack_50 = (undefined4 **)&local_18c;
  pcStack_54 = (code *)0x4f1035;
  puStack_40 = (undefined4 *)&stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"LeesMij");
  pcStack_54 = (code *)0x4f1046;
  FUN_004908c8(*(int **)(local_10 + 0x34),local_18c);
  *in_FS_OFFSET = (int)ppuStack_50;
  pcStack_4c = thunk_FUN_00403668;
  ppuStack_50 = (undefined4 **)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&ppuStack_50;
  pcStack_54 = (code *)0x0;
  puStack_58 = &local_190;
  uStack_5c = 0x4f1080;
  puStack_48 = (undefined4 *)&stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"ReleaseVersion");
  uStack_5c = 0x4f1091;
  FUN_004908c8(*(int **)(local_10 + 0x2c),local_190);
  *in_FS_OFFSET = (int)puStack_58;
  pcStack_54 = thunk_FUN_00403668;
  puStack_58 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_58;
  uStack_5c = 0;
  piStack_60 = &local_194;
  uStack_68 = (double)CONCAT44(0x4f10cb,(undefined4)uStack_68);
  ppuStack_50 = (undefined4 **)&stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"ReleaseDate");
  uStack_68 = (double)CONCAT44(0x4f10d6,(undefined4)uStack_68);
  FUN_0040c448(local_194);
  uStack_68 = (double)in_ST0;
  uStack_6c = 0x4f10e8;
  FUN_004bbd30(*(int **)(local_10 + 0x38));
  *in_FS_OFFSET = (int)piStack_60;
  puStack_58 = (undefined4 *)0x4f1109;
  FUN_004eff14(local_10,(byte *)"SystemSummary");
  puStack_58 = (undefined4 *)0x4f1116;
  FUN_004eff14(local_10,(byte *)"CPUandBIOS");
  puStack_58 = (undefined4 *)0x4f1123;
  FUN_004eff14(local_10,(byte *)"VideoSystem");
  puStack_58 = (undefined4 *)0x4f1130;
  FUN_004eff14(local_10,(byte *)"WindowsMemory");
  puStack_58 = (undefined4 *)0x4f113d;
  FUN_004eff14(local_10,(byte *)"Drives");
  puStack_58 = (undefined4 *)0x4f114a;
  FUN_004eff14(local_10,(byte *)"Printer");
  puStack_58 = (undefined4 *)0x4f1157;
  FUN_004eff14(local_10,(byte *)"Windows");
  puStack_58 = (undefined4 *)0x4f1164;
  FUN_004eff14(local_10,(byte *)"InstallLog");
  puStack_58 = (undefined4 *)0x4f1171;
  FUN_004eff14(local_10,(byte *)"SystemFiles");
  *in_FS_OFFSET = (int)pcStack_54;
  pcStack_4c = FUN_004f11b7;
  ppuStack_50 = (undefined4 **)0x4f118e;
  FUN_00403efc(&local_194,10);
  ppuStack_50 = (undefined4 **)0x4f119f;
  FUN_004048e4((int)local_16c,(int)&DAT_004085f8);
  ppuStack_50 = (undefined4 **)0x4f11a7;
  FUN_00403ed8((int *)&local_14);
  ppuStack_50 = (undefined4 **)0x4f11af;
  FUN_00403ed8(&local_c);
  return;
}


