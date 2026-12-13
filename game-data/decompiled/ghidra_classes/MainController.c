// ==== MainController$$Awake @ 18070a9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__Awake(MainController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4229 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4229 = '\x01';
  }
  if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MainController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(MainController_TypeInfo);
  }
  MainController_TypeInfo->static_fields->instance = __this;
  if (DAT_1826c420e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb730 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c420e = '\x01';
  }
  if ((((iTween_TypeInfo->_2).bitflags2 & 2) != 0) && ((iTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(iTween_TypeInfo);
  }
  iTween_TypeInfo->static_fields->dimensionMode = 0;
  return;
}


// ==== MainController$$Start @ 18070ab20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__Start(MainController_o *__this,MethodInfo *method)

{
  MainController__StartGame(__this,(MethodInfo *)0x0);
  return;
}


// ==== MainController$$ResetGame @ 18070ab30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__ResetGame(MainController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Brick__o *pSVar1;
  uint uVar2;
  longlong lVar3;
  
  if (DAT_1826c4243 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3144c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4243 = '\x01';
  }
  pSVar1 = (__this->fields).bricks;
  if (pSVar1 == (System_Collections_Generic_List_Brick__o *)0x0) {
LAB_18070ac04:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = (pSVar1->fields)._size - 1;
  if (-1 < (int)uVar2) {
    lVar3 = (longlong)(int)uVar2 * 8 + 0x20;
    do {
      pSVar1 = (__this->fields).bricks;
      if (pSVar1 == (System_Collections_Generic_List_Brick__o *)0x0) goto LAB_18070ac04;
      if ((uint)(pSVar1->fields)._size <= uVar2) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      MainController__RemoveBrick
                (__this,*(Brick_o **)((longlong)((pSVar1->fields)._items)->m_Items + lVar3 + -0x20),
                 (MethodInfo *)0x0);
      lVar3 = lVar3 + -8;
      uVar2 = uVar2 - 1;
    } while (-1 < (int)uVar2);
  }
  (__this->fields).topRow = 0;
  return;
}


// ==== MainController$$StartGame @ 18070ac10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__StartGame(MainController_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_Vector2_array_array *pUVar4;
  Brick_o *pBVar5;
  UnityEngine_RectTransform_o *pUVar6;
  il2cpp_array_size_t iVar7;
  int32_t iVar8;
  int iVar9;
  code *pcVar10;
  undefined8 uVar11;
  SimpleJSON_JSONNode_o *pSVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  System_String_array *rows;
  undefined8 uVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  Il2CppObject *pIVar19;
  System_String_o *pSVar20;
  int32_t local_res8 [2];
  
  if (DAT_1826c42b4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31474 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42b4 = '\x01';
  }
  if ((((GameMode_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((GameMode_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(GameMode_TypeInfo);
  }
  iVar9 = GameMode_TypeInfo->static_fields->CLASSIC_MODE;
  (__this->fields).gameMode = iVar9;
  pUVar2 = (__this->fields).goalRegion;
  iVar1 = GameMode_TypeInfo->static_fields->CLASSIC_MODE;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar2,iVar9 == iVar1);
    pUVar2 = (__this->fields).timerRegion;
    iVar9 = (__this->fields).gameMode;
    iVar1 = GameMode_TypeInfo->static_fields->CHALLENGE_MODE;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(pUVar2,iVar9 == iVar1);
      if ((__this->fields).gameMode == GameMode_TypeInfo->static_fields->CLASSIC_MODE) {
        (__this->fields).currDiff = 1;
        (__this->fields).levelGoal = 0xd;
      }
      else {
        local_res8[0] = LevelController__GetCurrentWorld((MethodInfo *)0x0);
        (__this->fields).currWorld = local_res8[0];
        if (DAT_1826c4d66 == '\0') {
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea38 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea3c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4d66 = '\x01';
        }
        uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar11 = System_String__Concat(STR_current_level_world__26fc950,uVar11);
        if (DAT_1826cf108 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cf108 = pcVar10;
        }
        iVar8 = (*DAT_1826cf108)(uVar11,1);
        (__this->fields).currLevel = iVar8;
        pSVar12 = Superpow_Utils__LoadLevelJson((__this->fields).currWorld,iVar8,(MethodInfo *)0x0);
        if (((pSVar12 == (SimpleJSON_JSONNode_o *)0x0) ||
            (plVar13 = (longlong *)
                       (*(pSVar12->klass->vtable)._7_get_Item.methodPtr)
                                 (pSVar12,STR_bricks_2736d90,
                                  (pSVar12->klass->vtable)._7_get_Item.method),
            plVar13 == (longlong *)0x0)) ||
           (lVar14 = (**(code **)(*plVar13 + 0x1c0))(plVar13,*(undefined8 *)(*plVar13 + 0x1c8)),
           lVar14 == 0)) goto LAB_18070b3fa;
        lVar14 = System_String__TrimHelper(lVar14,2);
        lVar15 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar15 == 0) goto LAB_18070b3fa;
        if (*(int *)(lVar15 + 0x18) == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        *(undefined2 *)(lVar15 + 0x20) = 0x2e;
        if (lVar14 == 0) goto LAB_18070b3fa;
        rows = (System_String_array *)System_String__SplitInternal(lVar14,lVar15,0x7fffffff,0,0);
        plVar13 = (longlong *)
                  (*(pSVar12->klass->vtable)._7_get_Item.methodPtr)
                            (pSVar12,STR_time_2704790,(pSVar12->klass->vtable)._7_get_Item.method);
        if (plVar13 == (longlong *)0x0) goto LAB_18070b3fa;
        iVar9 = (**(code **)(*plVar13 + 0x250))(plVar13,*(undefined8 *)(*plVar13 + 600));
        (__this->fields).totalTime = (float)iVar9;
        (__this->fields).remainTime = (float)iVar9;
        plVar13 = (longlong *)
                  (*(pSVar12->klass->vtable)._7_get_Item.methodPtr)
                            (pSVar12,STR_difficulty_2737528,
                             (pSVar12->klass->vtable)._7_get_Item.method);
        if (plVar13 == (longlong *)0x0) goto LAB_18070b3fa;
        iVar8 = (**(code **)(*plVar13 + 0x250))(plVar13,*(undefined8 *)(*plVar13 + 600));
        (__this->fields).currDiff = iVar8;
        MainController__SpawnStaticBrick(__this,rows,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).levelText;
        local_res8[0] = (__this->fields).currWorld;
        uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
        local_res8[0] = (__this->fields).currLevel;
        uVar16 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar11 = System_String__Concat(uVar11,STR___271b430,uVar16,0);
        if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18070b3fa;
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,uVar11,(pUVar3->klass->vtable)._75_set_text.method);
      }
      (__this->fields).passTime = 0.0;
      (__this->fields).totalScore = 0;
      (__this->fields).clearedLine = 0;
      (__this->fields).goal = 0;
      if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) && ((Brick_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050(Brick_TypeInfo);
      }
      pUVar4 = Brick_TypeInfo->static_fields->BRICK_POS;
      if (pUVar4 != (UnityEngine_Vector2_array_array *)0x0) {
        iVar7 = pUVar4->max_length;
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cef00 = pcVar10;
        }
        iVar8 = (*DAT_1826cef00)(0,(int)iVar7);
        MainController__SpawnABrick(__this,iVar8,true,(MethodInfo *)0x0);
        pBVar5 = (__this->fields).next2Brick;
        if (Brick_TypeInfo->static_fields->BRICK_POS != (UnityEngine_Vector2_array_array *)0x0) {
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cef00 = pcVar10;
          }
          iVar8 = (*DAT_1826cef00)(0);
          if (pBVar5 != (Brick_o *)0x0) {
            (pBVar5->fields).brickType = iVar8;
            MainController__RandomNextBrick(__this,(MethodInfo *)0x0);
            (__this->fields).gameState = 0;
            MainController__UpdatePanels(__this,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).levelText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar18 != (System_Object_array *)0x0) {
              if ((STR___0___2735f98 != (Il2CppObject *)0x0) &&
                 (lVar14 = FUN_18011e180(STR___0___2735f98,
                                         (((pSVar18->obj).klass)->_1).element_class), lVar14 == 0))
              {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)pSVar18->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar18->m_Items[0] = STR___0___2735f98;
              local_res8[0] = (__this->fields).currDiff;
              pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
              if ((pIVar19 != (Il2CppObject *)0x0) &&
                 (lVar14 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class),
                 lVar14 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((uint)pSVar18->max_length < 2) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar18->m_Items[1] = pIVar19;
              if ((pLVar17 != (LanguageTools_o *)0x0) &&
                 (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
                 pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar20);
                pUVar3 = (__this->fields).goalReward;
                pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                if (pSVar18 != (System_Object_array *)0x0) {
                  if ((STR________0__2737988 != (Il2CppObject *)0x0) &&
                     (lVar14 = FUN_18011e180(STR________0__2737988,
                                             (((pSVar18->obj).klass)->_1).element_class),
                     lVar14 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if ((int)pSVar18->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pSVar18->m_Items[0] = STR________0__2737988;
                  local_res8[0] = (__this->fields).currDiff + 1;
                  pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                  if ((pIVar19 != (Il2CppObject *)0x0) &&
                     (lVar14 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class),
                     lVar14 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if ((uint)pSVar18->max_length < 2) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pSVar18->m_Items[1] = pIVar19;
                  if ((pLVar17 != (LanguageTools_o *)0x0) &&
                     (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
                     pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                              (pUVar3,pSVar20,(pUVar3->klass->vtable)._75_set_text.method);
                    pUVar3 = (__this->fields).scoreText;
                    iVar8 = (__this->fields).totalScore;
                    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    uVar11 = System_Number__FormatInt32(iVar8,0,uVar11,0);
                    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                (pUVar3,uVar11,(pUVar3->klass->vtable)._75_set_text.method);
                      pUVar6 = (__this->fields).progressBar;
                      if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar10 == (code *)0x0) {
                            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826cda70 = pcVar10;
                        }
                        lVar14 = (*DAT_1826cda70)(pUVar6);
                        if ((lVar14 != 0) &&
                           (lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                                               (lVar14,
                                                Method_UnityEngine_GameObject_GetComponent<Image>__)
                           , lVar14 != 0)) {
                          UnityEngine_UI_Image__set_fillAmount
                                    (lVar14,(float)(__this->fields).goal /
                                            (float)(__this->fields).levelGoal,0);
                          return;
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
LAB_18070b3fa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$FixedUpdate @ 18070b510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__FixedUpdate(MainController_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4232 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4232 = '\x01';
  }
  if ((__this->fields).gameState == 0) {
    fVar1 = (__this->fields).passTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar5 = (float)(*DAT_1826cb4a8)();
    (__this->fields).passTime = fVar5 + fVar1;
    iVar2 = (__this->fields).gameMode;
    if ((((GameMode_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((GameMode_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(GameMode_TypeInfo);
    }
    if (iVar2 == GameMode_TypeInfo->static_fields->CHALLENGE_MODE) {
      MainController__UpdateTime(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== MainController$$UpdateTime @ 18070b630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__UpdateTime(MainController_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  UnityEngine_UI_Text_o *pUVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  int local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c42b5 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31494 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42b5 = '\x01';
  }
  fVar8 = (__this->fields).totalTime - (__this->fields).passTime;
  (__this->fields).remainTime = fVar8;
  if ((((System_TimeSpan_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_TimeSpan_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar2 = System_TimeSpan__FromSeconds(SUB84((double)fVar8,0),0);
  if (((__this->fields).warningTime == false) && ((__this->fields).remainTime <= DAT_1823663b4)) {
    (__this->fields).warningTime = true;
    __this_00 = Sound_TypeInfo->static_fields->instance;
    if (__this_00 == (Sound_o *)0x0) goto LAB_18070b942;
    Sound__Play(__this_00,8,DAT_182365f50,(MethodInfo *)0x0);
  }
  if (0.0 < (__this->fields).remainTime) {
    pUVar1 = (__this->fields).timerTxt;
    lVar7 = lVar2 / 600000000;
    lVar6 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar7),8) + lVar7;
    local_res8[0] = (int)lVar7 + ((int)(lVar6 >> 5) - (int)(lVar6 >> 0x3f)) * -0x3c;
    uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
    lVar2 = lVar2 + SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(lVar2),8);
    lVar7 = (lVar2 >> 0x17) - (lVar2 >> 0x3f);
    lVar2 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar7),8) + lVar7;
    local_res8[0] = (int)lVar7 + ((int)(lVar2 >> 5) - (int)(lVar2 >> 0x3f)) * -0x3c;
    uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar5 = STR__0_D1___1_D2__2732f50;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694f60(&local_58,uVar3,uVar4);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar5 = System_String__FormatHelper(0,uVar5,&local_38,0);
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
LAB_18070b942:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar5,(pUVar1->klass->vtable)._75_set_text.method);
  }
  else if ((__this->fields).timeUp == false) {
    (__this->fields).remainTime = 0.0;
    pUVar1 = (__this->fields).timerTxt;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18070b942;
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,STR_0_00_2737738,(pUVar1->klass->vtable)._75_set_text.method);
    (__this->fields).timeUp = true;
    if (DAT_1826c4287 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31430 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31434 + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4287 = '\x01';
    }
    lVar2 = FUN_18011e230(MainController_<OnTimeUp>d__57_TypeInfo);
    *(undefined4 *)(lVar2 + 0x10) = 0;
    *(MainController_o **)(lVar2 + 0x20) = __this;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar2,0);
  }
  return;
}


// ==== MainController$$�������� @ 18070b950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
MainController__________(MainController_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4287 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31434 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4287 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(MainController_<OnTimeUp>d__57_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== MainController$$SpawnStaticBrick @ 18070b9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__SpawnStaticBrick
               (MainController_o *__this,System_String_array *rows,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  System_Collections_Generic_List_Brick__o *pSVar3;
  int iVar4;
  System_Collections_Generic_List_Vector2__o *positions;
  Brick_o *pBVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int iVar10;
  float fVar11;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4296 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3146c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4296 = '\x01';
  }
  positions = Superpow_Utils__GetPositions(rows,(MethodInfo *)0x0);
  pBVar5 = (__this->fields).brickPrefab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pBVar5 = (Brick_o *)
           UnityEngine_Object__Instantiate<object>
                     (pBVar5,Method_UnityEngine_Object_Instantiate<Brick>__);
  (__this->fields).staticBrick = pBVar5;
  if (pBVar5 != (Brick_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(pBVar5);
    if (lVar7 != 0) {
      pUVar2 = (__this->fields).brickRegion;
      if (DAT_1826cb658 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb658 = pcVar6;
      }
      (*DAT_1826cb658)(lVar7,pUVar2);
      pBVar5 = (__this->fields).staticBrick;
      if (pBVar5 != (Brick_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdc30 = pcVar6;
        }
        lVar7 = (*DAT_1826cdc30)(pBVar5);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_48,0);
        if (lVar7 != 0) {
          local_58 = *puVar8;
          local_50 = *(undefined4 *)(puVar8 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cae70 = pcVar6;
          }
          (*DAT_1826cae70)(lVar7,&local_58);
          pBVar5 = (__this->fields).staticBrick;
          if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((MainController_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(MainController_TypeInfo);
          }
          iVar10 = MainController_TypeInfo->static_fields->LIFT_ROW;
          if (rows != (System_String_array *)0x0) {
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            iVar10 = iVar10 - (int)rows->max_length;
            iVar4 = 0;
            if (iVar10 < 1) {
              iVar4 = iVar10;
            }
            if (pBVar5 != (Brick_o *)0x0) {
              (pBVar5->fields).brickPos.fields.x = 0.0;
              (pBVar5->fields).brickPos.fields.y = (float)iVar4;
              pBVar5 = (__this->fields).staticBrick;
              if (pBVar5 != (Brick_o *)0x0) {
                Brick__SpawnStaticBrick(pBVar5,positions,(MethodInfo *)0x0);
                pBVar5 = (__this->fields).staticBrick;
                if (pBVar5 != (Brick_o *)0x0) {
                  lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                    (pBVar5,
                                     Method_UnityEngine_Component_GetComponent<RectTransform>__);
                  pBVar5 = (__this->fields).staticBrick;
                  if (pBVar5 != (Brick_o *)0x0) {
                    fVar1 = (pBVar5->fields).brickPos.fields.x;
                    if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Brick_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050(Brick_TypeInfo);
                    }
                    pBVar5 = (__this->fields).staticBrick;
                    if (pBVar5 != (Brick_o *)0x0) {
                      fVar11 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
                      if (lVar7 != 0) {
                        local_58 = CONCAT44(fVar11 * (pBVar5->fields).brickPos.fields.y,
                                            fVar11 * fVar1);
                        local_50 = 0;
                        UnityEngine_RectTransform__set_anchoredPosition3D(lVar7,&local_58,0);
                        pBVar5 = (__this->fields).staticBrick;
                        if (pBVar5 != (Brick_o *)0x0) {
                          (pBVar5->fields).movable = false;
                          pSVar3 = (__this->fields).bricks;
                          if (pSVar3 != (System_Collections_Generic_List_Brick__o *)0x0) {
                            System_Collections_Generic_List<lossItemInfo>__Add
                                      (pSVar3,(__this->fields).staticBrick,
                                       Method_System_Collections_Generic_List<Brick>_Add__);
                            return;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$SpawnABrick @ 18070bdc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__SpawnABrick
               (MainController_o *__this,int32_t type,bool allowHold,MethodInfo *method)

{
  longlong lVar1;
  float fVar2;
  int iVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_List_Brick__o *pSVar5;
  float fVar6;
  Brick_o *pBVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  System_Action_o *pSVar11;
  System_Action_o *pSVar12;
  undefined8 uVar13;
  int iVar14;
  float fVar15;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c428a == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3145c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c428a = '\x01';
  }
  pBVar7 = (__this->fields).brickPrefab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pBVar7 = (Brick_o *)
           UnityEngine_Object__Instantiate<object>
                     (pBVar7,Method_UnityEngine_Object_Instantiate<Brick>__);
  if (pBVar7 != (Brick_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(pBVar7);
    pUVar4 = (__this->fields).brickRegion;
    if (lVar9 != 0) {
      if (DAT_1826cb658 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cb658 = pcVar8;
      }
      (*DAT_1826cb658)(lVar9,pUVar4);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(pBVar7);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar10 = (undefined8 *)UnityEngine_Vector3__get_one(&local_58,0);
      if (lVar9 != 0) {
        local_68 = *puVar10;
        local_60 = *(undefined4 *)(puVar10 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar13 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cae70 = pcVar8;
        }
        (*DAT_1826cae70)(lVar9,&local_68);
        iVar3 = (__this->fields).topRow;
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        iVar3 = iVar3 + 2;
        iVar14 = 0x13;
        if (0x13 < iVar3) {
          iVar14 = iVar3;
        }
        (pBVar7->fields).brickPos.fields.x = 5.0;
        (pBVar7->fields).brickPos.fields.y = (float)iVar14;
        Brick__SpawnBrick(pBVar7,type,false,(MethodInfo *)0x0);
        lVar9 = UnityEngine_Component__GetComponent<Renderer>
                          (pBVar7,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        fVar2 = (pBVar7->fields).brickPos.fields.x;
        if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Brick_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(Brick_TypeInfo);
        }
        fVar15 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
        if (lVar9 != 0) {
          local_68 = CONCAT44(fVar15 * (pBVar7->fields).brickPos.fields.y,fVar15 * fVar2);
          local_60 = 0;
          UnityEngine_RectTransform__set_anchoredPosition3D(lVar9,&local_68,0);
          pSVar12 = (pBVar7->fields).onStopped;
          lVar9 = FUN_18011e230(System_Action_TypeInfo);
          puVar10 = Method_MainController_OnBrickStopped__;
          *(undefined8 *)(lVar9 + 0x10) = *Method_MainController_OnBrickStopped__;
          *(undefined8 **)(lVar9 + 0x28) = puVar10;
          *(MainController_o **)(lVar9 + 0x20) = __this;
          pSVar11 = (System_Action_o *)System_Delegate__Combine(pSVar12,lVar9,0);
          pSVar12 = (System_Action_o *)0x0;
          if (pSVar11 != (System_Action_o *)0x0) {
            if (pSVar11->klass == System_Action_TypeInfo) {
              pSVar12 = pSVar11;
            }
            if (pSVar12 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90();
            }
          }
          (pBVar7->fields).onStopped = pSVar12;
          iVar3 = (__this->fields).currDiff;
          if (DAT_1826c428e == '\0') {
            local_58 = 0;
            local_50 = 0;
            local_48 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313b0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313b4 + DAT_1826bf490),
                          &local_58);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c428e = '\x01';
          }
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar9 = FUN_18010dcc0(float___TypeInfo,5);
          System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                    (lVar9,
                     Field_<PrivateImplementationDetails>_6782425E9A3B80588DC218E2B86A7D8B8F3D7F0A,0
                    );
          fVar2 = DAT_182365f50;
          if ((__this->fields).MaxLevel < iVar3) {
            fVar15 = DAT_182365f50;
          }
          else {
            if (lVar9 == 0) goto LAB_18070c24c;
            lVar1 = (longlong)iVar3 + -1;
            if (*(uint *)(lVar9 + 0x18) <= (uint)lVar1) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            fVar15 = *(float *)(lVar9 + 0x20 + lVar1 * 4);
          }
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar6 = DAT_182365c9c;
          if (DAT_182365c9c <= fVar2 - fVar15) {
            fVar6 = fVar2 - fVar15;
          }
          (pBVar7->fields).normalSpeed = fVar6;
          (__this->fields).currentBrick = pBVar7;
          (__this->fields).holdable = allowHold;
          pSVar5 = (__this->fields).bricks;
          if (pSVar5 != (System_Collections_Generic_List_Brick__o *)0x0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar5,pBVar7,Method_System_Collections_Generic_List<Brick>_Add__);
            pBVar7 = (__this->fields).shadowBrick;
            if (pBVar7 != (Brick_o *)0x0) {
              Brick__SpawnBrick(pBVar7,type,true,(MethodInfo *)0x0);
              MainController__UpdateShadow(__this,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_18070c24c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$Test @ 18070c2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__Test(MainController_o *__this,int32_t ____,MethodInfo *method)

{
  UnityEngine_Mathf_c *pUVar1;
  int iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar2 = 0;
  if (DAT_1826c42a1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3147c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a1 = '\x01';
  }
  if (0 < ____) {
    pUVar1 = UnityEngine_Mathf_TypeInfo;
    do {
      if ((((pUVar1->_2).bitflags2 & 2) != 0) && ((pUVar1->_2).cctor_finished == 0)) {
        FUN_180125050();
        pUVar1 = UnityEngine_Mathf_TypeInfo;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < ____);
  }
  return;
}


// ==== MainController$$CalculateSpeed @ 18070c360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float MainController__CalculateSpeed(MainController_o *__this,int32_t ____,MethodInfo *method)

{
  float fVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c428e == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c428e = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar2 = FUN_18010dcc0(float___TypeInfo,5);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (lVar2,Field_<PrivateImplementationDetails>_6782425E9A3B80588DC218E2B86A7D8B8F3D7F0A,0);
  fVar1 = DAT_182365f50;
  if ((__this->fields).MaxLevel < ____) {
    fVar5 = DAT_182365f50;
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar2 + 0x18) <= (uint)((longlong)____ + -1)) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    fVar5 = *(float *)(lVar2 + 0x20 + ((longlong)____ + -1) * 4);
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar4 = DAT_182365c9c;
  if (DAT_182365c9c <= fVar1 - fVar5) {
    fVar4 = fVar1 - fVar5;
  }
  return fVar4;
}


// ==== MainController$$UpdateShadow @ 18070c4b0

/* WARNING: Removing unreachable block (ram,0x00018070cb7c) */
/* WARNING: Removing unreachable block (ram,0x00018070cb91) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__UpdateShadow(MainController_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  float fVar2;
  System_Collections_Generic_List_BrickPart__o *pSVar3;
  Brick_o *pBVar4;
  longlong lVar5;
  System_Collections_Generic_List_Brick__o *pSVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  Brick_o *pBVar14;
  undefined1 *puVar15;
  Brick_o **ppBVar16;
  float fVar17;
  float fVar18;
  int local_res18;
  undefined1 local_148 [16];
  undefined1 *local_138;
  undefined8 local_128;
  undefined4 uStack_120;
  uint uStack_11c;
  undefined8 local_118;
  int local_108;
  Brick_o **local_100;
  longlong local_f8;
  longlong lStack_f0;
  undefined8 local_e8;
  undefined1 *local_e0;
  System_Collections_Generic_List_Brick__o *local_d8;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined8 local_c8;
  Brick_o **local_c0;
  System_Collections_Generic_List_BrickPart__o *local_b8;
  longlong lStack_b0;
  System_Collections_Generic_List_BrickPart__o *local_a8;
  System_Collections_Generic_List_Brick__o *local_a0;
  longlong lStack_98;
  longlong local_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  
  if (DAT_1826c428d == '\0') {
    local_f8 = 0;
    lStack_f0 = 0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3148c + DAT_1826bf490),&local_f8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c428d = '\x01';
  }
  local_138 = local_148;
  local_res18 = -1;
  uVar10 = 0;
  ppBVar16 = &(__this->fields).currentBrick;
  pBVar14 = *ppBVar16;
  local_100 = ppBVar16;
  local_e0 = local_138;
  if (pBVar14 != (Brick_o *)0x0) {
    lVar12 = 0x20;
    while (pSVar3 = (pBVar14->fields).parts,
          pSVar3 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
      local_c0 = &(__this->fields).shadowBrick;
      pBVar4 = *local_c0;
      if ((pSVar3->fields)._size <= (int)uVar10) {
        if (pBVar4 != (Brick_o *)0x0) {
          Brick__UpdateCorner(pBVar4,(MethodInfo *)0x0);
          fVar2 = DAT_182365f50;
          pBVar14 = *ppBVar16;
          if (pBVar14 != (Brick_o *)0x0) {
            iVar11 = (int)((pBVar14->fields).botLeft.fields.y + (pBVar14->fields).brickPos.fields.y)
            ;
            pSVar3 = (pBVar14->fields).parts;
            if (pSVar3 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
              uStack_120 = 0;
              uStack_11c = (pSVar3->fields)._version;
              local_118 = 0;
              lStack_b0 = (ulonglong)uStack_11c << 0x20;
              local_a8 = (System_Collections_Generic_List_BrickPart__o *)0x0;
              puVar15 = local_138;
              local_128 = pSVar3;
              local_b8 = pSVar3;
              while (cVar7 = FUN_180c27ae0(&local_b8,
                                           Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__
                                          ), pSVar3 = local_a8, cVar7 != '\0') {
                local_128 = local_a8;
                if (local_a8 == (System_Collections_Generic_List_BrickPart__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (*ppBVar16 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_108 = (int)(((*ppBVar16)->fields).brickPos.fields.x +
                                 (float)(local_a8->fields)._size);
                pSVar6 = (__this->fields).bricks;
                if (pSVar6 == (System_Collections_Generic_List_Brick__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                uStack_d0 = 0;
                uStack_cc = (pSVar6->fields)._version;
                local_c8 = 0;
                lStack_98 = (ulonglong)uStack_cc << 0x20;
                local_90 = 0;
                local_d8 = pSVar6;
                local_a0 = pSVar6;
                while (iVar13 = local_res18,
                      cVar7 = FUN_180c27ae0(&local_a0,
                                            Method_System_Collections_Generic_List_Enumerator<Brick>_MoveNext__
                                           ), lVar12 = local_90, local_res18 = iVar13, cVar7 != '\0'
                      ) {
                  pBVar14 = *ppBVar16;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar7 = UnityEngine_Object__op_Inequality(lVar12,pBVar14,0);
                  puVar15 = local_138;
                  if (cVar7 != '\0') {
                    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    fVar17 = (float)local_108;
                    if ((*(float *)(lVar12 + 0x20) + *(float *)(lVar12 + 0xb0) <= fVar17) &&
                       (fVar17 <= *(float *)(lVar12 + 0x20) + *(float *)(lVar12 + 0xb8))) {
                      lVar9 = *(longlong *)(lVar12 + 0xa0);
                      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      lStack_f0 = (ulonglong)*(uint *)(lVar9 + 0x1c) << 0x20;
                      local_e8 = 0;
                      lStack_80 = lStack_f0;
                      local_78 = 0;
                      local_f8 = lVar9;
                      local_88 = lVar9;
                      while (cVar7 = FUN_180c27ae0(&local_88,
                                                                                                      
                                                  Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__
                                                  ), cVar7 != '\0') {
                        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        if (*(float *)(local_78 + 0x18) + *(float *)(lVar12 + 0x20) == fVar17) {
                          if (*ppBVar16 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                            FUN_18015bce0();
                          }
                          fVar18 = (float)(pSVar3->fields)._version +
                                   ((*ppBVar16)->fields).brickPos.fields.y;
                          if ((*(float *)(lVar12 + 0x24) + *(float *)(local_78 + 0x1c) < fVar18) &&
                             (iVar8 = (int)(((fVar18 - *(float *)(lVar12 + 0x24)) -
                                            *(float *)(local_78 + 0x1c)) - fVar2), iVar8 < iVar11))
                          {
                            iVar11 = iVar8;
                          }
                        }
                      }
                      local_res18 = iVar13 + 1;
                      *(undefined4 *)(local_138 + (longlong)local_res18 * 4) = 0x25f;
                      puVar15 = local_138;
                      if ((local_res18 != -1) &&
                         (*(int *)(local_138 + (longlong)local_res18 * 4) == 0x25f)) {
                        if (local_res18 < 0) {
                          iVar13 = local_res18;
                        }
                        local_res18 = iVar13;
                      }
                    }
                  }
                }
                local_res18 = iVar13 + 1;
                *(undefined4 *)(puVar15 + (longlong)local_res18 * 4) = 0x27b;
                if (((local_res18 != -1) && (*(int *)(puVar15 + (longlong)local_res18 * 4) == 0x27b)
                    ) && (-1 < local_res18)) {
                  local_res18 = iVar13;
                }
              }
              *(undefined4 *)(puVar15 + (longlong)local_res18 * 4 + 4) = 0x297;
              pBVar14 = *local_c0;
              pBVar4 = *ppBVar16;
              if (pBVar4 != (Brick_o *)0x0) {
                fVar2 = (pBVar4->fields).brickPos.fields.y;
                if (pBVar14 != (Brick_o *)0x0) {
                  (pBVar14->fields).brickPos.fields.x = (pBVar4->fields).brickPos.fields.x;
                  (pBVar14->fields).brickPos.fields.y = fVar2 - (float)iVar11;
                  if (*local_c0 != (Brick_o *)0x0) {
                    Brick__UpdateAnchoredPos(*local_c0,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        break;
      }
      if ((pBVar4 == (Brick_o *)0x0) ||
         (pSVar3 = (pBVar4->fields).parts,
         pSVar3 == (System_Collections_Generic_List_BrickPart__o *)0x0)) break;
      if ((uint)(pSVar3->fields)._size <= uVar10) {
LAB_18070cb63:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar9 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar12 + -0x20);
      if ((pBVar14 == (Brick_o *)0x0) ||
         (pSVar3 = (pBVar14->fields).parts,
         pSVar3 == (System_Collections_Generic_List_BrickPart__o *)0x0)) break;
      if ((uint)(pSVar3->fields)._size <= uVar10) goto LAB_18070cb63;
      lVar5 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar5 == 0) break;
      uVar1 = *(undefined4 *)(lVar5 + 0x1c);
      if (lVar9 == 0) break;
      *(undefined4 *)(lVar9 + 0x18) = *(undefined4 *)(lVar5 + 0x18);
      *(undefined4 *)(lVar9 + 0x1c) = uVar1;
      if ((*local_c0 == (Brick_o *)0x0) ||
         (pSVar3 = ((*local_c0)->fields).parts,
         pSVar3 == (System_Collections_Generic_List_BrickPart__o *)0x0)) break;
      if ((uint)(pSVar3->fields)._size <= uVar10) goto LAB_18070cb63;
      lVar9 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar9 == 0) break;
      lVar9 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar9,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if ((*ppBVar16 == (Brick_o *)0x0) ||
         (pSVar3 = ((*ppBVar16)->fields).parts,
         pSVar3 == (System_Collections_Generic_List_BrickPart__o *)0x0)) break;
      if ((uint)(pSVar3->fields)._size <= uVar10) goto LAB_18070cb63;
      lVar5 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar5 == 0) break;
      fVar2 = *(float *)(lVar5 + 0x18);
      if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) && ((Brick_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      if ((*ppBVar16 == (Brick_o *)0x0) ||
         (pSVar3 = ((*ppBVar16)->fields).parts,
         pSVar3 == (System_Collections_Generic_List_BrickPart__o *)0x0)) break;
      if ((uint)(pSVar3->fields)._size <= uVar10) goto LAB_18070cb63;
      lVar5 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar5 == 0) break;
      fVar17 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
      if (lVar9 == 0) break;
      local_128 = (System_Collections_Generic_List_BrickPart__o *)
                  CONCAT44(fVar17 * *(float *)(lVar5 + 0x1c),fVar17 * fVar2);
      uStack_120 = 0;
      UnityEngine_RectTransform__set_anchoredPosition3D(lVar9,&local_128,0);
      uVar10 = uVar10 + 1;
      lVar12 = lVar12 + 8;
      pBVar14 = *ppBVar16;
      if (pBVar14 == (Brick_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$Update @ 18070cbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__Update(MainController_o *__this,MethodInfo *method)

{
  Brick_o *pBVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4292 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3149c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4292 = '\x01';
  }
  pBVar1 = (__this->fields).currentBrick;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pBVar1,0,0);
  if (cVar2 == '\0') {
    return;
  }
  if (DAT_1826d4aa0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4aa0 = pcVar3;
  }
  cVar2 = (*DAT_1826d4aa0)(0x114);
  if (cVar2 == '\0') {
    if (DAT_1826d4aa0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4aa0 = pcVar3;
    }
    cVar2 = (*DAT_1826d4aa0)(0x61);
    if (cVar2 != '\0') goto LAB_18070ccc3;
  }
  else {
LAB_18070ccc3:
    pBVar1 = (__this->fields).currentBrick;
    if (pBVar1 == (Brick_o *)0x0) goto LAB_18070d028;
    (pBVar1->fields).leftPress = true;
  }
  if (DAT_1826d4aa0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4aa0 = pcVar3;
  }
  cVar2 = (*DAT_1826d4aa0)(0x113);
  if (cVar2 == '\0') {
    if (DAT_1826d4aa0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4aa0 = pcVar3;
    }
    cVar2 = (*DAT_1826d4aa0)(100);
    if (cVar2 != '\0') goto LAB_18070cd3d;
  }
  else {
LAB_18070cd3d:
    pBVar1 = (__this->fields).currentBrick;
    if (pBVar1 == (Brick_o *)0x0) goto LAB_18070d028;
    (pBVar1->fields).rightPress = true;
  }
  if (DAT_1826d4aa0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4aa0 = pcVar3;
  }
  cVar2 = (*DAT_1826d4aa0)(0x112);
  if (cVar2 == '\0') {
    if (DAT_1826d4aa0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4aa0 = pcVar3;
    }
    cVar2 = (*DAT_1826d4aa0)(0x73);
    if (cVar2 != '\0') goto LAB_18070cdb7;
  }
  else {
LAB_18070cdb7:
    pBVar1 = (__this->fields).currentBrick;
    if (pBVar1 == (Brick_o *)0x0) goto LAB_18070d028;
    (pBVar1->fields).speed = (pBVar1->fields).normalSpeed * DAT_182365cd4;
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a60 = pcVar3;
  }
  cVar2 = (*DAT_1826d4a60)(0x111);
  if (cVar2 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar2 = (*DAT_1826d4a60)(0x77);
    if (cVar2 != '\0') goto LAB_18070ce3c;
  }
  else {
LAB_18070ce3c:
    pBVar1 = (__this->fields).currentBrick;
    if (pBVar1 == (Brick_o *)0x0) goto LAB_18070d028;
    Brick__Rotate(pBVar1,(MethodInfo *)0x0);
  }
  if (DAT_1826d4ad0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4ad0 = pcVar3;
  }
  cVar2 = (*DAT_1826d4ad0)(0x114);
  if (cVar2 == '\0') {
    if (DAT_1826d4ad0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4ad0 = pcVar3;
    }
    cVar2 = (*DAT_1826d4ad0)(0x61);
    if (cVar2 != '\0') goto LAB_18070ceb6;
  }
  else {
LAB_18070ceb6:
    pBVar1 = (__this->fields).currentBrick;
    if (pBVar1 == (Brick_o *)0x0) goto LAB_18070d028;
    (pBVar1->fields).leftPress = false;
    (pBVar1->fields).leftFirst = true;
  }
  if (DAT_1826d4ad0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4ad0 = pcVar3;
  }
  cVar2 = (*DAT_1826d4ad0)(0x113);
  if (cVar2 == '\0') {
    if (DAT_1826d4ad0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4ad0 = pcVar3;
    }
    cVar2 = (*DAT_1826d4ad0)(100);
    if (cVar2 != '\0') goto LAB_18070cf37;
  }
  else {
LAB_18070cf37:
    pBVar1 = (__this->fields).currentBrick;
    if (pBVar1 == (Brick_o *)0x0) goto LAB_18070d028;
    (pBVar1->fields).rightPress = false;
    (pBVar1->fields).rightFirst = true;
  }
  if (DAT_1826d4ad0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4ad0 = pcVar3;
  }
  cVar2 = (*DAT_1826d4ad0)(0x112);
  if (cVar2 == '\0') {
    if (DAT_1826d4ad0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4ad0 = pcVar3;
    }
    cVar2 = (*DAT_1826d4ad0)(0x73);
    if (cVar2 != '\0') goto LAB_18070cfb8;
  }
  else {
LAB_18070cfb8:
    pBVar1 = (__this->fields).currentBrick;
    if (pBVar1 == (Brick_o *)0x0) goto LAB_18070d028;
    (pBVar1->fields).speed = (pBVar1->fields).normalSpeed;
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a60 = pcVar3;
  }
  cVar2 = (*DAT_1826d4a60)(0x20);
  if (cVar2 != '\0') {
    pBVar1 = (__this->fields).currentBrick;
    if (pBVar1 == (Brick_o *)0x0) {
LAB_18070d028:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Brick__MoveFlash(pBVar1,(MethodInfo *)0x0);
  }
  return;
}


// ==== MainController$$OnRightPressDown @ 18070d170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnRightPressDown(MainController_o *__this,MethodInfo *method)

{
  Brick_o *pBVar1;
  
  pBVar1 = (__this->fields).currentBrick;
  if (pBVar1 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pBVar1->fields).rightPress = true;
  return;
}


// ==== MainController$$OnRightPressUp @ 18070d190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnRightPressUp(MainController_o *__this,MethodInfo *method)

{
  Brick_o *pBVar1;
  
  pBVar1 = (__this->fields).currentBrick;
  if (pBVar1 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pBVar1->fields).rightPress = false;
  (pBVar1->fields).rightFirst = true;
  return;
}


// ==== MainController$$OnLeftPressDown @ 18070d1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnLeftPressDown(MainController_o *__this,MethodInfo *method)

{
  Brick_o *pBVar1;
  
  pBVar1 = (__this->fields).currentBrick;
  if (pBVar1 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pBVar1->fields).leftPress = true;
  return;
}


// ==== MainController$$OnLeftPressUp @ 18070d1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnLeftPressUp(MainController_o *__this,MethodInfo *method)

{
  Brick_o *pBVar1;
  
  pBVar1 = (__this->fields).currentBrick;
  if (pBVar1 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pBVar1->fields).leftPress = false;
  (pBVar1->fields).leftFirst = true;
  return;
}


// ==== MainController$$OnDownPressDown @ 18070d210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnDownPressDown(MainController_o *__this,MethodInfo *method)

{
  Brick_o *pBVar1;
  
  pBVar1 = (__this->fields).currentBrick;
  if (pBVar1 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pBVar1->fields).speed = (pBVar1->fields).normalSpeed * DAT_182365cd4;
  return;
}


// ==== MainController$$OnDownPressUp @ 18070d240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnDownPressUp(MainController_o *__this,MethodInfo *method)

{
  Brick_o *pBVar1;
  
  pBVar1 = (__this->fields).currentBrick;
  if (pBVar1 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pBVar1->fields).speed = (pBVar1->fields).normalSpeed;
  return;
}


// ==== MainController$$OnRotatePress @ 18070d270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnRotatePress(MainController_o *__this,MethodInfo *method)

{
  Brick_o *__this_00;
  
  __this_00 = (__this->fields).currentBrick;
  if (__this_00 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Brick__Rotate(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== MainController$$OnMoveFlashPress @ 18070d290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnMoveFlashPress(MainController_o *__this,MethodInfo *method)

{
  Brick_o *__this_00;
  
  __this_00 = (__this->fields).currentBrick;
  if (__this_00 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Brick__MoveFlash(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== MainController$$OnPauseClick @ 18070d2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnPauseClick(MainController_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  
  if (DAT_1826c428b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31420 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c428b = '\x01';
  }
  (__this->fields).gameState = 1;
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  MainController__UpdatePanels(__this,(MethodInfo *)0x0);
  return;
}


// ==== MainController$$OnResumeClick @ 18070d360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnResumeClick(MainController_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826c429f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31428 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c429f = '\x01';
  }
  (__this->fields).gameState = 0;
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 != (Sound_o *)0x0) {
    Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
    MainController__UpdatePanels(__this,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).rulePanel;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x00018070d434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$OnEscClick @ 18070d460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnEscClick(MainController_o *__this,MethodInfo *method)

{
  if ((__this->fields).gameState == 0) {
    (__this->fields).gameState = 1;
  }
  return;
}


// ==== MainController$$onEscCancle @ 18070d480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__onEscCancle(MainController_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if ((__this->fields).gameState == 1) {
    pUVar1 = (__this->fields).pausePanel;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
LAB_18070d522:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cc8b0 = pcVar3;
    }
    cVar2 = (*DAT_1826cc8b0)(pUVar1);
    if (cVar2 == '\0') {
      pUVar1 = (__this->fields).rulePanel;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_18070d522;
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cc8b0 = pcVar3;
      }
      cVar2 = (*DAT_1826cc8b0)(pUVar1);
      if (cVar2 == '\0') {
        (__this->fields).gameState = 0;
      }
    }
  }
  return;
}


// ==== MainController$$OnRuleClick @ 18070d560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnRuleClick(MainController_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  byte bVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  pUVar2 = (__this->fields).rulePanel;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cc8b0 = pcVar5;
    }
    bVar3 = (*DAT_1826cc8b0)(pUVar2);
    pUVar2 = (__this->fields).rulePanel;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(pUVar2,bVar3 == 0);
      iVar1 = (__this->fields).gameState;
      if ((iVar1 == 0) && (bVar3 == 0)) {
        pUVar2 = (__this->fields).pauseBtn;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar2,0,0);
          pUVar2 = (__this->fields).playBtn;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar2,1,0);
            (__this->fields).gameState = 1;
            return;
          }
        }
      }
      else {
        if ((bVar3 & iVar1 == 1) == 0) {
          return;
        }
        pUVar2 = (__this->fields).pausePanel;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cc8b0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cc8b0 = pcVar5;
          }
          cVar4 = (*DAT_1826cc8b0)(pUVar2);
          if (cVar4 != '\0') {
            return;
          }
          pUVar2 = (__this->fields).pauseBtn;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar2,1,0);
            pUVar2 = (__this->fields).playBtn;
            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar2,0,0);
              (__this->fields).gameState = 0;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$OnNextClick @ 18070d730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnNextClick(MainController_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  int32_t iVar1;
  int iVar2;
  int32_t level;
  
  if (DAT_1826c425a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31418 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c425a = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  iVar2 = (__this->fields).currLevel;
  iVar1 = Superpow_Utils__GetNumLevels((__this->fields).currWorld,(MethodInfo *)0x0);
  if (iVar2 < iVar1) {
    level = (__this->fields).currLevel + 1;
    iVar1 = (__this->fields).currWorld;
  }
  else {
    iVar1 = LevelController__GetUnlockWorld((MethodInfo *)0x0);
    iVar2 = (__this->fields).currWorld;
    if ((((Const_TypeInfo->_2).bitflags2 & 2) != 0) && ((Const_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(Const_TypeInfo);
    }
    if ((Const_TypeInfo->static_fields->NUM_WORLD <= iVar2) ||
       (iVar2 = (__this->fields).currWorld + 1, iVar1 < iVar2)) goto LAB_18070d86e;
    LevelController__SetCurrentWorld(iVar2,(MethodInfo *)0x0);
    iVar1 = (__this->fields).currWorld + 1;
    level = 1;
  }
  LevelController__SetCurrentLevel(iVar1,level,(MethodInfo *)0x0);
LAB_18070d86e:
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return;
}


// ==== MainController$$OnHoldClick @ 18070d8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnHoldClick(MainController_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_BrickPart__o *pSVar2;
  Brick_o *pBVar3;
  Sound_o *pSVar4;
  UnityEngine_Vector2_o UVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  Brick_o *pBVar9;
  int32_t type;
  float fVar10;
  float local_res8;
  float fStackX_c;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4285 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31414 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4285 = '\x01';
  }
  pBVar9 = (__this->fields).holdBrick;
  if ((pBVar9 == (Brick_o *)0x0) ||
     (pSVar2 = (pBVar9->fields).parts, pSVar2 == (System_Collections_Generic_List_BrickPart__o *)0x0
     )) goto LAB_18070dbc9;
  iVar1 = (pSVar2->fields)._size;
  if (((__this->fields).gameState == 0) && ((__this->fields).holdable != false)) {
    if (0 < iVar1) {
      pBVar3 = (__this->fields).currentBrick;
      if (pBVar3 == (Brick_o *)0x0) goto LAB_18070dbc9;
      if ((pBVar9->fields).brickType == (pBVar3->fields).brickType) goto LAB_18070db86;
    }
    pSVar4 = Sound_TypeInfo->static_fields->instance;
    if (pSVar4 != (Sound_o *)0x0) {
      Sound__Play(pSVar4,5,DAT_182365f50,(MethodInfo *)0x0);
      (__this->fields).holdable = false;
      if ((__this->fields).touchHereTxt != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive();
        pBVar9 = (__this->fields).shadowBrick;
        if (pBVar9 != (Brick_o *)0x0) {
          Brick__DestroyAllPart(pBVar9,(MethodInfo *)0x0);
          if (iVar1 < 1) {
            pBVar9 = (__this->fields).nextBrick;
            if (pBVar9 == (Brick_o *)0x0) goto LAB_18070dbc9;
            type = (pBVar9->fields).brickType;
            pBVar9 = (__this->fields).holdBrick;
            if (pBVar9 == (Brick_o *)0x0) goto LAB_18070dbc9;
          }
          else {
            pBVar9 = (__this->fields).holdBrick;
            if (pBVar9 == (Brick_o *)0x0) goto LAB_18070dbc9;
            type = (pBVar9->fields).brickType;
          }
          Brick__DestroyAllPart(pBVar9,(MethodInfo *)0x0);
          pBVar9 = (__this->fields).holdBrick;
          pBVar3 = (__this->fields).currentBrick;
          if ((pBVar3 != (Brick_o *)0x0) && (pBVar9 != (Brick_o *)0x0)) {
            Brick__SpawnBrick(pBVar9,(pBVar3->fields).brickType,false,(MethodInfo *)0x0);
            pBVar9 = (__this->fields).holdBrick;
            if (pBVar9 != (Brick_o *)0x0) {
              UVar5 = Brick__GetCenter(pBVar9,(MethodInfo *)0x0);
              pBVar9 = (__this->fields).holdBrick;
              if (pBVar9 != (Brick_o *)0x0) {
                lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pBVar9,0);
                if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((Brick_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                fVar10 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
                local_res8 = UVar5.fields.x;
                fStackX_c = UVar5.fields.y;
                if (lVar6 != 0) {
                  local_28 = CONCAT44((float)((uint)fStackX_c ^ DAT_182367740) * fVar10 *
                                      DAT_182365e44,
                                      (float)((uint)local_res8 ^ DAT_182367740) * fVar10 *
                                      DAT_182365e44);
                  local_20 = local_20 & 0xffffffff00000000;
                  if (DAT_1826ca9c0 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar8 = FUN_180116240(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826ca9c0 = pcVar7;
                  }
                  (*DAT_1826ca9c0)(lVar6,&local_28);
                  MainController__RemoveBrick
                            (__this,(__this->fields).currentBrick,(MethodInfo *)0x0);
                  MainController__SpawnABrick(__this,type,false,(MethodInfo *)0x0);
                  if (iVar1 < 1) {
                    MainController__RandomNextBrick(__this,(MethodInfo *)0x0);
                    return;
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_18070db86:
    pSVar4 = Sound_TypeInfo->static_fields->instance;
    if (pSVar4 != (Sound_o *)0x0) {
      Sound__Play(pSVar4,6,DAT_182365f50,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18070dbc9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$OnReplayClick @ 18070dbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnReplayClick(MainController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Brick__o *pSVar1;
  uint uVar2;
  longlong lVar3;
  
  if (DAT_1826c4243 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31448 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4243 = '\x01';
  }
  pSVar1 = (__this->fields).bricks;
  if (pSVar1 == (System_Collections_Generic_List_Brick__o *)0x0) {
LAB_18070dcad:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = (pSVar1->fields)._size - 1;
  if (-1 < (int)uVar2) {
    lVar3 = (longlong)(int)uVar2 * 8 + 0x20;
    do {
      pSVar1 = (__this->fields).bricks;
      if (pSVar1 == (System_Collections_Generic_List_Brick__o *)0x0) goto LAB_18070dcad;
      if ((uint)(pSVar1->fields)._size <= uVar2) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      MainController__RemoveBrick
                (__this,*(Brick_o **)((longlong)((pSVar1->fields)._items)->m_Items + lVar3 + -0x20),
                 (MethodInfo *)0x0);
      lVar3 = lVar3 + -8;
      uVar2 = uVar2 - 1;
    } while (-1 < (int)uVar2);
  }
  (__this->fields).topRow = 0;
  MainController__StartGame(__this,(MethodInfo *)0x0);
  return;
}


// ==== MainController$$UpdatePanels @ 18070dcc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__UpdatePanels(MainController_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  EndGamePanel_o *pEVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pUVar2 = (__this->fields).pauseBtn;
  iVar1 = (__this->fields).gameState;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,iVar1 == 0);
    pUVar2 = (__this->fields).playBtn;
    iVar1 = (__this->fields).gameState;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar2,iVar1 == 1);
      pUVar2 = (__this->fields).pausePanel;
      iVar1 = (__this->fields).gameState;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(pUVar2,iVar1 == 1);
        pEVar3 = (__this->fields).endGamePanel;
        if (pEVar3 != (EndGamePanel_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(pEVar3);
          iVar1 = (__this->fields).gameState;
          if (lVar5 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
            (*DAT_1826ccce0)(lVar5,iVar1 == 2);
            pUVar2 = (__this->fields).playBotPanel;
            iVar1 = (__this->fields).gameState;
            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ccce0 = pcVar4;
              }
              (*DAT_1826ccce0)(pUVar2,iVar1 == 0);
              pUVar2 = (__this->fields).pauseBotPanel;
              iVar1 = (__this->fields).gameState;
              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826ccce0 = pcVar4;
                }
                (*DAT_1826ccce0)(pUVar2,iVar1 == 1);
                pUVar2 = (__this->fields).endGameBotPanel;
                iVar1 = (__this->fields).gameState;
                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826ccce0 = pcVar4;
                  }
                    /* WARNING: Could not recover jumptable at 0x00018070df11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826ccce0)(pUVar2,iVar1 == 2);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$CanMove @ 18070dfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainController__CanMove
               (MainController_o *__this,Brick_o *brick,UnityEngine_Vector2_o delta,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2_o pos;
  float fVar5;
  float fVar6;
  char cVar7;
  bool bVar8;
  int local_f8 [4];
  undefined4 local_e8;
  System_Collections_Generic_List_BrickPart__o *local_e0;
  longlong lStack_d8;
  undefined8 local_d0;
  UnityEngine_Vector2_o local_c8;
  int *local_b8;
  System_Collections_Generic_List_BrickPart__o *local_b0;
  longlong lStack_a8;
  longlong local_a0;
  
  local_c8.fields = delta.fields;
  if (DAT_1826c42a6 == '\0') {
    local_e0 = (System_Collections_Generic_List_BrickPart__o *)0x0;
    lStack_d8 = 0;
    local_d0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313bc + DAT_1826bf490),&local_e0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a6 = '\x01';
  }
  local_b8 = local_f8;
  local_e8 = 0xffffffff;
  if ((brick == (Brick_o *)0x0) ||
     (local_b0 = (brick->fields).parts,
     local_b0 == (System_Collections_Generic_List_BrickPart__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lStack_d8 = (ulonglong)(uint)(local_b0->fields)._version << 0x20;
  local_d0 = 0;
  lStack_a8 = lStack_d8;
  local_a0 = 0;
  fVar6 = local_c8.fields.y;
  fVar5 = local_c8.fields.x;
  local_e0 = local_b0;
  do {
    cVar7 = FUN_180c27ae0(&local_b0,
                          Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__);
    if (cVar7 == '\0') {
      local_f8[0] = 0x53;
      goto LAB_18070e1be;
    }
    fVar1 = (brick->fields).brickPos.fields.x;
    fVar2 = (brick->fields).brickPos.fields.y;
    if (local_a0 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    fVar3 = *(float *)(local_a0 + 0x18);
    fVar4 = *(float *)(local_a0 + 0x1c);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pos.fields.y = fVar6 + fVar2 + fVar4;
    pos.fields.x = fVar5 + fVar1 + fVar3;
    bVar8 = MainController__FindPart(__this,pos,brick,(MethodInfo *)0x0);
  } while (!bVar8);
  local_f8[0] = 0x55;
LAB_18070e1be:
  return local_f8[0] != 0x55;
}


// ==== MainController$$GetClearRows @ 18070e230

/* WARNING: Removing unreachable block (ram,0x00018070e547) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_int__o *
MainController__GetClearRows(MainController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Brick__o *pSVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_b8 [4];
  undefined8 local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  System_Collections_Generic_List_int__o *local_90;
  longlong local_88;
  int *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  longlong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  longlong local_50;
  
  if (DAT_1826c426f == '\0') {
    local_a8 = (System_Collections_Generic_List_Brick__o *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313fc + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c426f = '\x01';
  }
  local_80 = local_b8;
  lVar4 = FUN_18010dcc0(int___TypeInfo,0x15);
  local_88 = lVar4;
  pSVar5 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar5);
  pSVar1 = (__this->fields).bricks;
  local_90 = pSVar5;
  if (pSVar1 == (System_Collections_Generic_List_Brick__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_6c = (pSVar1->fields)._version;
  lStack_a0 = (ulonglong)uStack_6c << 0x20;
  local_98 = 0;
  local_a8._0_4_ = SUB84(pSVar1,0);
  local_a8._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_78 = (undefined4)local_a8;
  uStack_74 = local_a8._4_4_;
  uStack_70 = 0;
  local_68 = 0;
  iVar8 = -1;
  local_a8 = pSVar1;
  do {
    iVar9 = iVar8;
    cVar3 = FUN_180c27ae0(&local_78,
                          Method_System_Collections_Generic_List_Enumerator<Brick>_MoveNext__);
    lVar2 = local_68;
    if (cVar3 == '\0') {
      local_b8[(longlong)iVar9 + 1] = 0xb3;
      return pSVar5;
    }
    if (local_68 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar1 = *(System_Collections_Generic_List_Brick__o **)(local_68 + 0xa0);
    if (pSVar1 == (System_Collections_Generic_List_Brick__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_54 = (pSVar1->fields)._version;
    lStack_a0 = (ulonglong)uStack_54 << 0x20;
    local_98 = 0;
    local_a8._0_4_ = SUB84(pSVar1,0);
    local_a8._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_60 = (undefined4)local_a8;
    uStack_5c = local_a8._4_4_;
    uStack_58 = 0;
    local_50 = 0;
    local_a8 = pSVar1;
    while (cVar3 = FUN_180c27ae0(&local_60,
                                 Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__
                                ), cVar3 != '\0') {
      if (local_50 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar7 = (uint)(*(float *)(lVar2 + 0x24) + *(float *)(local_50 + 0x1c));
      if (uVar7 < 0x15) {
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar4 + 0x18) <= uVar7) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        iVar8 = *(int *)(lVar4 + 0x20 + (longlong)(int)uVar7 * 4) + 1;
        *(int *)(lVar4 + 0x20 + (longlong)(int)uVar7 * 4) = iVar8;
        if (*(uint *)(lVar4 + 0x18) <= uVar7) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((MainController_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(MainController_TypeInfo);
        }
        if (iVar8 == MainController_TypeInfo->static_fields->NUM_COL) {
          if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FUN_180003cf0(pSVar5,uVar7);
        }
      }
    }
    iVar8 = iVar9 + 1;
    local_b8[iVar8] = 0x97;
    if ((iVar8 != -1) && (local_b8[iVar8] == 0x97)) {
      if (iVar8 < 0) {
        iVar9 = iVar8;
      }
      iVar8 = iVar9;
    }
  } while( true );
}


// ==== MainController$$ClearRows @ 18070e570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
MainController__ClearRows
          (MainController_o *__this,System_Collections_Generic_List_int__o *rows,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4263 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4263 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(MainController_<ClearRows>d__86_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].monitor = __this;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)rows;
  return pSVar1;
}


// ==== MainController$$CheckLiftUp @ 18070e610

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__CheckLiftUp(MainController_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  Brick_o *pBVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c42b0 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313dc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42b0 = '\x01';
  }
  pBVar4 = (__this->fields).staticBrick;
  if (pBVar4 != (Brick_o *)0x0) {
    Brick__UpdateCorner(pBVar4,(MethodInfo *)0x0);
    pBVar4 = (__this->fields).staticBrick;
    if (pBVar4 != (Brick_o *)0x0) {
      fVar1 = (pBVar4->fields).brickPos.fields.y;
      fVar2 = (pBVar4->fields).topRight.fields.y;
      if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MainController_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (fVar2 + fVar1 < (float)(MainController_TypeInfo->static_fields->LIFT_ROW + -1)) {
        pBVar4 = (__this->fields).staticBrick;
        if (pBVar4 == (Brick_o *)0x0) goto LAB_18070e851;
        if ((pBVar4->fields).botLeft.fields.y + (pBVar4->fields).brickPos.fields.y < 0.0) {
          if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((MainController_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar7 = MainController_TypeInfo->static_fields->LIFT_ROW;
          pBVar4 = (__this->fields).staticBrick;
          if (pBVar4 == (Brick_o *)0x0) goto LAB_18070e851;
          fVar1 = (pBVar4->fields).brickPos.fields.y;
          fVar2 = (pBVar4->fields).topRight.fields.y;
          fVar3 = (pBVar4->fields).botLeft.fields.y;
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar6 = (int)((float)((uint)fVar1 ^ DAT_182367740) - fVar3);
          iVar7 = (int)(((float)(iVar7 + -1) - fVar1) - fVar2);
          if (iVar6 <= iVar7) {
            iVar7 = iVar6;
          }
          if (DAT_1826c422e == '\0') {
            local_58 = 0;
            local_50 = 0;
            local_48 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31400 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31404 + DAT_1826bf490),
                          &local_58);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c422e = '\x01';
          }
          lVar5 = FUN_18011e230(MainController_<LiftUp>d__88_TypeInfo);
          *(undefined4 *)(lVar5 + 0x10) = 0;
          *(MainController_o **)(lVar5 + 0x20) = __this;
          *(int *)(lVar5 + 0x28) = iVar7;
          UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar5,0);
        }
      }
      return;
    }
  }
LAB_18070e851:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$LiftUp @ 18070e860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
MainController__LiftUp(MainController_o *__this,int32_t row,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c422e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c422e = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(MainController_<LiftUp>d__88_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  *(int32_t *)&pSVar1[2].monitor = row;
  return pSVar1;
}


// ==== MainController$$AddScoreClassic @ 18070e900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__AddScoreClassic(MainController_o *__this,int32_t newScore,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  TetrisMainUIPanel_o *__this_00;
  UnityEngine_RectTransform_o *pUVar4;
  undefined8 uVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  code *pcVar11;
  int iVar12;
  int32_t iVar13;
  int local_res10 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4269 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4269 = '\x01';
  }
  piVar1 = &(__this->fields).totalScore;
  *piVar1 = *piVar1 + newScore;
  iVar13 = (__this->fields).totalScore;
  pUVar3 = (__this->fields).scoreText;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar5 = System_Number__FormatInt32(iVar13,0,uVar5,0);
  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18070ecf3;
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar5);
  iVar12 = (__this->fields).goal + newScore;
  (__this->fields).goal = iVar12;
  if ((__this->fields).levelGoal <= iVar12) {
    iVar13 = (__this->fields).currDiff + 1;
    (__this->fields).currDiff = iVar13;
    if ((__this->fields).MaxLevel < iVar13) {
      iVar13 = 10;
    }
    __this_00 = (__this->fields).tetrisMainUIPanel;
    if (__this_00 == (TetrisMainUIPanel_o *)0x0) goto LAB_18070ecf3;
    TetrisMainUIPanel__AddEmotion(__this_00,iVar13,(MethodInfo *)0x0);
    iVar12 = (__this->fields).goal;
    iVar2 = (__this->fields).levelGoal;
    pUVar3 = (__this->fields).levelText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_18070ecf3;
    if ((STR___0___2735f98 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR___0___2735f98,(((pSVar7->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pSVar7->m_Items[0] = STR___0___2735f98;
    local_res10[0] = (__this->fields).currDiff;
    pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
    if ((pIVar9 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((uint)pSVar7->max_length < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pSVar7->m_Items[1] = pIVar9;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar10 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar3 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18070ecf3;
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
              (pUVar3,pSVar10,(pUVar3->klass->vtable)._75_set_text.method);
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar10);
    (__this->fields).levelGoal = (__this->fields).currDiff * 5 + 8;
    (__this->fields).goal = iVar12 - iVar2;
  }
  pUVar4 = (__this->fields).progressBar;
  if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar8 = (*DAT_1826cda70)(pUVar4);
    if ((lVar8 != 0) &&
       (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar8,Method_UnityEngine_GameObject_GetComponent<Image>__), lVar8 != 0))
    {
      UnityEngine_UI_Image__set_fillAmount
                (lVar8,(float)(__this->fields).goal / (float)(__this->fields).levelGoal);
      pUVar3 = (__this->fields).goalReward;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar7 != (System_Object_array *)0x0) {
        if ((STR________0__2737988 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(STR________0__2737988,(((pSVar7->obj).klass)->_1).element_class),
           lVar8 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)pSVar7->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pSVar7->m_Items[0] = STR________0__2737988;
        local_res10[0] = (__this->fields).currDiff + 1;
        if ((__this->fields).MaxLevel < local_res10[0]) {
          local_res10[0] = 10;
        }
        pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(pIVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((uint)pSVar7->max_length < 2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pSVar7->m_Items[1] = pIVar9;
        if ((pLVar6 != (LanguageTools_o *)0x0) &&
           (pSVar10 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
           pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018070ecdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                    (pUVar3,pSVar10,(pUVar3->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
LAB_18070ecf3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$AddScoreChallenge @ 18070ed80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__AddScoreChallenge(MainController_o *__this,int32_t newScore,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  
  piVar1 = &(__this->fields).totalScore;
  *piVar1 = *piVar1 + newScore;
  iVar2 = (__this->fields).totalScore;
  pUVar3 = (__this->fields).scoreText;
  uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar4 = System_Number__FormatInt32(iVar2,0,uVar4,0);
  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x00018070edcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
            (pUVar3,uVar4,(pUVar3->klass->vtable)._75_set_text.method);
  return;
}


// ==== MainController$$RemoveBrick @ 18070ede0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__RemoveBrick(MainController_o *__this,Brick_o *brick,MethodInfo *method)

{
  System_Collections_Generic_List_Brick__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4288 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31444 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4288 = '\x01';
  }
  lVar3 = Method_System_Collections_Generic_List<Brick>_Remove__;
  pSVar1 = (__this->fields).bricks;
  if (pSVar1 != (System_Collections_Generic_List_Brick__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<Brick>_Remove__ + 0x18) + 0xc0
                ) + 0x110);
    iVar4 = (*(code *)*puVar2)(pSVar1,brick,puVar2);
    if (-1 < iVar4) {
      puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
      (*(code *)*puVar2)(pSVar1,iVar4,puVar2);
    }
    if (brick != (Brick_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      uVar6 = (*DAT_1826cda70)(brick);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar6,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$CanRotate @ 18070ef30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainController__CanRotate(MainController_o *__this,Brick_o *brick,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  UnityEngine_Vector2_array *pUVar6;
  UnityEngine_Vector2_o pos;
  uint uVar7;
  char cVar8;
  bool bVar9;
  undefined8 uVar10;
  int local_e8 [4];
  float local_d8;
  float fStack_d4;
  int *local_d0;
  System_Collections_Generic_List_BrickPart__o *local_c0;
  longlong lStack_b8;
  undefined8 local_b0;
  System_Collections_Generic_List_BrickPart__o *local_a8;
  longlong lStack_a0;
  longlong local_98;
  
  if (DAT_1826c42bd == '\0') {
    local_c0 = (System_Collections_Generic_List_BrickPart__o *)0x0;
    lStack_b8 = 0;
    local_b0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313c4 + DAT_1826bf490),&local_c0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42bd = '\x01';
  }
  local_d0 = local_e8;
  if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) && ((Brick_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Brick_TypeInfo);
  }
  uVar7 = DAT_182367740;
  pUVar6 = Brick_TypeInfo->static_fields->ROTATE_POINTS;
  if (brick != (Brick_o *)0x0) {
    uVar5 = (brick->fields).brickType;
    if (pUVar6 != (UnityEngine_Vector2_array *)0x0) {
      if ((uint)pUVar6->max_length <= uVar5) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      fVar1 = pUVar6->m_Items[(int)uVar5].fields.x;
      fVar2 = pUVar6->m_Items[(int)uVar5].fields.y;
      local_a8 = (brick->fields).parts;
      if (local_a8 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
        lStack_b8 = (ulonglong)(uint)(local_a8->fields)._version << 0x20;
        local_b0 = 0;
        lStack_a0 = lStack_b8;
        local_98 = 0;
        local_c0 = local_a8;
        do {
          cVar8 = FUN_180c27ae0(&local_a8,
                                Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__
                               );
          if (cVar8 == '\0') {
            local_e8[0] = 0x8b;
            goto LAB_18070f18d;
          }
          if (local_98 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          fVar3 = *(float *)(local_98 + 0x18);
          fVar4 = *(float *)(local_98 + 0x1c);
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_d8 = fVar1 + (fVar4 - fVar2) + (brick->fields).brickPos.fields.x;
          fStack_d4 = fVar2 + (brick->fields).brickPos.fields.y +
                              (float)((uint)(fVar3 - fVar1) ^ uVar7);
        } while ((0.0 <= fStack_d4) &&
                (pos.fields.y = fStack_d4, pos.fields.x = local_d8,
                bVar9 = MainController__FindPart(__this,pos,brick,(MethodInfo *)0x0), !bVar9));
        local_e8[0] = 0x8d;
LAB_18070f18d:
        return local_e8[0] != 0x8d;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$FindPart @ 18070f210

/* WARNING: Removing unreachable block (ram,0x00018070f57e) */
/* WARNING: Removing unreachable block (ram,0x00018070f593) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainController__FindPart
               (MainController_o *__this,UnityEngine_Vector2_o pos,Brick_o *exceptBrick,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  System_Collections_Generic_List_Brick__o *pSVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  bool local_res8;
  int local_138 [4];
  int local_128;
  undefined8 local_120;
  longlong lStack_118;
  undefined8 local_110;
  UnityEngine_Vector2_o local_108;
  int *local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  longlong local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  longlong local_c8;
  
  local_108.fields = pos.fields;
  if (DAT_1826c423a == '\0') {
    local_120 = (System_Collections_Generic_List_Brick__o *)0x0;
    lStack_118 = 0;
    local_110 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313ec + DAT_1826bf490),&local_120);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c423a = '\x01';
  }
  fVar5 = DAT_182365c3c;
  local_res8 = false;
  local_128 = -1;
  pSVar4 = (__this->fields).bricks;
  local_f8 = local_138;
  if (pSVar4 == (System_Collections_Generic_List_Brick__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_e4 = (pSVar4->fields)._version;
  lStack_118 = (ulonglong)uStack_e4 << 0x20;
  local_110 = 0;
  local_120._0_4_ = SUB84(pSVar4,0);
  local_120._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
  local_f0 = (undefined4)local_120;
  uStack_ec = local_120._4_4_;
  uStack_e8 = 0;
  local_e0 = 0;
  fVar7 = local_108.fields.y;
  fVar6 = local_108.fields.x;
  iVar12 = -1;
  local_120 = pSVar4;
  while( true ) {
    iVar11 = iVar12;
    cVar9 = FUN_180c27ae0(&local_f0,
                          Method_System_Collections_Generic_List_Enumerator<Brick>_MoveNext__);
    lVar8 = local_e0;
    if (cVar9 == '\0') break;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar9 = UnityEngine_Object__op_Inequality(exceptBrick,lVar8,0);
    iVar12 = iVar11;
    if (cVar9 != '\0') {
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar4 = *(System_Collections_Generic_List_Brick__o **)(lVar8 + 0xa0);
      if (pSVar4 == (System_Collections_Generic_List_Brick__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uStack_cc = (pSVar4->fields)._version;
      lStack_118 = (ulonglong)uStack_cc << 0x20;
      local_110 = 0;
      local_120._0_4_ = SUB84(pSVar4,0);
      local_120._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
      local_d8 = (undefined4)local_120;
      uStack_d4 = local_120._4_4_;
      uStack_d0 = 0;
      local_c8 = 0;
      local_120 = pSVar4;
      do {
        cVar9 = FUN_180c27ae0(&local_d8,
                              Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__
                             );
        if (cVar9 == '\0') {
          local_128 = iVar11 + 1;
          local_138[iVar11 + 1] = 0x6c;
          goto LAB_18070f465;
        }
        fVar13 = *(float *)(lVar8 + 0x20);
        fVar1 = *(float *)(lVar8 + 0x24);
        if (local_c8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        fVar14 = *(float *)(local_c8 + 0x18);
        fVar2 = *(float *)(local_c8 + 0x1c);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar14 = fVar6 - (fVar13 + fVar14);
        fVar13 = fVar7 - (fVar1 + fVar2);
      } while (fVar5 <= fVar13 * fVar13 + fVar14 * fVar14);
      local_res8 = true;
      local_128 = iVar11 + 1;
      local_138[iVar11 + 1] = 0x87;
LAB_18070f465:
      iVar12 = iVar11 + 1;
      if (iVar12 != -1) {
        iVar3 = local_138[iVar12];
        if (iVar3 == 0x87) goto LAB_18070f50d;
        if (iVar3 == 0x6c) {
          if (-1 < iVar12) {
            iVar12 = iVar11;
            local_128 = iVar11;
          }
        }
      }
    }
  }
  iVar12 = iVar11 + 1;
  local_128 = iVar12;
  local_138[iVar12] = 0x85;
  if (iVar12 == -1) {
    bVar10 = false;
  }
  else {
LAB_18070f50d:
    bVar10 = false;
    if (local_138[iVar11 + 1] == 0x87) {
      bVar10 = local_res8;
    }
  }
  return bVar10;
}


// ==== MainController$$OnBrickStopped @ 18070f5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnBrickStopped(MainController_o *__this,MethodInfo *method)

{
  Brick_o *pBVar1;
  Sound_o *__this_00;
  float fVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3140c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42ae = '\x01';
  }
  (__this->fields).________ = true;
  pBVar1 = (__this->fields).currentBrick;
  if (pBVar1 != (Brick_o *)0x0) {
    fVar2 = (pBVar1->fields).topRight.fields.y + (pBVar1->fields).brickPos.fields.y;
    if ((float)(__this->fields).topRow < fVar2) {
      (__this->fields).topRow = (int)fVar2;
    }
    __this_00 = Sound_TypeInfo->static_fields->instance;
    if (__this_00 != (Sound_o *)0x0) {
      Sound__Play(__this_00,4,DAT_182365f50,(MethodInfo *)0x0);
      pBVar1 = (__this->fields).shadowBrick;
      if (pBVar1 != (Brick_o *)0x0) {
        Brick__DestroyAllPart(pBVar1,(MethodInfo *)0x0);
        MainController__CheckAndClear(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$OnBrickStoppedFall @ 18070f690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__OnBrickStoppedFall(MainController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  int32_t iVar3;
  
  piVar1 = &(__this->fields).numFalling;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = MainController__CheckAndFallBricks(__this,(MethodInfo *)0x0);
    if (iVar3 == 0) {
      bVar2 = MainController__CheckAndClear(__this,(MethodInfo *)0x0);
      if (!bVar2) {
        MainController__CheckLiftUp(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}


// ==== MainController$$CheckAndFallBricks @ 18070f6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MainController__CheckAndFallBricks(MainController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MainController_o *__this_00;
  Brick_o *brick;
  char cVar2;
  bool bVar3;
  UnityEngine_Vector2_o delta;
  System_Collections_Generic_List_Brick__o *local_70;
  longlong lStack_68;
  undefined8 local_60;
  System_Collections_Generic_List_Brick__o *local_58;
  longlong lStack_50;
  Brick_o *local_48;
  
  if (DAT_1826c4272 == '\0') {
    local_70 = (System_Collections_Generic_List_Brick__o *)0x0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313d4 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4272 = '\x01';
  }
  local_58 = (__this->fields).bricks;
  if (local_58 == (System_Collections_Generic_List_Brick__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lStack_68 = (ulonglong)(uint)(local_58->fields)._version << 0x20;
  local_60 = 0;
  lStack_50 = lStack_68;
  local_48 = (Brick_o *)0x0;
  local_70 = local_58;
  while( true ) {
    cVar2 = FUN_180c27ae0(&local_58,
                          Method_System_Collections_Generic_List_Enumerator<Brick>_MoveNext__);
    brick = local_48;
    if (cVar2 == '\0') {
      return (__this->fields).numFalling;
    }
    if (local_48 == (Brick_o *)0x0) break;
    if (DAT_1826c4200 == '\0') {
      local_70 = (System_Collections_Generic_List_Brick__o *)0x0;
      lStack_68 = 0;
      local_60 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd270 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd274 + DAT_1826bf490),&local_70);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4200 = '\x01';
    }
    if (((brick->fields).falling == false) &&
       (0.0 < (brick->fields).botLeft.fields.y + (brick->fields).brickPos.fields.y)) {
      if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MainController_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(MainController_TypeInfo);
      }
      __this_00 = MainController_TypeInfo->static_fields->instance;
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      delta = UnityEngine_Vector2__get_down((MethodInfo *)0x0);
      if (__this_00 == (MainController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar3 = MainController__CanMove(__this_00,brick,delta,(MethodInfo *)0x0);
      if (bVar3) {
        (brick->fields).falling = true;
        (brick->fields).speed = 0.005;
        piVar1 = &(__this->fields).numFalling;
        *piVar1 = *piVar1 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$CheckAndClear @ 18070f910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainController__CheckAndClear(MainController_o *__this,MethodInfo *method)

{
  int iVar1;
  Brick_o *pBVar2;
  TetrisMainUIPanel_o *pTVar3;
  EndGamePanel_o *pEVar4;
  UnityEngine_GameObject_o *pUVar5;
  bool bVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4227 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4227 = '\x01';
  }
  pSVar7 = MainController__GetClearRows(__this,(MethodInfo *)0x0);
  if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18070fb56;
  if ((pSVar7->fields)._size == 0) {
    pBVar2 = (__this->fields).currentBrick;
    if (pBVar2 == (Brick_o *)0x0) goto LAB_18070fb56;
    if (DAT_1823665fc <= (pBVar2->fields).topRight.fields.y + (pBVar2->fields).brickPos.fields.y) {
      iVar1 = (__this->fields).gameMode;
      if ((((GameMode_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GameMode_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(GameMode_TypeInfo);
      }
      MainController__ShowEndGame
                (__this,iVar1 == GameMode_TypeInfo->static_fields->CLASSIC_MODE,false,
                 (MethodInfo *)0x0);
      pTVar3 = (__this->fields).tetrisMainUIPanel;
      if (pTVar3 == (TetrisMainUIPanel_o *)0x0) {
LAB_18070fb56:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar6 = TetrisMainUIPanel__UseTime(pTVar3,(__this->fields).currDiff,(MethodInfo *)0x0);
      pEVar4 = (__this->fields).endGamePanel;
      if ((pEVar4 == (EndGamePanel_o *)0x0) ||
         (pUVar5 = (pEVar4->fields).replayBtnNew, pUVar5 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_18070fb56;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(pUVar5,bVar6);
      pTVar3 = (__this->fields).tetrisMainUIPanel;
      if (pTVar3 == (TetrisMainUIPanel_o *)0x0) goto LAB_18070fb56;
      TetrisMainUIPanel__ModifyTime(pTVar3,(__this->fields).currDiff,(MethodInfo *)0x0);
    }
    else {
      MainController__SpawnNextBrick(__this,DAT_182365d78,(MethodInfo *)0x0);
    }
    (__this->fields).________ = false;
  }
  else {
    if (DAT_1826c4263 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313e0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x313e4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4263 = '\x01';
    }
    lVar8 = FUN_18011e230(MainController_<ClearRows>d__86_TypeInfo);
    *(undefined4 *)(lVar8 + 0x10) = 0;
    *(MainController_o **)(lVar8 + 0x28) = __this;
    *(System_Collections_Generic_List_int__o **)(lVar8 + 0x20) = pSVar7;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar8,0);
  }
  return 0 < (pSVar7->fields)._size;
}


// ==== MainController$$SpawnNextBrick @ 18070fb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__SpawnNextBrick(MainController_o *__this,float time,MethodInfo *method)

{
  intptr_t *piVar1;
  Timer_Task_o *task;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c427a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31464 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c427a = '\x01';
  }
  task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
  piVar1 = Method_MainController_<SpawnNextBrick>b__98_0__;
  (task->fields).super.super.method_ptr = *Method_MainController_<SpawnNextBrick>b__98_0__;
  (task->fields).super.super.method = (intptr_t)piVar1;
  (task->fields).super.super.m_target = (Il2CppObject *)__this;
  Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,time,task,(MethodInfo *)0x0);
  return;
}


// ==== MainController$$ShowEndGame @ 18070fc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__ShowEndGame
               (MainController_o *__this,bool isClassic,bool complete,MethodInfo *method)

{
  Sound_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4254 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4254 = '\x01';
  }
  (__this->fields).gameState = 2;
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 != (Sound_o *)0x0) {
    Sound__Play(__this_00,7,DAT_182365f50,(MethodInfo *)0x0);
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    MainController__UpdatePanels(__this,(MethodInfo *)0x0);
    if ((__this->fields).endGamePanel != (EndGamePanel_o *)0x0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$RandomNextBrick @ 18070fcf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__RandomNextBrick(MainController_o *__this,MethodInfo *method)

{
  Brick_o *pBVar1;
  Brick_o *pBVar2;
  UnityEngine_Vector2_array_array *pUVar3;
  il2cpp_array_size_t iVar4;
  float fVar5;
  uint uVar6;
  int32_t type;
  UnityEngine_Vector2_o UVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  float fVar11;
  float local_res8;
  float fStackX_c;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c4262 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31438 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4262 = '\x01';
  }
  pBVar1 = (__this->fields).nextBrick;
  if (pBVar1 != (Brick_o *)0x0) {
    Brick__DestroyAllPart(pBVar1,(MethodInfo *)0x0);
    pBVar1 = (__this->fields).nextBrick;
    pBVar2 = (__this->fields).next2Brick;
    if ((pBVar2 != (Brick_o *)0x0) && (pBVar1 != (Brick_o *)0x0)) {
      Brick__SpawnBrick(pBVar1,(pBVar2->fields).brickType,false,(MethodInfo *)0x0);
      pBVar1 = (__this->fields).nextBrick;
      if (pBVar1 != (Brick_o *)0x0) {
        UVar7 = Brick__GetCenter(pBVar1,(MethodInfo *)0x0);
        pBVar1 = (__this->fields).nextBrick;
        if (pBVar1 != (Brick_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar9 = (*DAT_1826cdc30)(pBVar1);
          if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Brick_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uVar6 = DAT_182367740;
          fVar5 = DAT_182365e44;
          fVar11 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
          local_res8 = UVar7.fields.x;
          fStackX_c = UVar7.fields.y;
          if (lVar9 != 0) {
            local_48 = CONCAT44((float)((uint)fStackX_c ^ DAT_182367740) * fVar11 * DAT_182365e44,
                                (float)((uint)local_res8 ^ DAT_182367740) * fVar11 * DAT_182365e44);
            local_40 = local_40 & 0xffffffff00000000;
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826ca9c0 = pcVar8;
            }
            (*DAT_1826ca9c0)(lVar9);
            pBVar1 = (__this->fields).next2Brick;
            if (pBVar1 != (Brick_o *)0x0) {
              Brick__DestroyAllPart(pBVar1,(MethodInfo *)0x0);
              pBVar1 = (__this->fields).next2Brick;
              pUVar3 = Brick_TypeInfo->static_fields->BRICK_POS;
              if (pUVar3 != (UnityEngine_Vector2_array_array *)0x0) {
                iVar4 = pUVar3->max_length;
                if (DAT_1826cef00 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cef00 = pcVar8;
                }
                type = (*DAT_1826cef00)(0,(int)iVar4);
                if (pBVar1 != (Brick_o *)0x0) {
                  Brick__SpawnBrick(pBVar1,type,false,(MethodInfo *)0x0);
                  pBVar1 = (__this->fields).next2Brick;
                  if (pBVar1 != (Brick_o *)0x0) {
                    UVar7 = Brick__GetCenter(pBVar1,(MethodInfo *)0x0);
                    pBVar1 = (__this->fields).next2Brick;
                    if (pBVar1 != (Brick_o *)0x0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar8 == (code *)0x0) {
                          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar10,0);
                        }
                        DAT_1826cdc30 = pcVar8;
                      }
                      lVar9 = (*DAT_1826cdc30)(pBVar1);
                      fVar11 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
                      local_res8 = UVar7.fields.x;
                      fStackX_c = UVar7.fields.y;
                      if (lVar9 != 0) {
                        local_48 = CONCAT44((float)((uint)fStackX_c ^ uVar6) * fVar11 * fVar5,
                                            (float)((uint)local_res8 ^ uVar6) * fVar11 * fVar5);
                        local_40 = local_40 & 0xffffffff00000000;
                        if (DAT_1826ca9c0 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar8 == (code *)0x0) {
                            uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826ca9c0 = pcVar8;
                        }
                        (*DAT_1826ca9c0)(lVar9,&local_48);
                        return;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController$$IsPlaying @ 1807100c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainController__IsPlaying(MainController_o *__this,MethodInfo *method)

{
  return (__this->fields).gameState == 0;
}


// ==== MainController$$IsPaused @ 1807100d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainController__IsPaused(MainController_o *__this,MethodInfo *method)

{
  return (__this->fields).gameState == 1;
}


// ==== MainController$$IsEnd @ 1807100e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainController__IsEnd(MainController_o *__this,MethodInfo *method)

{
  return (__this->fields).gameState == 2;
}


// ==== MainController$$get_CurDiff @ 1807100f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MainController__get_CurDiff(MainController_o *__this,MethodInfo *method)

{
  return (__this->fields).currDiff;
}


// ==== MainController$$GetLevelGoal @ 180710100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MainController__GetLevelGoal(MainController_o *__this,int32_t lv,MethodInfo *method)

{
  return (__this->fields).currDiff * 5 + 8;
}


// ==== MainController$$.ctor @ 180710110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController___ctor(MainController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Brick__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4283 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4283 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_Brick__o *)
           FUN_18011e230(System_Collections_Generic_List<Brick>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<Brick>__ctor__);
  (__this->fields).bricks = pSVar1;
  (__this->fields).MaxLevel = 5;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== MainController$$.cctor @ 1807101c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42b7 = '\x01';
  }
  MainController_TypeInfo->static_fields->NUM_COL = 10;
  MainController_TypeInfo->static_fields->LIFT_ROW = 0xc;
  MainController_TypeInfo->static_fields->CONTINUE_COST = 2;
  return;
}


// ==== MainController$$<OnTimeUp>b__57_1 @ 180710260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__<OnTimeUp>b__57_1(MainController_o *__this,MethodInfo *method)

{
  int iVar1;
  
  if (DAT_1826c42b6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31484 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42b6 = '\x01';
  }
  iVar1 = (__this->fields).gameMode;
  if ((((GameMode_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((GameMode_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(GameMode_TypeInfo);
  }
  MainController__ShowEndGame
            (__this,iVar1 == GameMode_TypeInfo->static_fields->CLASSIC_MODE,false,(MethodInfo *)0x0)
  ;
  return;
}


// ==== MainController$$<SpawnNextBrick>b__98_0 @ 180710320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController__<SpawnNextBrick>b__98_0(MainController_o *__this,MethodInfo *method)

{
  Brick_o *pBVar1;
  
  pBVar1 = (__this->fields).nextBrick;
  if (pBVar1 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MainController__SpawnABrick(__this,(pBVar1->fields).brickType,true,(MethodInfo *)0x0);
  MainController__RandomNextBrick(__this,(MethodInfo *)0x0);
  return;
}


// ==== MainController.<>c__DisplayClass57_0$$<OnTimeUp>b__0 @ 180710360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController_<>c__DisplayClass57_0__<OnTimeUp>b__0
               (MainController___c__DisplayClass57_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  MainController_o *pMVar4;
  FrameWork_TimerCallback_o *__this_00;
  int32_t iVar5;
  GameConfig_o *pGVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  pMVar4 = (__this->fields).__4__this;
  if (pMVar4 != (MainController_o *)0x0) {
    piVar1 = &(pMVar4->fields).continueCount;
    *piVar1 = *piVar1 + 1;
    iVar3 = (__this->fields).cost;
    if (DAT_1826c3e0f == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145f0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145f4 + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c3e0f = '\x01';
    }
    iVar5 = CurrencyController__GetBalance((MethodInfo *)0x0);
    if (iVar3 <= iVar5) {
      CurrencyController__SetBalance(iVar5 - iVar3,(MethodInfo *)0x0);
      __this_00 = (FrameWork_TimerCallback_o *)
                  CurrencyController_TypeInfo->static_fields->onBalanceChanged;
      if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      }
    }
    pMVar4 = (__this->fields).__4__this;
    if (pMVar4 != (MainController_o *)0x0) {
      fVar2 = (pMVar4->fields).totalTime;
      pGVar6 = ConfigController__get_Config((MethodInfo *)0x0);
      if (pGVar6 != (GameConfig_o *)0x0) {
        (pMVar4->fields).totalTime = (float)(pGVar6->fields).continueTime + fVar2;
        pMVar4 = (__this->fields).__4__this;
        if (pMVar4 != (MainController_o *)0x0) {
          (pMVar4->fields).warningTime = false;
          pMVar4 = (__this->fields).__4__this;
          if (pMVar4 != (MainController_o *)0x0) {
            (pMVar4->fields).timeUp = false;
            pMVar4 = (__this->fields).__4__this;
            if (pMVar4 != (MainController_o *)0x0) {
              (pMVar4->fields).gameState = 0;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController.<ClearRows>d__86$$MoveNext @ 1807104a0

/* WARNING: Removing unreachable block (ram,0x000180710c4d) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainController_<ClearRows>d__86__MoveNext
               (MainController__ClearRows_d__86_o *__this,MethodInfo *method)

{
  MainController__ClearRows_d__86_Fields *pMVar1;
  int32_t *piVar2;
  float fVar3;
  MainController_o *__this_00;
  Sound_o *__this_01;
  System_Collections_Generic_List_Brick__o *pSVar4;
  Brick_o *pBVar5;
  System_Collections_Generic_List_BrickPart__o *pSVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  UnityEngine_UI_Text_o *pUVar8;
  longlong lVar9;
  int *piVar10;
  int *piVar11;
  char cVar12;
  int32_t iVar13;
  Il2CppObject *pIVar14;
  longlong lVar15;
  undefined8 uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  float fVar22;
  int local_148 [8];
  int *local_128;
  System_Collections_Generic_List_Brick__o *local_120;
  longlong lStack_118;
  undefined8 local_110;
  MainController_o *local_108;
  undefined1 *local_100;
  System_Collections_Generic_List_Brick__o *local_f8;
  longlong lStack_f0;
  Brick_o *local_e8;
  Brick_o *local_e0;
  System_Collections_Generic_List_Brick__o *local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  System_Collections_Generic_List_BrickPart__o *local_a8;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined8 local_98;
  longlong local_90;
  System_Collections_Generic_List_BrickPart__o *local_88;
  longlong lStack_80;
  longlong local_78;
  
  if (DAT_1826c4291 == '\0') {
    local_d8 = (System_Collections_Generic_List_Brick__o *)0x0;
    lStack_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f494 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4291 = '\x01';
  }
  piVar21 = local_148;
  local_128 = local_148;
  local_100 = (undefined1 *)local_148;
  iVar18 = -1;
  pMVar1 = &__this->fields;
  __this_00 = (__this->fields).__4__this;
  local_108 = __this_00;
  if (pMVar1->__1__state == 0) {
    pMVar1->__1__state = -1;
    __this_01 = Sound_TypeInfo->static_fields->instance;
    piVar10 = local_148;
    piVar11 = local_148;
    if (__this_01 != (Sound_o *)0x0) {
      Sound__Play(__this_01,2,DAT_182365f50,(MethodInfo *)0x0);
      pSVar4 = (System_Collections_Generic_List_Brick__o *)(__this->fields).rows;
      piVar10 = local_128;
      piVar11 = (int *)local_100;
      if (pSVar4 != (System_Collections_Generic_List_Brick__o *)0x0) {
        lStack_f0 = (ulonglong)(uint)(pSVar4->fields)._version << 0x20;
        local_e8 = (Brick_o *)0x0;
        lStack_118 = lStack_f0;
        local_110 = 0;
        local_120 = pSVar4;
        local_f8 = pSVar4;
        while (cVar12 = FUN_180003910(&local_120,
                                      Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                     ), piVar21 = local_128, cVar12 != '\0') {
          iVar13 = (int32_t)local_110;
          if (__this_00 == (MainController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar4 = (__this_00->fields).bricks;
          if (pSVar4 == (System_Collections_Generic_List_Brick__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar17 = (pSVar4->fields)._size;
          while (uVar17 = uVar17 - 1, -1 < (int)uVar17) {
            pSVar4 = (__this_00->fields).bricks;
            if (pSVar4 == (System_Collections_Generic_List_Brick__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)(pSVar4->fields)._size <= uVar17) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar17];
            if (pBVar5 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            Brick__RemovePart(pBVar5,iVar13,(MethodInfo *)0x0);
          }
        }
        iVar18 = 0;
        *local_128 = 0x92;
        if (*piVar21 == 0x92) {
          iVar18 = -1;
        }
        piVar10 = local_128;
        piVar11 = (int *)local_100;
        if ((__this_00 != (MainController_o *)0x0) &&
           (pSVar4 = (__this_00->fields).bricks,
           pSVar4 != (System_Collections_Generic_List_Brick__o *)0x0)) {
          lStack_118 = (ulonglong)(uint)(pSVar4->fields)._version << 0x20;
          local_110 = 0;
          lStack_f0 = lStack_118;
          local_e8 = (Brick_o *)0x0;
          local_120 = pSVar4;
          local_f8 = pSVar4;
          while( true ) {
            cVar12 = FUN_180c27ae0(&local_f8);
            if (cVar12 == '\0') {
              piVar21[(longlong)iVar18 + 1] = 0xc6;
              pIVar14 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
              *(undefined4 *)&pIVar14[1].klass = 0x3ecccccd;
              (__this->fields).__2__current = pIVar14;
              pMVar1->__1__state = 1;
              return true;
            }
            if (local_e8 == (Brick_o *)0x0) break;
            Brick__UpdateBorder(local_e8,(MethodInfo *)0x0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
    }
  }
  else {
    if (pMVar1->__1__state != 1) {
      return false;
    }
    pMVar1->__1__state = -1;
    piVar10 = local_148;
    piVar11 = local_148;
    if ((__this_00 != (MainController_o *)0x0) &&
       (pSVar4 = (__this_00->fields).bricks, piVar10 = local_148, piVar11 = local_148,
       pSVar4 != (System_Collections_Generic_List_Brick__o *)0x0)) {
      lStack_118 = (ulonglong)(uint)(pSVar4->fields)._version << 0x20;
      local_110 = 0;
      lStack_f0 = lStack_118;
      local_e8 = (Brick_o *)0x0;
      local_128 = local_148;
      local_120 = pSVar4;
      local_100 = (undefined1 *)local_148;
      local_f8 = pSVar4;
      while (cVar12 = FUN_180c27ae0(&local_f8,
                                    Method_System_Collections_Generic_List_Enumerator<Brick>_MoveNext__
                                   ), cVar12 != '\0') {
        local_e0 = local_e8;
        if (local_e8 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar6 = (local_e8->fields).parts;
        if (pSVar6 == (System_Collections_Generic_List_BrickPart__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uStack_a0 = 0;
        uStack_9c = (pSVar6->fields)._version;
        local_98 = 0;
        lStack_80 = (ulonglong)uStack_9c << 0x20;
        local_78 = 0;
        local_a8 = pSVar6;
        local_88 = pSVar6;
        while( true ) {
          pBVar5 = local_e0;
          cVar12 = FUN_180c27ae0(&local_88);
          lVar9 = local_78;
          piVar21 = local_128;
          if (cVar12 == '\0') break;
          local_90 = local_78;
          if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          fVar3 = *(float *)(local_78 + 0x1c);
          fVar22 = (pBVar5->fields).brickPos.fields.y;
          iVar19 = 0;
          pSVar4 = (System_Collections_Generic_List_Brick__o *)(__this->fields).rows;
          if (pSVar4 == (System_Collections_Generic_List_Brick__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lStack_d0 = (ulonglong)(uint)(pSVar4->fields)._version << 0x20;
          local_c8 = 0;
          lStack_118 = lStack_d0;
          local_110 = 0;
          local_120 = pSVar4;
          local_d8 = pSVar4;
          while (cVar12 = FUN_180003910(&local_120,
                                        Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                       ), cVar12 != '\0') {
            if ((int32_t)local_110 < (int)(fVar3 + fVar22)) {
              iVar19 = iVar19 + 1;
            }
          }
          iVar20 = iVar18 + 1;
          local_128[(longlong)iVar18 + 1] = 0x179;
          if (((iVar20 != -1) && (local_128[iVar20] == 0x179)) && (-1 < iVar20)) {
            iVar20 = iVar18;
          }
          iVar18 = iVar20;
          *(float *)(lVar9 + 0x1c) = *(float *)(lVar9 + 0x1c) - (float)iVar19;
          lVar15 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar9,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          fVar3 = *(float *)(lVar9 + 0x18);
          if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Brick_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(Brick_TypeInfo);
          }
          fVar22 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_b0 = 0;
          local_b8 = fVar22 * fVar3;
          local_b4 = fVar22 * *(float *)(lVar9 + 0x1c);
          UnityEngine_RectTransform__set_anchoredPosition3D(lVar15,&local_b8);
        }
        iVar19 = iVar18 + 1;
        local_128[(longlong)iVar18 + 1] = 0x1df;
        if (((iVar19 != -1) && (local_128[iVar19] == 0x1df)) && (-1 < iVar19)) {
          iVar19 = iVar18;
        }
        iVar18 = iVar19;
        Brick__UpdateCorner(pBVar5,(MethodInfo *)0x0);
      }
      piVar21[(longlong)iVar18 + 1] = 0x202;
      pSVar7 = (__this->fields).rows;
      piVar10 = local_128;
      piVar11 = (int *)local_100;
      if (pSVar7 != (System_Collections_Generic_List_int__o *)0x0) {
        iVar18 = (pSVar7->fields)._size;
        if (iVar18 == 1) {
          iVar19 = 1;
        }
        else if (iVar18 == 2) {
          iVar19 = 3;
        }
        else {
          iVar19 = 8;
          if (iVar18 == 3) {
            iVar19 = 5;
          }
        }
        piVar2 = &(__this_00->fields).clearedLine;
        *piVar2 = *piVar2 + iVar18;
        iVar18 = (__this_00->fields).gameMode;
        if ((((GameMode_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GameMode_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (iVar18 == GameMode_TypeInfo->static_fields->CLASSIC_MODE) {
          MainController__AddScoreClassic(__this_00,iVar19,(MethodInfo *)0x0);
          MainController__SpawnNextBrick(__this_00,DAT_182365d78,(MethodInfo *)0x0);
          (__this_00->fields).________ = false;
          return false;
        }
        iVar18 = (__this_00->fields).gameMode;
        if ((((GameMode_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GameMode_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (iVar18 != GameMode_TypeInfo->static_fields->CHALLENGE_MODE) {
          return false;
        }
        piVar2 = &(__this_00->fields).totalScore;
        *piVar2 = *piVar2 + iVar19;
        iVar13 = (__this_00->fields).totalScore;
        pUVar8 = (__this_00->fields).scoreText;
        uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        System_Number__FormatInt32(iVar13,0,uVar16,0);
        piVar10 = local_128;
        piVar11 = (int *)local_100;
        if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8);
          pBVar5 = (__this_00->fields).staticBrick;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar12 = UnityEngine_Object__op_Inequality(pBVar5);
          if (cVar12 == '\0') {
            (__this_00->fields).________ = false;
            MainController__ShowEndGame(__this_00,false,true,(MethodInfo *)0x0);
            return false;
          }
          iVar13 = MainController__CheckAndFallBricks(__this_00,(MethodInfo *)0x0);
          if (iVar13 == 0) {
            MainController__CheckLiftUp(__this_00,(MethodInfo *)0x0);
            (__this_00->fields).________ = false;
            MainController__SpawnNextBrick(__this_00,DAT_182365d78,(MethodInfo *)0x0);
            return false;
          }
          return false;
        }
      }
    }
  }
  local_100 = (undefined1 *)piVar11;
  local_128 = piVar10;
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController.<ClearRows>d__86$$System.Collections.IEnumerator.Reset @ 180710c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController_<ClearRows>d__86__System_Collections_IEnumerator_Reset
               (MainController__ClearRows_d__86_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c427d == '\0') {
    FUN_18011c880(0x9e93);
    DAT_1826c427d = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_MainController_<ClearRows>d__86_System_Collections_IEnumerator_Reset__)
  ;
}


// ==== MainController.<LiftUp>d__88$$MoveNext @ 180841160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainController_<LiftUp>d__88__MoveNext
               (MainController__LiftUp_d__88_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  MainController_o *pMVar3;
  char cVar4;
  Il2CppObject *pIVar5;
  System_Collections_Generic_List_Brick__o *local_40;
  longlong lStack_38;
  undefined8 local_30;
  System_Collections_Generic_List_Brick__o *local_28;
  longlong lStack_20;
  Brick_o *local_18;
  
  if (DAT_1826c4a2c == '\0') {
    local_40 = (System_Collections_Generic_List_Brick__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd0c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a2c = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pMVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar5[1].klass = 0x3e4ccccd;
    (__this->fields).__2__current = pIVar5;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    if ((pMVar3 == (MainController_o *)0x0) ||
       (local_28 = (pMVar3->fields).bricks,
       local_28 == (System_Collections_Generic_List_Brick__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lStack_38 = (ulonglong)(uint)(local_28->fields)._version << 0x20;
    local_30 = 0;
    lStack_20 = lStack_38;
    local_18 = (Brick_o *)0x0;
    local_40 = local_28;
    while (cVar4 = FUN_180c27ae0(&local_28), cVar4 != '\0') {
      if (local_18 == (Brick_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (__this->fields).row;
      fVar1 = (local_18->fields).brickPos.fields.y;
      (local_18->fields).brickPos.fields.x = (local_18->fields).brickPos.fields.x;
      (local_18->fields).brickPos.fields.y = (float)iVar2 + fVar1;
      Brick__UpdateAnchoredPos(local_18,(MethodInfo *)0x0);
    }
  }
  return false;
}


// ==== MainController.<LiftUp>d__88$$System.Collections.IEnumerator.Reset @ 1808412f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController_<LiftUp>d__88__System_Collections_IEnumerator_Reset
               (MainController__LiftUp_d__88_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4a24 == '\0') {
    FUN_18011c880(0x9fa2);
    DAT_1826c4a24 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_MainController_<LiftUp>d__88_System_Collections_IEnumerator_Reset__);
}


// ==== MainController.<OnTimeUp>d__57$$MoveNext @ 180841340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainController_<OnTimeUp>d__57__MoveNext
               (MainController__OnTimeUp_d__57_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  MainController_o *__this_00;
  System_Int32_array *pSVar5;
  DialogController_o *pDVar6;
  UnityEngine_GameObject_o *obj;
  il2cpp_array_size_t iVar7;
  undefined8 *puVar8;
  int32_t iVar9;
  void *pvVar10;
  GameConfig_o *pGVar11;
  Dialog_c *pDVar12;
  void *pvVar13;
  Dialog_o *dialog;
  System_String_o *value;
  Il2CppObject *pIVar14;
  undefined8 uVar15;
  
  if (DAT_1826c4a22 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5002c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a22 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  if (1 < (uint)(__this->fields).__1__state) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (__this_00 != (MainController_o *)0x0) {
    if (((__this_00->fields).________ != false) ||
       (iVar2 = (__this_00->fields).gameState, iVar2 == 1)) {
      pIVar14 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar14[1].klass = 0x3dcccccd;
      (__this->fields).__2__current = pIVar14;
      (__this->fields).__1__state = 1;
      return true;
    }
    if (iVar2 != 0) {
      return false;
    }
    pvVar10 = (void *)FUN_18011e230();
    if (pvVar10 != (void *)0x0) {
      *(MainController_o **)((longlong)pvVar10 + 0x18) = __this_00;
      pGVar11 = ConfigController__get_Config((MethodInfo *)0x0);
      if ((pGVar11 != (GameConfig_o *)0x0) &&
         (pSVar5 = (pGVar11->fields).rubyCostToContinue, pSVar5 != (System_Int32_array *)0x0)) {
        iVar7 = pSVar5->max_length;
        pGVar11 = ConfigController__get_Config((MethodInfo *)0x0);
        if ((pGVar11 != (GameConfig_o *)0x0) &&
           (pSVar5 = (pGVar11->fields).rubyCostToContinue, pSVar5 != (System_Int32_array *)0x0)) {
          uVar3 = (__this_00->fields).continueCount;
          if ((uint)pSVar5->max_length <= uVar3) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          *(int32_t *)((longlong)pvVar10 + 0x10) = pSVar5->m_Items[(int)uVar3];
          iVar9 = CurrencyController__GetBalance((MethodInfo *)0x0);
          if ((iVar9 < *(int *)((longlong)pvVar10 + 0x10)) ||
             ((int)iVar7 <= (__this_00->fields).continueCount)) {
            iVar2 = (__this_00->fields).gameMode;
            if ((((GameMode_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((GameMode_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(GameMode_TypeInfo);
            }
            MainController__ShowEndGame
                      (__this_00,iVar2 == GameMode_TypeInfo->static_fields->CLASSIC_MODE,false,
                       (MethodInfo *)0x0);
            return false;
          }
          pDVar12 = (Dialog_c *)FUN_18011e230(System_Action_TypeInfo);
          puVar8 = Method_MainController_<>c__DisplayClass57_0_<OnTimeUp>b__0__;
          (pDVar12->_1).name = (char *)*Method_MainController_<>c__DisplayClass57_0_<OnTimeUp>b__0__
          ;
          *(undefined8 **)&(pDVar12->_1).byval_arg.bits = puVar8;
          (pDVar12->_1).byval_arg.data = pvVar10;
          pvVar13 = (void *)FUN_18011e230(System_Action_TypeInfo);
          puVar8 = Method_MainController_<OnTimeUp>b__57_1__;
          *(undefined8 *)((longlong)pvVar13 + 0x10) = *Method_MainController_<OnTimeUp>b__57_1__;
          *(undefined8 **)((longlong)pvVar13 + 0x28) = puVar8;
          *(MainController_o **)((longlong)pvVar13 + 0x20) = __this_00;
          (__this_00->fields).gameState = 1;
          pDVar6 = DialogController_TypeInfo->static_fields->instance;
          if ((pDVar6 != (DialogController_o *)0x0) &&
             (dialog = DialogController__GetDialog(pDVar6,8,(MethodInfo *)0x0),
             dialog != (Dialog_o *)0x0)) {
            bVar1 = (ContinueDialog_TypeInfo->_2).typeHierarchyDepth;
            if (((dialog->klass->_2).typeHierarchyDepth < bVar1) ||
               ((dialog->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)ContinueDialog_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90(dialog,ContinueDialog_TypeInfo);
            }
            obj = (dialog->fields).message;
            uVar4 = *(undefined4 *)((longlong)pvVar10 + 0x10);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            value = (System_String_o *)System_Number__FormatInt32(uVar4,0);
            CExtension__SetText(obj,value,(MethodInfo *)0x0);
            dialog[1].klass = pDVar12;
            dialog[1].monitor = pvVar13;
            pDVar6 = DialogController_TypeInfo->static_fields->instance;
            if (pDVar6 != (DialogController_o *)0x0) {
              DialogController__ShowDialog(pDVar6,dialog,1,(MethodInfo *)0x0);
              return false;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainController.<OnTimeUp>d__57$$System.Collections.IEnumerator.Reset @ 180841650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainController_<OnTimeUp>d__57__System_Collections_IEnumerator_Reset
               (MainController__OnTimeUp_d__57_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c49e3 == '\0') {
    FUN_18011c880(0xa006);
    DAT_1826c49e3 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_MainController_<OnTimeUp>d__57_System_Collections_IEnumerator_Reset__);
}


