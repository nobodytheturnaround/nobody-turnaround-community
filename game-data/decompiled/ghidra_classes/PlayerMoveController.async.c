// ==== PlayerMoveController.<CheckMainPlayerRainState>d__53$$MoveNext -> FUN_180691e70 @ 180691e70

void FUN_180691e70(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  RainSkyController_o *__this;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  CCancellationToken_o *pCVar11;
  TimeAsyncUtil_o *__this_00;
  undefined8 *puVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  ET_ETTask_bool__o *pEVar16;
  bool bVar17;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined1 local_60 [40];
  
  local_res10 = param_2;
  if (DAT_1826c4059 == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f458 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4059 = '\x01';
  }
  lVar14 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar16 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
      pEVar16 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar16->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar16->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar16);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar15 = *(undefined8 *)(lVar14 + 0x28);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar9 = UnityEngine_Object__op_Equality(uVar15);
    if (cVar9 != '\0') goto LAB_180692941;
    uVar15 = *(undefined8 *)(lVar14 + 0x10);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar9 = UnityEngine_Object__op_Equality(uVar15);
    if (cVar9 != '\0') goto LAB_180692941;
    pCVar11 = *(CCancellationToken_o **)(lVar14 + 0xb8);
    if ((pCVar11 != (CCancellationToken_o *)0x0) &&
       ((pCVar11->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
      CCancellationToken__Invoke(pCVar11,(MethodInfo *)0x0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar9 = UnityEngine_Object__op_Equality(pFVar2,0);
    if (cVar9 != '\0') goto LAB_180692941;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if (((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
        (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)) goto LAB_180692941;
    if ((pPVar5->fields).Noumbrellafortheday != false) {
      if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Animator__SetBoolString(*(longlong *)(lVar14 + 0x10),STR_rain_2711350,0,0);
      if (*(longlong *)(lVar14 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar14 = UnityEngine_GameObject__GetComponent<Renderer>();
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar14 + 0x48),false,(MethodInfo *)0x0);
      goto LAB_180692941;
    }
    if ((pFVar3->fields)._curmaptype != 1) {
      if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Animator__SetBoolString(*(longlong *)(lVar14 + 0x10),STR_rain_2711350,0,0);
      if (*(longlong *)(lVar14 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar14 = UnityEngine_GameObject__GetComponent<Renderer>();
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar14 + 0x48),false,(MethodInfo *)0x0);
      goto LAB_180692941;
    }
    if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(RainSkyController_TypeInfo);
    }
    __this = RainSkyController_TypeInfo->static_fields->Inst;
    if (__this == (RainSkyController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar17 = RainSkyController__isRain(__this,(MethodInfo *)0x0);
    if (!bVar17) {
      if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Animator__SetBoolString(*(longlong *)(lVar14 + 0x10),STR_rain_2711350,0,0);
      if (*(longlong *)(lVar14 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar14 = UnityEngine_GameObject__GetComponent<Renderer>();
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar14 + 0x48),false,(MethodInfo *)0x0);
      goto LAB_180692941;
    }
    pCVar11 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
    CCancellationToken___ctor(pCVar11,(MethodInfo *)0x0);
    *(CCancellationToken_o **)(lVar14 + 0xb8) = pCVar11;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar16 = TimeAsyncUtil__WaitAsync
                        (__this_00,DAT_182365d18,*(CCancellationToken_o **)(lVar14 + 0xb8),
                         (MethodInfo *)0x0);
    if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar16;
    if ((pEVar16->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar16;
      FUN_181248c60(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_PlayerMoveController_<CheckMainPlayerRainState>d__53>__
                   );
      return;
    }
  }
  if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar9 = FUN_1800028d0(pEVar16);
  if (cVar9 != '\0') {
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar12 = (undefined8 *)
              UnityEngine_Animator__GetCurrentAnimatorStateInfo
                        (local_60,*(longlong *)(lVar14 + 0x10),0,0);
    uVar15 = STR_eat1_26e25b0;
    local_98 = *puVar12;
    uStack_90 = puVar12[1];
    local_88 = puVar12[2];
    uStack_80 = *(undefined4 *)(puVar12 + 3);
    uStack_7c = *(undefined4 *)((longlong)puVar12 + 0x1c);
    local_78 = *(undefined4 *)(puVar12 + 4);
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar13 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826d1b88 = pcVar13;
    }
    iVar10 = (*DAT_1826d1b88)(uVar15);
    uVar15 = STR_eat2_26e26c0;
    iVar8 = (int)uStack_90;
    iVar6 = (int)local_98;
    iVar7 = local_98._4_4_;
    if ((iVar10 == (int)uStack_90) || (iVar10 == (int)local_98)) {
      bVar17 = true;
    }
    else {
      bVar17 = iVar10 == local_98._4_4_;
    }
    if (!bVar17) {
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar13 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826d1b88 = pcVar13;
      }
      iVar10 = (*DAT_1826d1b88)(uVar15);
      uVar15 = STR_eat3_26e2d78;
      if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
        bVar17 = true;
      }
      else {
        bVar17 = iVar10 == iVar7;
      }
      if (!bVar17) {
        if (DAT_1826d1b88 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826d1b88 = pcVar13;
        }
        iVar10 = (*DAT_1826d1b88)(uVar15);
        uVar15 = STR_eat4_26e2f80;
        if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
          bVar17 = true;
        }
        else {
          bVar17 = iVar10 == iVar7;
        }
        if (!bVar17) {
          if (DAT_1826d1b88 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826d1b88 = pcVar13;
          }
          iVar10 = (*DAT_1826d1b88)(uVar15);
          uVar15 = STR_carDeath_26e2d80;
          if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
            bVar17 = true;
          }
          else {
            bVar17 = iVar10 == iVar7;
          }
          if (!bVar17) {
            if (DAT_1826d1b88 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
              if (pcVar13 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826d1b88 = pcVar13;
            }
            iVar10 = (*DAT_1826d1b88)(uVar15);
            uVar15 = STR_bicycle_26f5000;
            if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
              bVar17 = true;
            }
            else {
              bVar17 = iVar10 == iVar7;
            }
            if (!bVar17) {
              if (DAT_1826d1b88 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)")
                ;
                if (pcVar13 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826d1b88 = pcVar13;
              }
              iVar10 = (*DAT_1826d1b88)(uVar15);
              uVar15 = STR_collect_26f50a8;
              if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                bVar17 = true;
              }
              else {
                bVar17 = iVar10 == iVar7;
              }
              if (!bVar17) {
                if (DAT_1826d1b88 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Animator::StringToHash(System.String)"
                                                 );
                  if (pcVar13 == (code *)0x0) {
                    uVar15 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826d1b88 = pcVar13;
                }
                iVar10 = (*DAT_1826d1b88)(uVar15);
                uVar15 = STR_rescue_26f5828;
                if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                  bVar17 = true;
                }
                else {
                  bVar17 = iVar10 == iVar7;
                }
                if (!bVar17) {
                  if (DAT_1826d1b88 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                    if (pcVar13 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826d1b88 = pcVar13;
                  }
                  iVar10 = (*DAT_1826d1b88)(uVar15);
                  uVar15 = STR_steal_26f5220;
                  if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                    bVar17 = true;
                  }
                  else {
                    bVar17 = iVar10 == iVar7;
                  }
                  if (!bVar17) {
                    if (DAT_1826d1b88 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar15 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826d1b88 = pcVar13;
                    }
                    iVar10 = (*DAT_1826d1b88)(uVar15);
                    uVar15 = STR_drop_26db8f0;
                    if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                      bVar17 = true;
                    }
                    else {
                      bVar17 = iVar10 == iVar7;
                    }
                    if (!bVar17) {
                      if (DAT_1826d1b88 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                        if (pcVar13 == (code *)0x0) {
                          uVar15 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar15,0);
                        }
                        DAT_1826d1b88 = pcVar13;
                      }
                      iVar10 = (*DAT_1826d1b88)(uVar15);
                      uVar15 = STR_sleep_26ef738;
                      if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                        bVar17 = true;
                      }
                      else {
                        bVar17 = iVar10 == iVar7;
                      }
                      if (!bVar17) {
                        if (DAT_1826d1b88 == (code *)0x0) {
                          pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                          if (pcVar13 == (code *)0x0) {
                            uVar15 = FUN_180116240(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar15,0);
                          }
                          DAT_1826d1b88 = pcVar13;
                        }
                        iVar10 = (*DAT_1826d1b88)(uVar15);
                        uVar15 = STR_weakUp_2713d68;
                        if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                          bVar17 = true;
                        }
                        else {
                          bVar17 = iVar10 == iVar7;
                        }
                        if (!bVar17) {
                          if (DAT_1826d1b88 == (code *)0x0) {
                            pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                            if (pcVar13 == (code *)0x0) {
                              uVar15 = FUN_180116240(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar15,0);
                            }
                            DAT_1826d1b88 = pcVar13;
                          }
                          iVar10 = (*DAT_1826d1b88)(uVar15);
                          uVar15 = STR_fall_26e1dd8;
                          if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                            bVar17 = true;
                          }
                          else {
                            bVar17 = iVar10 == iVar7;
                          }
                          if (!bVar17) {
                            if (DAT_1826d1b88 == (code *)0x0) {
                              pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                              if (pcVar13 == (code *)0x0) {
                                uVar15 = FUN_180116240(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar15,0);
                              }
                              DAT_1826d1b88 = pcVar13;
                            }
                            iVar10 = (*DAT_1826d1b88)(uVar15);
                            uVar15 = STR_idle04_26e1e18;
                            if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                              bVar17 = true;
                            }
                            else {
                              bVar17 = iVar10 == iVar7;
                            }
                            if (!bVar17) {
                              if (DAT_1826d1b88 == (code *)0x0) {
                                pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                                if (pcVar13 == (code *)0x0) {
                                  uVar15 = FUN_180116240(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar15,0);
                                }
                                DAT_1826d1b88 = pcVar13;
                              }
                              iVar10 = (*DAT_1826d1b88)(uVar15);
                              uVar15 = STR_die_26e2d10;
                              if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                                bVar17 = true;
                              }
                              else {
                                bVar17 = iVar10 == iVar7;
                              }
                              if (!bVar17) {
                                if (DAT_1826d1b88 == (code *)0x0) {
                                  pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                                  if (pcVar13 == (code *)0x0) {
                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar15,0);
                                  }
                                  DAT_1826d1b88 = pcVar13;
                                }
                                iVar10 = (*DAT_1826d1b88)(uVar15);
                                uVar15 = STR_carryidle_26e2028;
                                if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                                  bVar17 = true;
                                }
                                else {
                                  bVar17 = iVar10 == iVar7;
                                }
                                if (!bVar17) {
                                  if (DAT_1826d1b88 == (code *)0x0) {
                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                                    if (pcVar13 == (code *)0x0) {
                                      uVar15 = FUN_180116240(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar15,0);
                                    }
                                    DAT_1826d1b88 = pcVar13;
                                  }
                                  iVar10 = (*DAT_1826d1b88)(uVar15);
                                  if ((iVar10 == iVar8) || (iVar10 == iVar6)) {
                                    bVar17 = true;
                                  }
                                  else {
                                    bVar17 = iVar10 == iVar7;
                                  }
                                  if (!bVar17) {
                                    cVar9 = FUN_181c01640(&local_98,STR_idle03_26e2110);
                                    if (cVar9 != '\0') {
                                      if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      cVar9 = UnityEngine_Animator__GetBoolString
                                                        (*(longlong *)(lVar14 + 0x10),
                                                         STR_idle04_26e1e18);
                                      if (cVar9 != '\0') {
                                        if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bce0();
                                        }
                                        UnityEngine_Animator__SetBoolString
                                                  (*(longlong *)(lVar14 + 0x10),STR_rain_2711350,0,0
                                                  );
                                        if (*(longlong *)(lVar14 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bce0();
                                        }
                                        lVar14 = UnityEngine_GameObject__GetComponent<Renderer>();
                                        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bce0();
                                        }
                                        Extension__SetVisable
                                                  (*(UnityEngine_GameObject_o **)(lVar14 + 0x48),
                                                   false,(MethodInfo *)0x0);
                                        goto LAB_180692941;
                                      }
                                    }
                                    if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    UnityEngine_Animator__SetBoolString
                                              (*(longlong *)(lVar14 + 0x10),STR_rain_2711350,1,0);
                                    if (*(longlong *)(lVar14 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                                                       (*(longlong *)(lVar14 + 0x28),
                                                                                                                
                                                  Method_UnityEngine_GameObject_GetComponent<MainPlayerBodyParts>__
                                                  );
                                    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    Extension__SetVisable
                                              (*(UnityEngine_GameObject_o **)(lVar14 + 0x48),true,
                                               (MethodInfo *)0x0);
                                    goto LAB_180692941;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__SetBoolString(*(longlong *)(lVar14 + 0x10),STR_rain_2711350,0,0);
    if (*(longlong *)(lVar14 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = UnityEngine_GameObject__GetComponent<Renderer>();
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar14 + 0x48),false,(MethodInfo *)0x0);
  }
LAB_180692941:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== PlayerMoveController.<CheckWrapAgentPos>d__39$$MoveNext -> FUN_180692b80 @ 180692b80

void FUN_180692b80(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  code *pcVar4;
  TimeAsyncUtil_o *pTVar5;
  ET_ETTask_bool__o *pEVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  
  local_res10 = param_2;
  if (DAT_1826c4043 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f48c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4043 = '\x01';
  }
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  iVar2 = *param_1;
  lVar10 = *(longlong *)(param_1 + 10);
  if (iVar2 == 0) {
    pEVar6 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
      pEVar6 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar6->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar6);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
LAB_180692e61:
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar6);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Extension__SetEnable<Bloom>
              (*(UnityStandardAssets_ImageEffects_Bloom_o **)(lVar10 + 0x38),true,
               Method_Extension_SetEnable<NavMeshAgent>__);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar5 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar5 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar6 = TimeAsyncUtil__WaitAsyncFrame(pTVar5,4,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar6;
    if ((pEVar6->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar6;
      FUN_181248e40(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_PlayerMoveController_<CheckWrapAgentPos>d__39>__
                   );
      return;
    }
LAB_180692eea:
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar6);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *(longlong *)(lVar10 + 0x38);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d3790 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d3790 = pcVar4;
    }
    cVar3 = (*DAT_1826d3790)(lVar7);
    if (cVar3 == '\0') {
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar5 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar5 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar6 = TimeAsyncUtil__WaitAsyncFrame(pTVar5,5,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
      ;
      if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar6;
      if ((pEVar6->fields).state == 0) {
        *param_1 = 2;
        *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar6;
        FUN_181248e40(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_PlayerMoveController_<CheckWrapAgentPos>d__39>__
                     );
        return;
      }
      goto LAB_180693191;
    }
    lVar7 = *(longlong *)(lVar10 + 0x28);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar4;
    }
    lVar7 = (*DAT_1826cbf40)(lVar7);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_a8 = 0;
    local_a0 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(lVar7,&local_a8);
    lVar7 = *(longlong *)(lVar10 + 0x38);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_98 = 0;
    local_90 = 0;
    if (DAT_1826d3738 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d3738 = pcVar4;
    }
    (*DAT_1826d3738)(lVar7,&local_98);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_88 = local_98;
    local_80._0_4_ = local_90;
    local_98 = local_a8;
    local_90 = local_a0;
    cVar3 = UnityEngine_Vector3__op_Inequality(&local_98,&local_88,0);
    if (cVar3 == '\0') goto LAB_180693369;
    if (*(longlong *)(lVar10 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Collider__set_enabled(*(longlong *)(lVar10 + 0x40),0,0);
    if (*(longlong *)(lVar10 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar10 + 0x28),0);
    lVar7 = *(longlong *)(lVar10 + 0x38);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_a8 = 0;
    local_a0 = 0;
    if (DAT_1826d3738 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d3738 = pcVar4;
    }
    (*DAT_1826d3738)(lVar7,&local_a8);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_88 = local_a8;
    local_80._0_4_ = local_a0;
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cb220 = pcVar4;
    }
    (*DAT_1826cb220)(lVar8,&local_88);
    lVar10 = *(longlong *)(lVar10 + 0x40);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    if (iVar2 == 1) {
      pEVar6 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
      if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
        pEVar6 = (ET_ETTask_bool__o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar6->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar6);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_180692eea;
    }
    if (iVar2 != 2) {
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      Extension__SetEnable<Bloom>
                (*(UnityStandardAssets_ImageEffects_Bloom_o **)(lVar10 + 0x38),false,
                 Method_Extension_SetEnable<NavMeshAgent>__);
      lVar7 = *(longlong *)(lVar10 + 0x38);
      lVar8 = *(longlong *)(lVar10 + 0x10);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_98 = 0;
      local_90 = 0;
      if (DAT_1826d1d58 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::get_rootPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.Animator::get_rootPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d1d58 = pcVar4;
      }
      (*DAT_1826d1d58)(lVar8,&local_98);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_a8 = local_98;
      local_a0 = local_90;
      if (DAT_1826d37c8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMeshAgent::set_nextPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.AI.NavMeshAgent::set_nextPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d37c8 = pcVar4;
      }
      (*DAT_1826d37c8)(lVar7,&local_a8);
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar5 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar5 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar6 = TimeAsyncUtil__WaitAsyncFrame(pTVar5,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
      ;
      if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar6;
      if ((pEVar6->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar6;
        FUN_181248e40(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_PlayerMoveController_<CheckWrapAgentPos>d__39>__
                     );
        return;
      }
      goto LAB_180692e61;
    }
    pEVar6 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
      pEVar6 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar6->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar6);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
LAB_180693191:
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar6);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = *(longlong *)(lVar10 + 0x38);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar7 = (*DAT_1826cdc30)(lVar7);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_a8 = 0;
    local_a0 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(lVar7,&local_a8);
    local_88 = local_a8;
    local_80._0_4_ = local_a0;
    if (DAT_1826d3820 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d3820 = pcVar4;
    }
    cVar3 = (*DAT_1826d3820)(&local_88,&local_60,DAT_1823663b4,0xffffffff);
    if (cVar3 == '\0') goto LAB_180693369;
    lVar7 = *(longlong *)(lVar10 + 0x38);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_88 = local_60;
    local_80._0_4_ = (undefined4)uStack_58;
    if (DAT_1826d3a00 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.AI.NavMeshAgent::Warp_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.AI.NavMeshAgent::Warp_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d3a00 = pcVar4;
    }
    cVar3 = (*DAT_1826d3a00)(lVar7,&local_88);
    if (cVar3 == '\0') goto LAB_180693369;
    if (*(longlong *)(lVar10 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Collider__set_enabled(*(longlong *)(lVar10 + 0x40),0,0);
    if (*(longlong *)(lVar10 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar7 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar10 + 0x28),0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_88 = local_60;
    local_80._0_4_ = (undefined4)uStack_58;
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cb220 = pcVar4;
    }
    (*DAT_1826cb220)(lVar7,&local_88);
    lVar10 = *(longlong *)(lVar10 + 0x40);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  UnityEngine_Collider__set_enabled(lVar10,1,0);
LAB_180693369:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


