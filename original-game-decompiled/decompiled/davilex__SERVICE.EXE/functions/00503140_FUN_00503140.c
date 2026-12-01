
/* ==== FUN_00503140 @ 00503140 ==== 
 * signature: undefined FUN_00503140(void)
 * body: 00503140-00503314
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00503140(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar3;
  byte abStack_114 [256];
  undefined4 *puStack_14;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  puStack_14 = (undefined4 *)0x0;
  iStack_10 = 0;
  puVar3 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffee0;
  piStack_8 = param_1;
  cVar1 = FUN_004cb398((int *)param_1[0xba]);
  if (cVar1 == '\0') {
    uStack_9 = 0;
  }
  else {
    TLabel_get_Caption(piStack_8[0xbc],&iStack_10);
    cVar1 = FUN_004cb8ac(iStack_10);
    if (cVar1 == '\0') {
      FUN_00406310(_DAT_0050a72c,(int *)&puStack_14);
      FUN_004cad10((undefined *)puStack_14);
      (**(code **)(*(int *)piStack_8[0xbc] + 0xb4))();
      uStack_9 = 0;
    }
    else {
      cVar1 = (**(code **)(*(int *)piStack_8[0xb7] + 0xb8))();
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*(int *)piStack_8[0xb8] + 0xb8))();
        if (cVar1 == '\0') {
          puVar3 = (undefined4 *)0x0;
          FUN_00403168(*piStack_8,abStack_114);
          FUN_00404050((int *)&puStack_14,abStack_114);
          uVar2 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',puStack_14,puVar3,
                               (undefined4 *)"One of the option buttons must be checked.",
                               (undefined4 *)".ValidateControls :");
          FUN_0040390c(uVar2);
          uStack_9 = 0;
        }
        else {
          uStack_9 = 1;
        }
      }
      else {
        cVar1 = (**(code **)(*(int *)piStack_8[0xbe] + 0xb8))();
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*(int *)piStack_8[0xbf] + 0xb8))();
          if (cVar1 == '\0') {
            cVar1 = (**(code **)(*(int *)piStack_8[0xc0] + 0xb8))();
            if (cVar1 == '\0') {
              cVar1 = (**(code **)(*(int *)piStack_8[0xc1] + 0xb8))();
              if (cVar1 == '\0') {
                cVar1 = (**(code **)(*(int *)piStack_8[0xc2] + 0xb8))();
                if (cVar1 == '\0') {
                  cVar1 = (**(code **)(*(int *)piStack_8[0xc3] + 0xb8))();
                  if (cVar1 == '\0') {
                    FUN_00406310((undefined4 *)&UNK_00503138,(int *)&puStack_14);
                    FUN_004cad10((undefined *)puStack_14);
                    (**(code **)(*(int *)piStack_8[0xbe] + 0xb4))();
                    uStack_9 = 0;
                    goto LAB_005032f7;
                  }
                }
              }
            }
          }
        }
        uStack_9 = 1;
      }
    }
  }
LAB_005032f7:
  *in_FS_OFFSET = puVar3;
  FUN_00403e30((int *)&puStack_14);
  FUN_00403e30(&iStack_10);
  return;
}


