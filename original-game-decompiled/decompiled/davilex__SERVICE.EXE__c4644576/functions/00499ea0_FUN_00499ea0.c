
/* ==== FUN_00499ea0 @ 00499ea0 ==== 
 * signature: undefined FUN_00499ea0(void)
 * body: 00499ea0-00499f38;00499f88-00499faa;0049a003-0049a025;0049a07b-0049a0e6
 */

void FUN_00499ea0(int *param_1,int *param_2,char param_3)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined4 uStack_138;
  undefined *puStack_134;
  undefined1 *puStack_130;
  int aiStack_120 [3];
  byte abStack_114 [256];
  int iStack_14;
  char cStack_d;
  int *piStack_c;
  int *piStack_8;
  
  puStack_130 = &stack0xfffffffc;
  aiStack_120[0] = 0;
  aiStack_120[1] = 0;
  aiStack_120[2] = 0;
  iStack_14 = 0;
  puStack_134 = &UNK_0049a0e7;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  puVar1 = &stack0xfffffffc;
  cStack_d = param_3;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 == (int *)0x0) {
    puStack_13c = (undefined1 *)0x499ef4;
    FUN_00403ebc("Assertion failure");
    puVar1 = puStack_130;
  }
  puStack_130 = puVar1;
  if (cStack_d == '\0') {
    puStack_140 = &UNK_00499fab;
    uStack_144 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_144;
    puStack_13c = &stack0xfffffffc;
    FUN_00497664(piStack_c);
    *in_FS_OFFSET = uStack_144;
  }
  else if (cStack_d != '\x01') {
    if (cStack_d == '\x02') {
      puStack_140 = &UNK_00499f39;
      uStack_144 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_144;
      puStack_13c = &stack0xfffffffc;
      (**(code **)(*piStack_c + 0x60))();
      *in_FS_OFFSET = uStack_144;
    }
    else if (cStack_d == '\x03') {
      puStack_140 = &UNK_0049a026;
      uStack_144 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_144;
      puStack_13c = &stack0xfffffffc;
      (**(code **)(*piStack_c + 0x68))();
      *in_FS_OFFSET = uStack_144;
    }
    else {
      puStack_13c = (undefined1 *)0x49a08b;
      FUN_00403108(*piStack_8,abStack_114);
      puStack_13c = (undefined1 *)0x49a09c;
      FUN_004040fc(aiStack_120,abStack_114);
      puStack_13c = (undefined1 *)0x49a0ac;
      FUN_0040417c(aiStack_120,(undefined4 *)".SetPropValueAccording: invalid behavior");
      puStack_13c = (undefined1 *)0x49a0c1;
      FUN_00403ebc(aiStack_120[0]);
    }
  }
  *in_FS_OFFSET = uStack_138;
  puStack_130 = &UNK_0049a0ee;
  puStack_134 = (undefined *)0x49a0de;
  FUN_00403efc(aiStack_120,3);
  puStack_134 = (undefined *)0x49a0e6;
  FUN_00403ed8(&iStack_14);
  return;
}


