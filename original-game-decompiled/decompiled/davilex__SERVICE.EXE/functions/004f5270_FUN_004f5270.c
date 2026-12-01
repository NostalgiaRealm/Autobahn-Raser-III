
/* ==== FUN_004f5270 @ 004f5270 ==== 
 * signature: undefined FUN_004f5270(void)
 * body: 004f5270-004f53ec
 */

void FUN_004f5270(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  byte *pbStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_28 = &stack0xfffffffc;
  iStack_14 = 0;
  uStack_20 = 0;
  pbStack_24 = (byte *)0x0;
  piStack_c = (int *)0x0;
  puStack_2c = &UNK_004f53ed;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  piStack_8 = param_1;
  FUN_004f50f0(param_1,&piStack_c);
  if (piStack_c != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_c + 0x18))();
    if (cVar1 != '\0') {
      piVar3 = &iStack_14;
      (**(code **)(*piStack_c + 0x2c))(piStack_c,&uStack_20,*piStack_c,piVar3,0);
      uStack_1c = uStack_20;
      uStack_18 = 0xb;
      FUN_00406310((undefined4 *)&UNK_004f5268,(int *)&pbStack_24);
      FUN_0040a2bc(pbStack_24,&uStack_1c,0,piVar3);
      iVar2 = FUN_00458a60(iStack_14,3,CONCAT22(extraout_var,3));
      if (iVar2 == 6) {
        cVar1 = (**(code **)(*piStack_c + 0xc))(piStack_c,piStack_8[0xc1]);
        if (cVar1 == '\0') {
          piVar3 = &iStack_14;
          (**(code **)(*piStack_c + 0x2c))(piStack_c,&uStack_20,*piStack_c,piVar3,0);
          uStack_1c = uStack_20;
          uStack_18 = 0xb;
          FUN_00406310((undefined4 *)&UNK_004f5260,(int *)&pbStack_24);
          FUN_0040a2bc(pbStack_24,&uStack_1c,0,piVar3);
          FUN_00458a60(iStack_14,1,CONCAT22(extraout_var_00,4));
        }
        else {
          iVar2 = FUN_004a41ac(piStack_8);
          iStack_10 = FUN_004a156c(iVar2);
          FUN_00406368((int *)&piStack_c);
          FUN_004a1e68(piStack_8[0x82],iStack_10);
          FUN_004a41c4(piStack_8,0);
          iVar2 = FUN_004a1660(piStack_8[0x82]);
          if (iStack_10 < iVar2) {
            FUN_004a43e8(piStack_8,4);
            FUN_004319fc(piStack_8);
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_004f53f4;
  puStack_2c = (undefined *)0x4f53dc;
  FUN_00403e54((int *)&pbStack_24,2);
  puStack_2c = (undefined *)0x4f53e4;
  FUN_00403e30(&iStack_14);
  puStack_2c = (undefined *)0x4f53ec;
  FUN_00406368((int *)&piStack_c);
  return;
}


