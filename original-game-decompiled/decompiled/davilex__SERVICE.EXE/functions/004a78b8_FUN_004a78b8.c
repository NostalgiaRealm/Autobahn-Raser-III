
/* ==== FUN_004a78b8 @ 004a78b8 ==== 
 * signature: undefined __register FUN_004a78b8(int param_1, byte * param_2)
 * body: 004a78b8-004a7a64
 */

void FUN_004a78b8(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  byte *local_110;
  uint *local_10c;
  byte local_108 [256];
  int local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_10c = (uint *)0x0;
  local_110 = (byte *)0x0;
  iVar1 = *param_2 + 1;
  pbVar2 = local_108;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pbVar2 = *param_2;
    param_2 = param_2 + 1;
    pbVar2 = pbVar2 + 1;
  }
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  local_8 = param_1;
  FUN_00402d60((byte *)(param_1 + 8),local_108);
  if (*(char *)(local_8 + 8) != '\0') {
    FUN_00404050((int *)&local_110,(byte *)(local_8 + 8));
    FUN_004a8c94(local_110,(int *)&local_10c);
    FUN_00404088((undefined1 *)(local_8 + 0x108),local_10c,0xff);
    uVar3 = (byte *)(local_8 + 0x108) == (byte *)0x0;
    FUN_00404050((int *)&local_110,(byte *)(local_8 + 0x108));
    FUN_00408e6c(local_110,(int *)&local_10c);
    FUN_004041bc(local_10c,(uint *)"TEXT/PLAIN");
    if (!(bool)uVar3) {
      uVar3 = (byte *)(local_8 + 0x108) == (byte *)0x0;
      FUN_00404050((int *)&local_110,(byte *)(local_8 + 0x108));
      FUN_00408e6c(local_110,(int *)&local_10c);
      FUN_004041bc(local_10c,(uint *)"TEXT/RTF");
      if (!(bool)uVar3) {
        uVar3 = (byte *)(local_8 + 0x108) == (byte *)0x0;
        FUN_00404050((int *)&local_110,(byte *)(local_8 + 0x108));
        FUN_00408e6c(local_110,(int *)&local_10c);
        FUN_004041bc(local_10c,(uint *)"TEXT/HTML");
        if (!(bool)uVar3) {
          uVar3 = (byte *)(local_8 + 0x108) == (byte *)0x0;
          FUN_00404050((int *)&local_110,(byte *)(local_8 + 0x108));
          FUN_00408e6c(local_110,(int *)&local_10c);
          FUN_004041bc(local_10c,(uint *)"MESSAGE/RFC822");
          if ((bool)uVar3) {
            *(undefined1 *)(local_8 + 0x208) = 0;
          }
          else {
            *(undefined1 *)(local_8 + 0x208) = 1;
          }
          goto LAB_004a7a47;
        }
      }
    }
    *(undefined1 *)(local_8 + 0x208) = 2;
  }
LAB_004a7a47:
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_004a7a6c;
  pcStack_120 = (code *)0x4a7a64;
  FUN_00403e54((int *)&local_110,2);
  return;
}


