// ==== RZDoormanUIPanel.<DelayShowFollowCom>d__69$$MoveNext -> FUN_180114c40 @ 180114c40

void FUN_180114c40(undefined8 param_1)

{
  undefined1 local_res18 [16];
  
  FUN_180114b70();
  FUN_18010da10(local_res18,param_1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1824978a0);
}


// ==== RZDoormanUIPanel.<DelayShowFollowCom>d__69$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== RZDoormanUIPanel.<DelayShowFollowCom>d__69$$MoveNext -> FUN_180116240 @ 180116240

void FUN_180116240(undefined8 param_1)

{
  FUN_180115450(DAT_1826be1d0,"System","MissingMethodException",param_1);
  return;
}


// ==== RZDoormanUIPanel.<DelayShowFollowCom>d__69$$MoveNext -> FUN_180117fa0 @ 180117fa0

undefined8 FUN_180117fa0(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  
  uVar4 = 0;
  local_58 = (undefined8 ****)0x0;
  local_48 = 0;
  uStack_40 = 0xf;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(char *)(param_1 + lVar10) != '\0');
  FUN_1800ec3d0(&local_58,param_1);
  uVar9 = uStack_40;
  uVar1 = local_48;
  ppppuVar8 = local_58;
  puVar7 = (undefined8 *)DAT_1826bedb0[1];
  puVar12 = DAT_1826bedb0;
  if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
    do {
      ppppuVar6 = &local_58;
      if (0xf < uVar9) {
        ppppuVar6 = ppppuVar8;
      }
      puVar5 = puVar7 + 4;
      if (0xf < (ulonglong)puVar7[7]) {
        puVar5 = (undefined8 *)puVar7[4];
      }
      uVar3 = puVar7[6];
      uVar11 = uVar3;
      if (uVar1 < uVar3) {
        uVar11 = uVar1;
      }
      uVar2 = memcmp(puVar5,ppppuVar6,uVar11);
      if (uVar2 == 0) {
        if (uVar3 < uVar1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)(uVar1 < uVar3);
        }
      }
      if ((int)uVar2 < 0) {
        puVar5 = (undefined8 *)puVar7[2];
      }
      else {
        puVar5 = (undefined8 *)*puVar7;
        puVar12 = puVar7;
      }
      puVar7 = puVar5;
    } while (*(char *)((longlong)puVar5 + 0x19) == '\0');
  }
  uVar9 = uStack_40;
  if (*(char *)((longlong)puVar12 + 0x19) == '\0') {
    puVar7 = puVar12 + 4;
    if (0xf < (ulonglong)puVar12[7]) {
      puVar7 = (undefined8 *)puVar12[4];
    }
    ppppuVar6 = &local_58;
    if (0xf < uStack_40) {
      ppppuVar6 = ppppuVar8;
    }
    uVar3 = puVar12[6];
    uVar11 = uVar1;
    if (uVar3 < uVar1) {
      uVar11 = uVar3;
    }
    uVar2 = memcmp(ppppuVar6,puVar7,uVar11);
    if (uVar2 == 0) {
      if (uVar1 < uVar3) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (uint)(uVar3 < uVar1);
      }
    }
    if (-1 < (int)uVar2) {
      goto LAB_1801180ed;
    }
  }
  puVar12 = DAT_1826bedb0;
LAB_1801180ed:
  if (0xf < uVar9) {
    ppppuVar6 = ppppuVar8;
    if ((0xfff < uVar9 + 1) &&
       (ppppuVar6 = (undefined8 ****)ppppuVar8[-1],
       0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
      FUN_18024a850();
    }
    thunk_FUN_180249e18(ppppuVar6);
  }
  if (puVar12 == DAT_1826bedb0) {
    local_68 = 0;
    uStack_60 = 0xf;
    local_78 = (undefined8 ****)0x0;
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(char *)(param_1 + lVar10) != '\0');
    FUN_1800ec3d0(&local_78,param_1);
    uVar9 = uStack_60;
    uVar1 = local_68;
    ppppuVar8 = local_78;
    ppppuVar6 = &local_78;
    if (0xf < uStack_60) {
      ppppuVar6 = local_78;
    }
    if (((local_68 != 0) && (lVar10 = FUN_180241670(ppppuVar6,0x28,local_68), lVar10 != 0)) &&
       (uVar3 = lVar10 - (longlong)ppppuVar6, uVar3 != 0xffffffffffffffff)) {
      local_58 = (undefined8 ****)0x0;
      local_48 = 0;
      uStack_40 = 0xf;
      if (uVar1 < uVar3) {
        uVar3 = uVar1;
      }
      ppppuVar6 = &local_78;
      if (0xf < uVar9) {
        ppppuVar6 = ppppuVar8;
      }
      FUN_1800ec3d0(&local_58,ppppuVar6,uVar3);
      if (0xf < uStack_60) {
        if (0xfff < uStack_60 + 1) {
          if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_18024a850(local_78[-1],uStack_60 + 0x28);
          }
        }
        thunk_FUN_180249e18();
      }
      uVar9 = uStack_40;
      uVar1 = local_48;
      ppppuVar8 = local_58;
      local_78 = local_58;
      uStack_70 = uStack_50;
      local_68 = local_48;
      uStack_60 = uStack_40;
      puVar7 = (undefined8 *)DAT_1826bedb0[1];
      puVar12 = DAT_1826bedb0;
      if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
        do {
          ppppuVar6 = &local_78;
          if (0xf < uVar9) {
            ppppuVar6 = ppppuVar8;
          }
          puVar5 = puVar7 + 4;
          if (0xf < (ulonglong)puVar7[7]) {
            puVar5 = (undefined8 *)puVar7[4];
          }
          uVar3 = puVar7[6];
          uVar11 = uVar3;
          if (uVar1 < uVar3) {
            uVar11 = uVar1;
          }
          uVar2 = memcmp(puVar5,ppppuVar6,uVar11);
          if (uVar2 == 0) {
            if (uVar3 < uVar1) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = (uint)(uVar1 < uVar3);
            }
          }
          if ((int)uVar2 < 0) {
            puVar5 = (undefined8 *)puVar7[2];
          }
          else {
            puVar5 = (undefined8 *)*puVar7;
            puVar12 = puVar7;
          }
          puVar7 = puVar5;
        } while (*(char *)((longlong)puVar5 + 0x19) == '\0');
      }
      uVar9 = uStack_60;
      uVar1 = local_68;
      ppppuVar8 = local_78;
      puVar7 = DAT_1826bedb0;
      if (*(char *)((longlong)puVar12 + 0x19) == '\0') {
        puVar5 = puVar12 + 4;
        if (0xf < (ulonglong)puVar12[7]) {
          puVar5 = (undefined8 *)puVar12[4];
        }
        ppppuVar6 = &local_78;
        if (0xf < uStack_60) {
          ppppuVar6 = local_78;
        }
        uVar3 = puVar12[6];
        uVar11 = local_68;
        if (uVar3 < local_68) {
          uVar11 = uVar3;
        }
        uVar2 = memcmp(ppppuVar6,puVar5,uVar11);
        if (uVar2 == 0) {
          if (uVar1 < uVar3) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = (uint)(uVar3 < uVar1);
          }
        }
        if ((-1 < (int)uVar2) && (puVar12 != puVar7)) {
          uVar4 = puVar12[8];
        }
      }
    }
    if (0xf < uVar9) {
      ppppuVar6 = ppppuVar8;
      if ((0xfff < uVar9 + 1) &&
         (ppppuVar6 = (undefined8 ****)ppppuVar8[-1],
         0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
        FUN_18024a850();
      }
      thunk_FUN_180249e18(ppppuVar6);
    }
  }
  else {
    uVar4 = puVar12[8];
  }
  return uVar4;
}


