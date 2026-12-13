// ==== AchievementContext$$Init @ 1805487e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementContext__Init
               (AchievementContext_o *__this,AchievementPanel_o *panel,MethodInfo *method)

{
  (__this->fields).achPane = panel;
  return;
}


// ==== AchievementContext$$RefreshInfo @ 1805487f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementContext__RefreshInfo
               (AchievementContext_o *__this,GameAchievementInfo_o *info,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Sprite_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  Il2CppClass *pIVar6;
  Il2CppClass *pIVar7;
  void *pvVar8;
  UnityEngine_UI_Button_o *pUVar9;
  intptr_t *piVar10;
  char cVar11;
  int iVar12;
  GameAchievement_o *pGVar13;
  code *pcVar14;
  longlong lVar15;
  UnityEngine_GameObject_o *pUVar16;
  System_String_o *pSVar17;
  System_Action_Sprite__o *action;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  System_String_o *pSVar20;
  undefined8 uVar21;
  uint16_t *puVar22;
  int iVar23;
  bool bVar24;
  uint16_t *puVar25;
  
  if (DAT_1826c37fe == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37fe = '\x01';
  }
  pSVar20 = string_TypeInfo->static_fields->Empty;
  if ((info != (GameAchievementInfo_o *)0x0) &&
     (pGVar13 = GameAchievementInfo__get_Config(info,(MethodInfo *)0x0),
     pGVar13 != (GameAchievement_o *)0x0)) {
    if ((pGVar13->fields).RewardType == 1) {
      pSVar20 = STR_cjtj_tb01_2708998;
    }
    else {
      pGVar13 = GameAchievementInfo__get_Config(info,(MethodInfo *)0x0);
      if (pGVar13 == (GameAchievement_o *)0x0) goto LAB_180548f77;
      if ((pGVar13->fields).RewardType == 2) {
        pSVar20 = STR_cjtj_tb02_27089c8;
      }
      else {
        pGVar13 = GameAchievementInfo__get_Config(info,(MethodInfo *)0x0);
        if (pGVar13 == (GameAchievement_o *)0x0) goto LAB_180548f77;
        if ((pGVar13->fields).RewardType == 3) {
          pSVar20 = STR_cjtj_tb03_2708be8;
        }
      }
    }
    iVar23 = 0;
    while (pUVar1 = (__this->fields).startTransform, pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar14 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826ca918 = pcVar14;
      }
      iVar12 = (*DAT_1826ca918)(pUVar1);
      if (iVar12 <= iVar23) {
        pUVar2 = (__this->fields).head;
        if ((pUVar2 != (UnityEngine_UI_Image_o *)0x0) &&
           (pUVar3 = (pUVar2->fields).m_Sprite, pUVar3 != (UnityEngine_Sprite_o *)0x0)) {
          pSVar17 = (System_String_o *)UnityEngine_Object__get_name(pUVar3,0);
          if (pSVar17 == pSVar20) goto LAB_180548ab9;
          if (((pSVar17 == (System_String_o *)0x0) || (pSVar20 == (System_String_o *)0x0)) ||
             (iVar23 = (pSVar17->fields).m_stringLength, iVar23 != (pSVar20->fields).m_stringLength)
             ) goto LAB_180548a5c;
          puVar22 = &(pSVar17->fields).m_firstChar;
          puVar25 = &(pSVar20->fields).m_firstChar;
          goto joined_r0x0001805489fb;
        }
        break;
      }
      pGVar13 = GameAchievementInfo__get_Config(info,(MethodInfo *)0x0);
      if (pGVar13 == (GameAchievement_o *)0x0) break;
      pUVar1 = (__this->fields).startTransform;
      if (iVar23 < (pGVar13->fields).StarLevel) {
        if ((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
           (lVar15 = UnityEngine_Transform__GetChild(pUVar1,iVar23), lVar15 == 0)) break;
        bVar24 = true;
      }
      else {
        if ((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
           (lVar15 = UnityEngine_Transform__GetChild(pUVar1,iVar23), lVar15 == 0)) break;
        bVar24 = false;
      }
      pUVar16 = (UnityEngine_GameObject_o *)
                UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar15,0);
      Extension__SetVisable(pUVar16,bVar24,(MethodInfo *)0x0);
      iVar23 = iVar23 + 1;
    }
  }
  goto LAB_180548f77;
joined_r0x0001805489fb:
  if (iVar23 < 0xc) goto LAB_180548a38;
  if (((*(longlong *)puVar22 != *(longlong *)puVar25) ||
      (*(longlong *)(puVar22 + 4) != *(longlong *)(puVar25 + 4))) ||
     (*(longlong *)(puVar22 + 8) != *(longlong *)(puVar25 + 8))) {
    bVar24 = false;
    goto LAB_180548a58;
  }
  puVar22 = puVar22 + 0xc;
  puVar25 = puVar25 + 0xc;
  iVar23 = iVar23 + -0xc;
  goto joined_r0x0001805489fb;
LAB_180548a38:
  if (0 < iVar23) {
    lVar15 = (longlong)puVar25 - (longlong)puVar22;
    do {
      if (*(int *)puVar22 != *(int *)((longlong)puVar22 + lVar15)) break;
      puVar22 = puVar22 + 2;
      iVar23 = iVar23 + -2;
    } while (0 < iVar23);
  }
  bVar24 = iVar23 < 1;
LAB_180548a58:
  if (!bVar24) {
LAB_180548a5c:
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_180548f77;
    __this_00 = (pFVar4->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar10 = Method_AchievementContext_<RefreshInfo>b__9_0__;
    (action->fields).super.super.method_ptr = *Method_AchievementContext_<RefreshInfo>b__9_0__;
    (action->fields).super.super.method = (intptr_t)piVar10;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 == (ResTools_o *)0x0) goto LAB_180548f77;
    ResTools__LoadSprite(__this_00,pSVar20,action,(MethodInfo *)0x0);
  }
LAB_180548ab9:
  pUVar5 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  pGVar13 = GameAchievementInfo__get_Config(info,(MethodInfo *)0x0);
  if ((pGVar13 != (GameAchievement_o *)0x0) &&
     (pSVar20 = (pGVar13->fields).title, pSVar19 != (System_Object_array *)0x0)) {
    if (pSVar20 != (System_String_o *)0x0) {
      pIVar6 = (((pSVar19->obj).klass)->_1).element_class;
      pIVar7 = (Il2CppClass *)pSVar20->klass;
      cVar11 = FUN_180110520(pIVar6,pIVar7);
      if (cVar11 == '\0') {
        if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_180548f94:
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if (((((((pIVar6->_2).flags & 0x20) == 0) &&
              (cVar11 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2), cVar11 != '\x13')) &&
             (cVar11 != '\x1e')) ||
            ((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
             (*(longlong *)((longlong)pvVar8 + 0x28) == 0)))) ||
           (lVar15 = FUN_180137c50(pSVar20), lVar15 == 0)) {
          pSVar17 = (System_String_o *)0x0;
          if (pIVar6 == DAT_1826be1d8) {
            pSVar17 = pSVar20;
          }
          if (pSVar17 == (System_String_o *)0x0) goto LAB_180548f94;
        }
      }
    }
    if ((int)pSVar19->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar19->m_Items[0] = (Il2CppObject *)pSVar20;
    if (pLVar18 != (LanguageTools_o *)0x0) {
      pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
      uVar21 = System_String__Concat(STR___270aa70,pSVar20,STR___270a6b0,0);
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,uVar21);
        pUVar5 = (__this->fields).Desc;
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
        pGVar13 = GameAchievementInfo__get_Config(info,(MethodInfo *)0x0);
        if ((pGVar13 != (GameAchievement_o *)0x0) &&
           (pSVar20 = (pGVar13->fields).Info, pSVar19 != (System_Object_array *)0x0)) {
          if (pSVar20 != (System_String_o *)0x0) {
            pIVar6 = (((pSVar19->obj).klass)->_1).element_class;
            pIVar7 = (Il2CppClass *)pSVar20->klass;
            cVar11 = FUN_180110520(pIVar6,pIVar7);
            if (cVar11 == '\0') {
              if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_180548fb4:
                uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              if ((((((pIVar6->_2).flags & 0x20) == 0) &&
                   (cVar11 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2), cVar11 != '\x13'
                   )) && (cVar11 != '\x1e')) ||
                 (((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
                   (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
                  (lVar15 = FUN_180137c50(pSVar20), lVar15 == 0)))) {
                pSVar17 = (System_String_o *)0x0;
                if (pIVar6 == DAT_1826be1d8) {
                  pSVar17 = pSVar20;
                }
                if (pSVar17 == (System_String_o *)0x0) goto LAB_180548fb4;
              }
            }
          }
          if ((int)pSVar19->max_length == 0) {
            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          pSVar19->m_Items[0] = (Il2CppObject *)pSVar20;
          if ((pLVar18 != (LanguageTools_o *)0x0) &&
             (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
             pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar20);
            pUVar5 = (__this->fields).UnLockDesc;
            pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
            pGVar13 = GameAchievementInfo__get_Config(info,(MethodInfo *)0x0);
            if ((pGVar13 != (GameAchievement_o *)0x0) &&
               (pSVar20 = (pGVar13->fields).Condition, pSVar19 != (System_Object_array *)0x0)) {
              if (pSVar20 != (System_String_o *)0x0) {
                pIVar6 = (((pSVar19->obj).klass)->_1).element_class;
                pIVar7 = (Il2CppClass *)pSVar20->klass;
                cVar11 = FUN_180110520(pIVar6,pIVar7);
                if (cVar11 == '\0') {
                  if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_180548fd4:
                    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar21,0);
                  }
                  if ((((((pIVar6->_2).flags & 0x20) == 0) &&
                       (cVar11 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2),
                       cVar11 != '\x13')) && (cVar11 != '\x1e')) ||
                     (((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
                      (lVar15 = FUN_180137c50(pSVar20), lVar15 == 0)))) {
                    pSVar17 = (System_String_o *)0x0;
                    if (pIVar6 == DAT_1826be1d8) {
                      pSVar17 = pSVar20;
                    }
                    if (pSVar17 == (System_String_o *)0x0) goto LAB_180548fd4;
                  }
                }
              }
              if ((int)pSVar19->max_length == 0) {
                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              pSVar19->m_Items[0] = (Il2CppObject *)pSVar20;
              if ((pLVar18 != (LanguageTools_o *)0x0) &&
                 (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
                 pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar20);
                pUVar5 = (__this->fields).AchieveReward;
                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                pGVar13 = GameAchievementInfo__get_Config(info,(MethodInfo *)0x0);
                if ((pGVar13 != (GameAchievement_o *)0x0) &&
                   (pSVar20 = (pGVar13->fields).Reward, pSVar19 != (System_Object_array *)0x0)) {
                  if (pSVar20 != (System_String_o *)0x0) {
                    pIVar6 = (((pSVar19->obj).klass)->_1).element_class;
                    pIVar7 = (Il2CppClass *)pSVar20->klass;
                    cVar11 = FUN_180110520(pIVar6,pIVar7);
                    if (cVar11 == '\0') {
                      if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_180548ff4:
                        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      if (((((((pIVar6->_2).flags & 0x20) == 0) &&
                            (cVar11 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2),
                            cVar11 != '\x13')) && (cVar11 != '\x1e')) ||
                          ((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar8 + 0x28) == 0)))) ||
                         (lVar15 = FUN_180137c50(pSVar20), lVar15 == 0)) {
                        pSVar17 = (System_String_o *)0x0;
                        if (pIVar6 == DAT_1826be1d8) {
                          pSVar17 = pSVar20;
                        }
                        if (pSVar17 == (System_String_o *)0x0) goto LAB_180548ff4;
                      }
                    }
                  }
                  if ((int)pSVar19->max_length == 0) {
                    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar21,0);
                  }
                  pSVar19->m_Items[0] = (Il2CppObject *)pSVar20;
                  if ((pLVar18 != (LanguageTools_o *)0x0) &&
                     (LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
                     pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
                    pUVar9 = (__this->fields).unlockBtn;
                    if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar14 == (code *)0x0) {
                          uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar21,0);
                        }
                        DAT_1826cda70 = pcVar14;
                      }
                      pUVar16 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar9);
                      Extension__SetVisable(pUVar16,false,(MethodInfo *)0x0);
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
LAB_180548f77:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AchievementContext$$<RefreshInfo>b__9_0 @ 180549020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementContext__<RefreshInfo>b__9_0
               (AchievementContext_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c381b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3cc + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c381b = '\x01';
  }
  pUVar1 = (__this->fields).head;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).head;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
  }
  return;
}


