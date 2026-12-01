
/* ==== FUN_004c0764 @ 004c0764 ==== 
 * signature: undefined __register FUN_004c0764(int param_1, byte * param_2)
 * body: 004c0764-004c0940
 */

void FUN_004c0764(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_144;
  code *pcStack_140;
  code *pcStack_13c;
  byte *local_130;
  uint *local_12c;
  byte *local_128;
  uint *local_124;
  byte *local_120;
  uint *local_11c;
  byte *local_118;
  uint *local_114;
  undefined *local_110;
  undefined4 *local_10c;
  byte local_108 [256];
  int local_8;
  
  pcStack_13c = (code *)&stack0xfffffffc;
  local_12c = (uint *)0x0;
  local_130 = (byte *)0x0;
  local_124 = (uint *)0x0;
  local_128 = (byte *)0x0;
  local_11c = (uint *)0x0;
  local_120 = (byte *)0x0;
  local_114 = (uint *)0x0;
  local_118 = (byte *)0x0;
  local_10c = (undefined4 *)0x0;
  local_110 = (undefined *)0x0;
  iVar1 = *param_2 + 1;
  pbVar2 = local_108;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pbVar2 = *param_2;
    param_2 = param_2 + 1;
    pbVar2 = pbVar2 + 1;
  }
  pcStack_140 = thunk_FUN_0040391c;
  uStack_144 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_144;
  local_8 = param_1;
  FUN_00402d00((byte *)(param_1 + 8),local_108);
  if (*(char *)(local_8 + 8) != '\0') {
    FUN_004040fc((int *)&local_110,(byte *)(local_8 + 8));
    FUN_004be394(local_110,(int *)&local_10c);
    FUN_00404150((undefined1 *)(local_8 + 0x108),local_10c,0xff);
    uVar3 = (byte *)(local_8 + 0x108) == (byte *)0x0;
    FUN_004040fc((int *)&local_118,(byte *)(local_8 + 0x108));
    FUN_0040922c(local_118,(int *)&local_114);
    FUN_00404284(local_114,(uint *)"TEXT/PLAIN");
    if (!(bool)uVar3) {
      uVar3 = (byte *)(local_8 + 0x108) == (byte *)0x0;
      FUN_004040fc((int *)&local_120,(byte *)(local_8 + 0x108));
      FUN_0040922c(local_120,(int *)&local_11c);
      FUN_00404284(local_11c,(uint *)"TEXT/RTF");
      if (!(bool)uVar3) {
        uVar3 = (byte *)(local_8 + 0x108) == (byte *)0x0;
        FUN_004040fc((int *)&local_128,(byte *)(local_8 + 0x108));
        FUN_0040922c(local_128,(int *)&local_124);
        FUN_00404284(local_124,(uint *)"TEXT/HTML");
        if (!(bool)uVar3) {
          uVar3 = (byte *)(local_8 + 0x108) == (byte *)0x0;
          FUN_004040fc((int *)&local_130,(byte *)(local_8 + 0x108));
          FUN_0040922c(local_130,(int *)&local_12c);
          FUN_00404284(local_12c,(uint *)"MESSAGE/RFC822");
          if ((bool)uVar3) {
            *(undefined1 *)(local_8 + 0x208) = 0;
          }
          else {
            *(undefined1 *)(local_8 + 0x208) = 1;
          }
          goto LAB_004c0923;
        }
      }
    }
    *(undefined1 *)(local_8 + 0x208) = 2;
  }
LAB_004c0923:
  *in_FS_OFFSET = uStack_144;
  pcStack_13c = FUN_004c0948;
  pcStack_140 = (code *)0x4c0940;
  FUN_00403efc((int *)&local_130,10);
  return;
}


