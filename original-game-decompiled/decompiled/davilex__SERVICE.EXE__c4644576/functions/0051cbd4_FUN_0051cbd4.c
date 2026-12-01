
/* ==== FUN_0051cbd4 @ 0051cbd4 ==== 
 * signature: undefined FUN_0051cbd4(void)
 * body: 0051cbd4-0051cdc7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051cbd4(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar3;
  undefined *puStack_11c;
  byte abStack_118 [256];
  undefined4 *puStack_18;
  undefined *puStack_14;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  puStack_11c = (undefined *)0x0;
  puStack_18 = (undefined4 *)0x0;
  puStack_14 = (undefined *)0x0;
  iStack_10 = 0;
  puVar3 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffed8;
  piStack_8 = param_1;
  cVar1 = FUN_004cd01c((int *)param_1[0xbd]);
  if (cVar1 == '\0') {
    uStack_9 = 0;
  }
  else {
    TGroupBox_get_Caption(piStack_8[0xbf],&iStack_10);
    cVar1 = FUN_004cd544(iStack_10);
    if (cVar1 == '\0') {
      FUN_004065fc(_DAT_005243c4,(int *)&puStack_11c);
      FUN_004cc974(puStack_11c);
      (**(code **)(*(int *)piStack_8[0xbf] + 0xb0))();
      uStack_9 = 0;
    }
    else {
      cVar1 = (**(code **)(*(int *)piStack_8[0xba] + 0xb4))();
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*(int *)piStack_8[0xbb] + 0xb4))();
        if (cVar1 == '\0') {
          puVar3 = (undefined4 *)0x0;
          FUN_00403108(*piStack_8,abStack_118);
          FUN_004040fc((int *)&puStack_18,abStack_118);
          uVar2 = FUN_00478bd4((int *)&DAT_00478a60,'\x01',puStack_18,puVar3,
                               (undefined4 *)"One of the option buttons must be checked.",
                               (undefined4 *)".ValidateControls :");
          FUN_00403954(uVar2);
          uStack_9 = 0;
        }
        else {
          uStack_9 = 1;
        }
      }
      else {
        cVar1 = (**(code **)(*(int *)piStack_8[0xc1] + 0xb4))();
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*(int *)piStack_8[0xc2] + 0xb4))();
          if (cVar1 == '\0') {
            cVar1 = (**(code **)(*(int *)piStack_8[0xc3] + 0xb4))();
            if (cVar1 == '\0') {
              cVar1 = (**(code **)(*(int *)piStack_8[0xc4] + 0xb4))();
              if (cVar1 == '\0') {
                cVar1 = (**(code **)(*(int *)piStack_8[0xc5] + 0xb4))();
                if (cVar1 == '\0') {
                  cVar1 = (**(code **)(*(int *)piStack_8[0xc6] + 0xb4))();
                  if (cVar1 == '\0') {
                    FUN_004065fc((undefined4 *)&UNK_0051cbcc,(int *)&puStack_14);
                    FUN_004cc974(puStack_14);
                    (**(code **)(*(int *)piStack_8[0xc1] + 0xb0))();
                    uStack_9 = 0;
                    goto LAB_0051cd9a;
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
LAB_0051cd9a:
  *in_FS_OFFSET = puVar3;
  FUN_00403ed8((int *)&puStack_11c);
  FUN_00403efc((int *)&puStack_18,2);
  FUN_00403ed8(&iStack_10);
  return;
}


