
/* ==== FUN_1000_ae92 @ 1000:ae92 ==== 
 * signature: int * __cdecl16near FUN_1000_ae92(int * param_1, undefined2 param_2, int * param_3, uint param_4, int param_5, char * param_6, undefined2 param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 1000:ae92-1000:b00d
 */

int * __cdecl16near
FUN_1000_ae92(int *param_1,undefined2 param_2,int *param_3,uint param_4,int param_5,char *param_6,
             undefined2 param_7,int param_8,int param_9,int param_10,int param_11)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 *puVar9;
  
  if (param_5 != 0) {
    piVar5 = (int *)param_3;
    do {
      iVar4 = FUN_1000_adc4((char *)CONCAT22(param_3._2_2_,piVar5 + 4),
                            (char *)CONCAT22(param_7,param_6));
      uVar7 = unaff_CS;
      if ((iVar4 == 0) && (param_9 != 0 || param_8 != 0)) {
        uVar7 = 0x11f0;
        iVar4 = LSTRCMPI(unaff_CS,param_8,param_9,piVar5 + 0x86);
      }
      unaff_CS = uVar7;
      if ((iVar4 == 0) && (param_11 != 0 || param_10 != 0)) {
        unaff_CS = 0x11f0;
        iVar4 = LSTRCMPI(uVar7,param_10,param_11,piVar5 + 0x106);
      }
      if (iVar4 == 0) goto LAB_1000_b00a;
      if (iVar4 < 0) {
        if (piVar5[1] == 0 && *piVar5 == 0) goto LAB_1000_af6a;
        piVar1 = (int *)*piVar5;
        uVar2 = piVar5[1];
      }
      else {
        if (piVar5[3] == 0 && piVar5[2] == 0) {
          puVar9 = FUN_1000_acf2(param_4);
          *param_1 = (int)(undefined2 *)puVar9;
          param_1[1] = (int)((ulong)puVar9 >> 0x10);
          uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
          iVar4 = (int)*(undefined4 *)param_1;
          *(undefined2 *)(iVar4 + 6) = 0;
          *(undefined2 *)(iVar4 + 4) = 0;
          puVar9 = *(undefined2 **)param_1;
          uVar8 = (undefined2)((ulong)puVar9 >> 0x10);
          puVar6 = (undefined2 *)puVar9;
          uVar7 = puVar6[3];
          *puVar9 = puVar6[2];
          puVar6[1] = uVar7;
          iVar4 = param_1[1];
          piVar5[2] = *param_1;
          piVar5[3] = iVar4;
          goto LAB_1000_b007;
        }
        piVar1 = (int *)piVar5[2];
        uVar2 = piVar5[3];
      }
      param_3 = (int *)((ulong)uVar2 << 0x10);
      piVar5 = piVar1;
    } while( true );
  }
  puVar9 = FUN_1000_acf2(param_4);
  *param_1 = (int)(undefined2 *)puVar9;
  param_1[1] = (int)((ulong)puVar9 >> 0x10);
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  *(undefined2 *)(iVar4 + 6) = 0;
  *(undefined2 *)(iVar4 + 4) = 0;
  param_3._2_2_ = (undefined2)((ulong)*(int **)param_1 >> 0x10);
  piVar5 = (int *)*(int **)param_1;
  iVar4 = piVar5[2];
  iVar3 = piVar5[3];
LAB_1000_afb0:
  *piVar5 = iVar4;
  piVar5[1] = iVar3;
LAB_1000_b007:
  piVar5 = (int *)0x0;
  param_3._2_2_ = 0;
LAB_1000_b00a:
  return (int *)CONCAT22(param_3._2_2_,piVar5);
LAB_1000_af6a:
  puVar9 = FUN_1000_acf2(param_4);
  *param_1 = (int)(undefined2 *)puVar9;
  param_1[1] = (int)((ulong)puVar9 >> 0x10);
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  *(undefined2 *)(iVar4 + 6) = 0;
  *(undefined2 *)(iVar4 + 4) = 0;
  puVar9 = *(undefined2 **)param_1;
  uVar8 = (undefined2)((ulong)puVar9 >> 0x10);
  puVar6 = (undefined2 *)puVar9;
  uVar7 = puVar6[3];
  *puVar9 = puVar6[2];
  puVar6[1] = uVar7;
  iVar4 = *param_1;
  iVar3 = param_1[1];
  goto LAB_1000_afb0;
}


