// ==== FerruleGame.<<GameOver>b__21_0>d$$MoveNext -> FUN_1808df250 @ 1808df250

void FUN_1808df250(undefined4 *param_1,undefined8 param_2)

{
  FerruleGame_o *__this;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *__this_00;
  FrameWork_SceneManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c4cda == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50774 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cda = '\x01';
  }
  __this = *(FerruleGame_o **)(param_1 + 10);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar2 = (pFVar1->fields).m_PlayerManager;
  if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar2,true,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar2 = (pFVar1->fields).m_PlayerManager;
  if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar2->fields).PlayerMove;
  if (__this_00 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__SetPlayState(__this_00,(pFVar2->fields)._curState,(MethodInfo *)0x0);
  if (__this == (FerruleGame_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c4ce8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2380c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ce8 = '\x01';
  }
  FerruleGame__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar1->fields).m_SceneManager;
  if (__this_01 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckTaskTrigger(__this_01,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_02 = (pFVar1->fields).m_MessageManager;
  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = CONCAT44(local_res10._4_4_,10);
  pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  if ((int)pParam->max_length == 0) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  pParam->m_Items[0] = pIVar3;
  if (__this_02 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(__this_02,0xbbd,pParam,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FerruleGame.<DelayStart>d__16$$MoveNext -> FUN_180115770 @ 180115770

undefined8 FUN_180115770(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180117760(DAT_1826be1d0,"System","IndexOutOfRangeException");
  uVar1 = FUN_18011e230(uVar1);
  FUN_1801248e0(uVar1,0);
  return uVar1;
}


// ==== FerruleGame.<DelayStart>d__16$$MoveNext -> FUN_18015bcd0 @ 18015bcd0

void FUN_18015bcd0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_180114c40();
}


// ==== FerruleGame.<DelayStart>d__16$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== FerruleGame.<DelayStart>d__16$$MoveNext -> FUN_180125050 @ 180125050

void FUN_180125050(longlong param_1)

{
  longlong lVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint dwMilliseconds;
  longlong lVar9;
  bool bVar10;
  longlong local_res8;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
    LOCK();
    bVar10 = *(int *)(param_1 + 0xe0) == 1;
    if (bVar10) {
      *(int *)(param_1 + 0xe0) = 1;
    }
    UNLOCK();
    if (!bVar10) {
      EnterCriticalSection(DAT_1826bee38);
      LOCK();
      bVar10 = *(int *)(param_1 + 0xe0) == 1;
      if (bVar10) {
        *(int *)(param_1 + 0xe0) = 1;
      }
      UNLOCK();
      if (bVar10) {
        LeaveCriticalSection(DAT_1826bee38);
      }
      else {
        LOCK();
        bVar10 = *(int *)(param_1 + 0xdc) == 1;
        if (bVar10) {
          *(int *)(param_1 + 0xdc) = 1;
        }
        UNLOCK();
        if (bVar10) {
          LeaveCriticalSection(DAT_1826bee38);
          DVar2 = GetCurrentThreadId();
          LOCK();
          bVar10 = (ulonglong)DVar2 == *(ulonglong *)(param_1 + 0xe8);
          if (bVar10) {
            *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          }
          UNLOCK();
          if (!bVar10) {
            iVar4 = 1;
            LOCK();
            iVar3 = *(int *)(param_1 + 0xe0);
            if (iVar3 == 1) {
              *(int *)(param_1 + 0xe0) = 1;
            }
            else {
              iVar4 = iVar3;
            }
            UNLOCK();
            while (iVar4 == 0) {
              dwMilliseconds = 1;
              iVar3 = FUN_1800f4920();
              DVar2 = SleepEx(1,0);
              while (DVar2 == 0xc0) {
                iVar4 = FUN_1800f4920();
                if (dwMilliseconds <= (uint)(iVar4 - iVar3)) break;
                dwMilliseconds = dwMilliseconds - (iVar4 - iVar3);
                iVar3 = FUN_1800f4920();
                DVar2 = SleepEx(dwMilliseconds,0);
              }
              iVar4 = 1;
              LOCK();
              iVar3 = *(int *)(param_1 + 0xe0);
              if (iVar3 == 1) {
                *(int *)(param_1 + 0xe0) = 1;
              }
              else {
                iVar4 = iVar3;
              }
              UNLOCK();
            }
          }
        }
        else {
          DVar2 = GetCurrentThreadId();
          LOCK();
          *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          UNLOCK();
          LOCK();
          *(undefined4 *)(param_1 + 0xdc) = 1;
          UNLOCK();
          LeaveCriticalSection(DAT_1826bee38);
          local_res8 = 0;
          if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
            FUN_180113110(param_1);
            lVar9 = param_1;
LAB_1801251b0:
            plVar8 = (longlong *)0x0;
LAB_1801251b3:
            if (plVar8 == (longlong *)0x0) {
              FUN_180112300(lVar9);
              if (*(short *)(lVar9 + 0x118) == 0) goto LAB_18012525e;
              plVar8 = *(longlong **)(lVar9 + 0x98);
            }
            else {
              plVar8 = plVar8 + 1;
              if ((longlong *)
                  (*(longlong *)(lVar9 + 0x98) + (ulonglong)*(ushort *)(lVar9 + 0x118) * 8) <=
                  plVar8) goto LAB_18012525e;
            }
            lVar1 = *plVar8;
            if (lVar1 == 0) goto LAB_18012525e;
            if (**(char **)(lVar1 + 0x10) == '.') {
              lVar5 = 0;
              do {
                lVar6 = lVar5 + 1;
                if ((&DAT_181f6065c)[lVar5] != (*(char **)(lVar1 + 0x10))[lVar5])
                goto LAB_1801251b3;
                lVar5 = lVar6;
              } while (lVar6 != 7);
              if ((*(ushort *)(lVar1 + 0x44) & 0x800) != 0) {
                FUN_180124820(lVar1,0,0,&local_res8);
                goto LAB_180125241;
              }
            }
            goto LAB_1801251b3;
          }
LAB_180125241:
          LOCK();
          *(undefined4 *)(param_1 + 0xe0) = 1;
          UNLOCK();
          LOCK();
          *(undefined8 *)(param_1 + 0xe8) = 0;
          UNLOCK();
          if (local_res8 != 0) {
            uVar7 = il2cpp_class_get_type(param_1);
            uVar7 = FUN_180129340(local_58,uVar7,0);
            uVar7 = FUN_1800eabe0(uVar7);
            FUN_180151cb0(local_38,"The type initializer for \'%s\' threw an exception.",uVar7);
            thunk_FUN_1800ec230(local_58);
            uVar7 = FUN_1800eabe0(local_38);
            uVar7 = FUN_180115710(uVar7,local_res8);
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
        }
      }
    }
  }
  return;
LAB_18012525e:
  lVar9 = *(longlong *)(lVar9 + 0x58);
  if (lVar9 == 0) goto LAB_180125241;
  goto LAB_1801251b0;
}


// ==== FerruleGame.<DelayStart>d__16$$MoveNext -> FUN_180114c40 @ 180114c40

void FUN_180114c40(undefined8 param_1)

{
  undefined1 local_res18 [16];
  
  FUN_180114b70();
  FUN_18010da10(local_res18,param_1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1824978a0);
}


// ==== FerruleGame.<DelayStart>d__16$$MoveNext -> FUN_180117fa0 @ 180117fa0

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


// ==== FerruleGame.<DelayStart>d__16$$MoveNext -> FUN_18011c660 @ 18011c660

void FUN_18011c660(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (param_2 != 0) {
    uVar9 = 0;
    lVar7 = DAT_1826bf4d0;
    do {
      uVar11 = param_3[1];
      lVar4 = *(int *)(DAT_1826bf4b8 + 0xc0) + DAT_1826bf490;
      uVar8 = (ulonglong)*(uint *)(lVar4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar10 = *(uint *)(lVar4 + 4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar6 = uVar10 >> 0x1d;
      if (uVar11 != 0) {
        uVar5 = 0;
        if (uVar11 != 0) {
          puVar1 = (uint *)*param_3;
          do {
            if (*puVar1 == uVar6) goto LAB_18011c6f5;
            uVar5 = uVar5 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar5 < uVar11);
        }
        goto switchD_18011c715_default;
      }
LAB_18011c6f5:
      uVar10 = uVar10 & 0x1fffffff;
      uVar11 = (ulonglong)uVar10;
      switch(uVar6) {
      case 1:
        lVar3 = FUN_18011b7a0(uVar11);
LAB_18011c820:
        lVar7 = DAT_1826bf4d0;
        goto LAB_18011c827;
      case 2:
        **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) =
             *(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar11 * 8);
        break;
      case 3:
      case 6:
        if (uVar10 == 0) {
          **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = 0;
        }
        else {
          if (uVar6 == 6) {
            uVar2 = FUN_18011b840();
            uVar2 = FUN_18014c150(uVar2,0);
          }
          else {
            uVar2 = FUN_18011c1a0(uVar11);
          }
          lVar7 = DAT_1826bf4d0;
          **(undefined8 **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) = uVar2;
        }
        break;
      case 4:
        lVar3 = *(int *)(DAT_1826bf4b8 + 200) + DAT_1826bf490;
        lVar4 = FUN_18011b7a0(*(undefined4 *)(lVar3 + uVar11 * 8));
        lVar7 = DAT_1826bf4d0;
        **(longlong **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) =
             (longlong)*(int *)(lVar3 + uVar11 * 8 + 4) * 0x20 + *(longlong *)(lVar4 + 0x80);
        break;
      case 5:
        lVar4 = uVar11 * 8;
        lVar3 = *(longlong *)(lVar4 + DAT_1826bfae0);
        if (lVar3 == 0) {
          lVar7 = *(int *)(DAT_1826bf4b8 + 8) + lVar4;
          lVar3 = FUN_1801257e0((longlong)*(int *)(lVar7 + 4 + DAT_1826bf490) +
                                *(int *)(DAT_1826bf4b8 + 0x10) + DAT_1826bf490,
                                *(undefined4 *)(lVar7 + DAT_1826bf490));
          *(longlong *)(lVar4 + DAT_1826bfae0) = lVar3;
          goto LAB_18011c820;
        }
LAB_18011c827:
        **(longlong **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = lVar3;
      }
switchD_18011c715_default:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
  }
  return;
}


// ==== FerruleGame.<DelayStart>d__16$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== FerruleGame.<DelayStart>d__16$$MoveNext -> FUN_180116240 @ 180116240

void FUN_180116240(undefined8 param_1)

{
  FUN_180115450(DAT_1826be1d0,"System","MissingMethodException",param_1);
  return;
}


// ==== FerruleGame.<ShowShootResult>d__19$$MoveNext -> FUN_18015bce0 @ 18015bce0

void FUN_18015bce0(void)

{
  code *pcVar1;
  
  FUN_180114cb0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// ==== FerruleGame.<ShowShootResult>d__19$$MoveNext -> FUN_180117fa0 @ 180117fa0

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


// ==== FerruleGame.<ShowShootResult>d__19$$MoveNext -> FUN_180125050 @ 180125050

void FUN_180125050(longlong param_1)

{
  longlong lVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint dwMilliseconds;
  longlong lVar9;
  bool bVar10;
  longlong local_res8;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
    LOCK();
    bVar10 = *(int *)(param_1 + 0xe0) == 1;
    if (bVar10) {
      *(int *)(param_1 + 0xe0) = 1;
    }
    UNLOCK();
    if (!bVar10) {
      EnterCriticalSection(DAT_1826bee38);
      LOCK();
      bVar10 = *(int *)(param_1 + 0xe0) == 1;
      if (bVar10) {
        *(int *)(param_1 + 0xe0) = 1;
      }
      UNLOCK();
      if (bVar10) {
        LeaveCriticalSection(DAT_1826bee38);
      }
      else {
        LOCK();
        bVar10 = *(int *)(param_1 + 0xdc) == 1;
        if (bVar10) {
          *(int *)(param_1 + 0xdc) = 1;
        }
        UNLOCK();
        if (bVar10) {
          LeaveCriticalSection(DAT_1826bee38);
          DVar2 = GetCurrentThreadId();
          LOCK();
          bVar10 = (ulonglong)DVar2 == *(ulonglong *)(param_1 + 0xe8);
          if (bVar10) {
            *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          }
          UNLOCK();
          if (!bVar10) {
            iVar4 = 1;
            LOCK();
            iVar3 = *(int *)(param_1 + 0xe0);
            if (iVar3 == 1) {
              *(int *)(param_1 + 0xe0) = 1;
            }
            else {
              iVar4 = iVar3;
            }
            UNLOCK();
            while (iVar4 == 0) {
              dwMilliseconds = 1;
              iVar3 = FUN_1800f4920();
              DVar2 = SleepEx(1,0);
              while (DVar2 == 0xc0) {
                iVar4 = FUN_1800f4920();
                if (dwMilliseconds <= (uint)(iVar4 - iVar3)) break;
                dwMilliseconds = dwMilliseconds - (iVar4 - iVar3);
                iVar3 = FUN_1800f4920();
                DVar2 = SleepEx(dwMilliseconds,0);
              }
              iVar4 = 1;
              LOCK();
              iVar3 = *(int *)(param_1 + 0xe0);
              if (iVar3 == 1) {
                *(int *)(param_1 + 0xe0) = 1;
              }
              else {
                iVar4 = iVar3;
              }
              UNLOCK();
            }
          }
        }
        else {
          DVar2 = GetCurrentThreadId();
          LOCK();
          *(ulonglong *)(param_1 + 0xe8) = (ulonglong)DVar2;
          UNLOCK();
          LOCK();
          *(undefined4 *)(param_1 + 0xdc) = 1;
          UNLOCK();
          LeaveCriticalSection(DAT_1826bee38);
          local_res8 = 0;
          if ((*(byte *)(param_1 + 0x12f) & 2) != 0) {
            FUN_180113110(param_1);
            lVar9 = param_1;
LAB_1801251b0:
            plVar8 = (longlong *)0x0;
LAB_1801251b3:
            if (plVar8 == (longlong *)0x0) {
              FUN_180112300(lVar9);
              if (*(short *)(lVar9 + 0x118) == 0) goto LAB_18012525e;
              plVar8 = *(longlong **)(lVar9 + 0x98);
            }
            else {
              plVar8 = plVar8 + 1;
              if ((longlong *)
                  (*(longlong *)(lVar9 + 0x98) + (ulonglong)*(ushort *)(lVar9 + 0x118) * 8) <=
                  plVar8) goto LAB_18012525e;
            }
            lVar1 = *plVar8;
            if (lVar1 == 0) goto LAB_18012525e;
            if (**(char **)(lVar1 + 0x10) == '.') {
              lVar5 = 0;
              do {
                lVar6 = lVar5 + 1;
                if ((&DAT_181f6065c)[lVar5] != (*(char **)(lVar1 + 0x10))[lVar5])
                goto LAB_1801251b3;
                lVar5 = lVar6;
              } while (lVar6 != 7);
              if ((*(ushort *)(lVar1 + 0x44) & 0x800) != 0) {
                FUN_180124820(lVar1,0,0,&local_res8);
                goto LAB_180125241;
              }
            }
            goto LAB_1801251b3;
          }
LAB_180125241:
          LOCK();
          *(undefined4 *)(param_1 + 0xe0) = 1;
          UNLOCK();
          LOCK();
          *(undefined8 *)(param_1 + 0xe8) = 0;
          UNLOCK();
          if (local_res8 != 0) {
            uVar7 = il2cpp_class_get_type(param_1);
            uVar7 = FUN_180129340(local_58,uVar7,0);
            uVar7 = FUN_1800eabe0(uVar7);
            FUN_180151cb0(local_38,"The type initializer for \'%s\' threw an exception.",uVar7);
            thunk_FUN_1800ec230(local_58);
            uVar7 = FUN_1800eabe0(local_38);
            uVar7 = FUN_180115710(uVar7,local_res8);
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
        }
      }
    }
  }
  return;
LAB_18012525e:
  lVar9 = *(longlong *)(lVar9 + 0x58);
  if (lVar9 == 0) goto LAB_180125241;
  goto LAB_1801251b0;
}


// ==== FerruleGame.<ShowShootResult>d__19$$MoveNext -> FUN_180114c40 @ 180114c40

void FUN_180114c40(undefined8 param_1)

{
  undefined1 local_res18 [16];
  
  FUN_180114b70();
  FUN_18010da10(local_res18,param_1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_res18,(ThrowInfo *)&DAT_1824978a0);
}


// ==== FerruleGame.<ShowShootResult>d__19$$MoveNext -> FUN_18011c660 @ 18011c660

void FUN_18011c660(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  if (param_2 != 0) {
    uVar9 = 0;
    lVar7 = DAT_1826bf4d0;
    do {
      uVar11 = param_3[1];
      lVar4 = *(int *)(DAT_1826bf4b8 + 0xc0) + DAT_1826bf490;
      uVar8 = (ulonglong)*(uint *)(lVar4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar10 = *(uint *)(lVar4 + 4 + (ulonglong)(uVar9 + param_1) * 8);
      uVar6 = uVar10 >> 0x1d;
      if (uVar11 != 0) {
        uVar5 = 0;
        if (uVar11 != 0) {
          puVar1 = (uint *)*param_3;
          do {
            if (*puVar1 == uVar6) goto LAB_18011c6f5;
            uVar5 = uVar5 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar5 < uVar11);
        }
        goto switchD_18011c715_default;
      }
LAB_18011c6f5:
      uVar10 = uVar10 & 0x1fffffff;
      uVar11 = (ulonglong)uVar10;
      switch(uVar6) {
      case 1:
        lVar3 = FUN_18011b7a0(uVar11);
LAB_18011c820:
        lVar7 = DAT_1826bf4d0;
        goto LAB_18011c827;
      case 2:
        **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) =
             *(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar11 * 8);
        break;
      case 3:
      case 6:
        if (uVar10 == 0) {
          **(undefined8 **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = 0;
        }
        else {
          if (uVar6 == 6) {
            uVar2 = FUN_18011b840();
            uVar2 = FUN_18014c150(uVar2,0);
          }
          else {
            uVar2 = FUN_18011c1a0(uVar11);
          }
          lVar7 = DAT_1826bf4d0;
          **(undefined8 **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) = uVar2;
        }
        break;
      case 4:
        lVar3 = *(int *)(DAT_1826bf4b8 + 200) + DAT_1826bf490;
        lVar4 = FUN_18011b7a0(*(undefined4 *)(lVar3 + uVar11 * 8));
        lVar7 = DAT_1826bf4d0;
        **(longlong **)(*(longlong *)(DAT_1826bf4d0 + 0x78) + uVar8 * 8) =
             (longlong)*(int *)(lVar3 + uVar11 * 8 + 4) * 0x20 + *(longlong *)(lVar4 + 0x80);
        break;
      case 5:
        lVar4 = uVar11 * 8;
        lVar3 = *(longlong *)(lVar4 + DAT_1826bfae0);
        if (lVar3 == 0) {
          lVar7 = *(int *)(DAT_1826bf4b8 + 8) + lVar4;
          lVar3 = FUN_1801257e0((longlong)*(int *)(lVar7 + 4 + DAT_1826bf490) +
                                *(int *)(DAT_1826bf4b8 + 0x10) + DAT_1826bf490,
                                *(undefined4 *)(lVar7 + DAT_1826bf490));
          *(longlong *)(lVar4 + DAT_1826bfae0) = lVar3;
          goto LAB_18011c820;
        }
LAB_18011c827:
        **(longlong **)(*(longlong *)(lVar7 + 0x78) + uVar8 * 8) = lVar3;
      }
switchD_18011c715_default:
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
  }
  return;
}


// ==== FerruleGame.<ShowShootResult>d__19$$MoveNext -> thunk_FUN_18024c54c @ 1800f2130

void thunk_FUN_18024c54c(void)

{
  FUN_18024c54c();
  return;
}


// ==== FerruleGame.<ShowShootResult>d__19$$MoveNext -> FUN_18011e230 @ 18011e230

longlong * FUN_18011e230(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  
  FUN_180113110();
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    lVar4 = FUN_18011c0c0(**(undefined4 **)(param_1 + 0x60));
    if (lVar4 == DAT_1826be370) {
      param_1 = FUN_18010f5c0(**(undefined8 **)
                                (*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 8));
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0xf4);
  if ((*(byte *)(param_1 + 0x12e) & 0x20) == 0) {
    plVar5 = (longlong *)FUN_1801418a0(uVar2);
    *plVar5 = param_1;
    plVar1 = plVar5 + 2;
    plVar5[1] = 0;
    uVar3 = *(uint *)(param_1 + 0xf4);
    if (uVar3 < 0x80) {
      plVar6 = (longlong *)((longlong)plVar5 + (ulonglong)uVar3);
      uVar7 = (ulonglong)((longlong)plVar6 + (7 - (longlong)plVar1)) >> 3;
      if (plVar6 < plVar1) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        FUN_180240da0(plVar1,0,uVar7 << 3);
      }
    }
    else {
      FUN_180240da0(plVar1,0,(ulonglong)uVar3 - 0x10);
    }
  }
  else {
    if (*(longlong *)(param_1 + 8) != 0) {
      plVar5 = (longlong *)FUN_18011db60(uVar2,param_1);
      goto LAB_18011e309;
    }
    plVar5 = (longlong *)FUN_1801418a0(uVar2,1);
    *plVar5 = param_1;
  }
  LOCK();
  DAT_1826c0448 = DAT_1826c0448 + 1;
  UNLOCK();
LAB_18011e309:
  if ((*(byte *)(param_1 + 0x12f) & 1) != 0) {
    FUN_18013fab0(plVar5,FUN_180158c30);
  }
  if ((DAT_1826be1c4 >> 7 & 1) != 0) {
    FUN_18011f0f0(plVar5,param_1);
  }
  FUN_180125050(param_1);
  return plVar5;
}


// ==== FerruleGame.<ShowShootResult>d__19$$MoveNext -> FUN_180116240 @ 180116240

void FUN_180116240(undefined8 param_1)

{
  FUN_180115450(DAT_1826be1d0,"System","MissingMethodException",param_1);
  return;
}


