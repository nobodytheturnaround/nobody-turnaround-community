// ==== MainMovingShowDetail$$Start @ 180843d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail__Start(MainMovingShowDetail_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a0d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3154c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a0d = '\x01';
  }
  pUVar1 = (__this->fields).completemovingBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).completemovingBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((MainMovingShowDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MainMovingShowDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = MainMovingShowDetail_<>c_TypeInfo->static_fields->__9__8_0;
      if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((MainMovingShowDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((MainMovingShowDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)MainMovingShowDetail_<>c_TypeInfo->static_fields->__9;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_MainMovingShowDetail_<>c_<Start>b__8_0__;
        (pUVar5->fields).super.super.method_ptr = *Method_MainMovingShowDetail_<>c_<Start>b__8_0__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = pIVar3;
        MainMovingShowDetail_<>c_TypeInfo->static_fields->__9__8_0 = pUVar5;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMovingShowDetail$$NoticeAddMovingDisPlay @ 180843ea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail__NoticeAddMovingDisPlay
               (MainMovingShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  CurMovinginfo_o *pCVar4;
  UnityEngine_Transform_o *pUVar5;
  MovingConfig_o *pMVar6;
  FrameWork_SceneManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar7;
  undefined8 *puVar8;
  UnityEngine_UI_Button_o *pUVar9;
  UnityEngine_UI_Text_o *pUVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
  int32_t iVar14;
  int32_t iVar15;
  longlong lVar16;
  code *pcVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong *plVar22;
  LanguageTools_o *pLVar23;
  System_Object_array *pSVar24;
  System_String_o *pSVar25;
  UnityEngine_GameObject_o *pUVar26;
  Il2CppObject *pIVar27;
  undefined4 *puVar28;
  undefined8 local_res20;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (DAT_1826c4a45 == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31534 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a45 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_180844cd3;
  pCVar4 = (pFVar3->fields).curholdmovingData;
  pUVar26 = (__this->fields).movingdisplay;
  pUVar5 = (__this->fields).movingparent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar16 = UnityEngine_Object__Instantiate<object>
                     (pUVar26,pUVar5,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar16 == 0) goto LAB_180844cd3;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar17 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826ccce0 = pcVar17;
  }
  (*DAT_1826ccce0)(lVar16,1);
  if ((pCVar4 == (CurMovinginfo_o *)0x0) ||
     (pMVar6 = (pCVar4->fields).config, pMVar6 == (MovingConfig_o *)0x0)) goto LAB_180844cd3;
  iVar1 = (pMVar6->fields).time;
  local_res20._0_4_ = iVar1 / 0xe10;
  uVar18 = FUN_18011de60(int_TypeInfo,&local_res20);
  uVar20 = STR__0_D2__2732790;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  FUN_181694ea0(&local_88,uVar18);
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = (undefined4)uStack_80;
  uStack_5c = uStack_80._4_4_;
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  uVar18 = System_String__FormatHelper(0,uVar20,&local_68,0);
  local_res20 = CONCAT44(local_res20._4_4_,(iVar1 % 0xe10) / 0x3c);
  uVar19 = FUN_18011de60(int_TypeInfo,&local_res20);
  uVar20 = STR__0_D2__2732790;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  FUN_181694ea0(&local_88,uVar19);
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = (undefined4)uStack_80;
  uStack_5c = uStack_80._4_4_;
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  uVar20 = System_String__FormatHelper(0,uVar20,&local_68,0);
  local_res20 = System_String__Concat(uVar18,STR___26dba48,uVar20,0);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar17 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar17;
  }
  lVar21 = (*DAT_1826cbf40)(lVar16);
  if ((lVar21 == 0) || (lVar21 = UnityEngine_Transform__Find(lVar21,STR_Text_2712788), lVar21 == 0))
  goto LAB_180844cd3;
  plVar22 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pMVar6 = (pCVar4->fields).config;
  if ((pMVar6 == (MovingConfig_o *)0x0) ||
     (pSVar25 = (pMVar6->fields).placeName, pSVar24 == (System_Object_array *)0x0))
  goto LAB_180844cd3;
  if ((pSVar25 != (System_String_o *)0x0) &&
     (lVar21 = FUN_18011e180(pSVar25,(((pSVar24->obj).klass)->_1).element_class), lVar21 == 0)) {
    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  if ((int)pSVar24->max_length == 0) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pSVar24->m_Items[0] = (Il2CppObject *)pSVar25;
  if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180844cd3;
  pSVar25 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
  uVar20 = System_String__Concat(pSVar25,STR___2705950,local_res20,STR___27058c8,0);
  if (plVar22 == (longlong *)0x0) goto LAB_180844cd3;
  (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar20);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180844cd3;
  __this_00 = (pFVar2->fields).m_SceneManager;
  pMVar6 = (pCVar4->fields).config;
  if ((pMVar6 == (MovingConfig_o *)0x0) || (__this_00 == (FrameWork_SceneManager_o *)0x0))
  goto LAB_180844cd3;
  pUVar26 = FrameWork_SceneManager__GetMovingObjByID
                      (__this_00,(pMVar6->fields).placeID,(MethodInfo *)0x0);
  (__this->fields).movingtargetObj = pUVar26;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar17 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cda70 = pcVar17;
  }
  lVar21 = (*DAT_1826cda70)(__this);
  if (lVar21 == 0) goto LAB_180844cd3;
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar17 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cc9b8 = pcVar17;
  }
  cVar13 = (*DAT_1826cc9b8)(lVar21);
  if (cVar13 == '\0') {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar17 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar17;
    }
    lVar21 = (*DAT_1826cbf40)(lVar16);
    if (((lVar21 != 0) &&
        (lVar21 = UnityEngine_Transform__Find(lVar21,STR_Text_2712788,0), lVar21 != 0)) &&
       (plVar22 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar21,Method_UnityEngine_Component_GetComponent<Text>__),
       plVar22 != (longlong *)0x0)) {
      puVar28 = (undefined4 *)
                (**(code **)(*plVar22 + 0x290))(&local_88,plVar22,*(undefined8 *)(*plVar22 + 0x298))
      ;
      uVar11 = *puVar28;
      lVar21 = (**(code **)(*plVar22 + 0x290))(&local_88,plVar22,*(undefined8 *)(*plVar22 + 0x298));
      uVar12 = *(undefined4 *)(lVar21 + 4);
      lVar21 = (**(code **)(*plVar22 + 0x290))(&local_88,plVar22,*(undefined8 *)(*plVar22 + 0x298));
      local_88 = CONCAT44(uVar12,uVar11);
      uStack_80 = CONCAT44(0x3f800000,*(undefined4 *)(lVar21 + 8));
      (**(code **)(*plVar22 + 0x2a0))(plVar22,&local_88,*(undefined8 *)(*plVar22 + 0x2a8));
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar17 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826cbf40 = pcVar17;
      }
      lVar21 = (*DAT_1826cbf40)(lVar16);
      if (((lVar21 != 0) &&
          (lVar21 = UnityEngine_Transform__Find(lVar21,STR_db_272a5c8,0), lVar21 != 0)) &&
         (lVar21 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar21,Method_UnityEngine_Component_GetComponent<Image>__),
         lVar21 != 0)) {
        UnityEngine_UI_Image__set_fillAmount(lVar21,DAT_182365f50,0);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar17 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cbf40 = pcVar17;
        }
        lVar21 = (*DAT_1826cbf40)(lVar16);
        if (((lVar21 != 0) &&
            (lVar21 = UnityEngine_Transform__Find(lVar21,STR_Taskicon_272a710,0), lVar21 != 0)) &&
           (plVar22 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar21,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar22 != (longlong *)0x0)) {
          local_88 = CONCAT44(_UNK_182367634,_DAT_182367630);
          uStack_80 = CONCAT44(_UNK_18236763c,_UNK_182367638);
          (**(code **)(*plVar22 + 0x2a0))(plVar22,&local_88,*(undefined8 *)(*plVar22 + 0x2a8));
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar17 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cbf40 = pcVar17;
          }
          lVar21 = (*DAT_1826cbf40)(lVar16);
          if (lVar21 != 0) {
            local_88 = (ulonglong)DAT_182366af8 << 0x20;
            uStack_80 = uStack_80 & 0xffffffff00000000;
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar17 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar17 == (code *)0x0) {
                uVar20 = FUN_180116240(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826ca9c0 = pcVar17;
            }
            (*DAT_1826ca9c0)(lVar21,&local_88);
            pSVar7 = (__this->fields).movingShowDic;
            pMVar6 = (pCVar4->fields).config;
            if ((pMVar6 != (MovingConfig_o *)0x0) &&
               (pSVar7 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)) {
              puVar8 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_GameObject>_Add__ +
                            0x18) + 0xc0) + 0x90);
              (*(code *)*puVar8)(pSVar7,(pMVar6->fields).placeID,lVar16,2,puVar8);
              return;
            }
          }
        }
      }
    }
    goto LAB_180844cd3;
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar17 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar17;
  }
  lVar21 = (*DAT_1826cbf40)(lVar16);
  if ((lVar21 == 0) ||
     (lVar21 = UnityEngine_Transform__Find(lVar21,STR_Text_2712788,0), lVar21 == 0))
  goto LAB_180844cd3;
  uVar20 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
  uVar12 = DAT_182365f50;
  uVar20 = DG_Tweening_DOTweenModuleUI__DOFade(uVar20,DAT_182365f50,DAT_182365db4,0);
  uVar11 = DAT_182365d78;
  lVar21 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                     (uVar20,DAT_182365d78,
                      Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                     );
  if ((lVar21 != 0) && ((*(char *)(lVar21 + 0xe8) != '\0' && (*(char *)(lVar21 + 0x100) == '\0'))))
  {
    *(undefined1 *)(lVar21 + 0x9c) = 1;
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar17 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar17;
  }
  lVar21 = (*DAT_1826cbf40)(lVar16);
  if ((lVar21 == 0) || (lVar21 = UnityEngine_Transform__Find(lVar21,STR_db_272a5c8,0), lVar21 == 0))
  goto LAB_180844cd3;
  uVar20 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar21,Method_UnityEngine_Component_GetComponent<Image>__);
  uVar20 = DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar20,uVar12,uVar11,0);
  lVar21 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                     (uVar20,DAT_182365db4,
                      Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<float,_float,_FloatOptions>>__
                     );
  if ((lVar21 != 0) && ((*(char *)(lVar21 + 0xe8) != '\0' && (*(char *)(lVar21 + 0x100) == '\0'))))
  {
    *(undefined1 *)(lVar21 + 0x9c) = 1;
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar17 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar17;
  }
  lVar21 = (*DAT_1826cbf40)(lVar16);
  if ((lVar21 == 0) ||
     (lVar21 = UnityEngine_Transform__Find(lVar21,STR_Taskicon_272a710,0), lVar21 == 0))
  goto LAB_180844cd3;
  local_88 = 0;
  uStack_80 = CONCAT44(uStack_80._4_4_,0x3f800000);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar17 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cae70 = pcVar17;
  }
  (*DAT_1826cae70)(lVar21,&local_88);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar17 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar17;
  }
  lVar21 = (*DAT_1826cbf40)(lVar16);
  if (lVar21 == 0) goto LAB_180844cd3;
  uVar20 = UnityEngine_Transform__Find(lVar21,STR_Taskicon_272a710,0);
  lVar21 = DG_Tweening_ShortcutExtensions__DOScale(uVar20,uVar12,uVar11,0);
  if (lVar21 != 0) {
    if (*(char *)(lVar21 + 0xe8) == '\0') {
      if (lVar21 == 0) goto LAB_18084454a;
    }
    else {
      *(undefined4 *)(lVar21 + 0xb4) = 0x1b;
      *(undefined8 *)(lVar21 + 0xb8) = 0;
    }
    if ((*(char *)(lVar21 + 0xe8) != '\0') && (*(char *)(lVar21 + 0x100) == '\0')) {
      *(undefined1 *)(lVar21 + 0x9c) = 1;
    }
  }
LAB_18084454a:
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar17 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar17;
  }
  lVar21 = (*DAT_1826cbf40)(lVar16);
  if ((lVar21 != 0) &&
     (lVar21 = UnityEngine_Transform__Find(lVar21,STR_Taskicon_272a710,0), lVar21 != 0)) {
    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar21,Method_UnityEngine_Component_GetComponent<Image>__);
    lVar21 = DG_Tweening_DOTweenModuleUI__DOFade(uVar20,uVar12,uVar11,0);
    if ((lVar21 != 0) && ((*(char *)(lVar21 + 0xe8) != '\0' && (*(char *)(lVar21 + 0x100) == '\0')))
       ) {
      *(undefined1 *)(lVar21 + 0x9c) = 1;
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar17 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar17;
    }
    lVar21 = (*DAT_1826cbf40)(lVar16);
    if (lVar21 != 0) {
      local_88 = (ulonglong)DAT_182366b24 << 0x20;
      uStack_80 = uStack_80 & 0xffffffff00000000;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar20 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ca9c0 = pcVar17;
      }
      (*DAT_1826ca9c0)(lVar21,&local_88);
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar17 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826cbf40 = pcVar17;
      }
      uVar20 = (*DAT_1826cbf40)(lVar16);
      uVar11 = DAT_182365e44;
      lVar21 = DG_Tweening_ShortcutExtensions__DOLocalMoveY(uVar20,DAT_182366af8,DAT_182365e44,0,0);
      if ((lVar21 != 0) && (*(char *)(lVar21 + 0xe8) != '\0')) {
        *(undefined4 *)(lVar21 + 0xb4) = 0x1b;
        *(undefined8 *)(lVar21 + 0xb8) = 0;
      }
      lVar21 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                         (lVar21,uVar11,
                          Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Vector3,_Vector3,_VectorOptions>>__
                         );
      if (((lVar21 != 0) && (*(char *)(lVar21 + 0xe8) != '\0')) &&
         (*(char *)(lVar21 + 0x100) == '\0')) {
        *(undefined1 *)(lVar21 + 0x9c) = 1;
      }
      pSVar7 = (__this->fields).movingShowDic;
      pMVar6 = (pCVar4->fields).config;
      if ((pMVar6 != (MovingConfig_o *)0x0) &&
         (pSVar7 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)) {
        puVar8 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_GameObject>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar8)(pSVar7,(pMVar6->fields).placeID,lVar16,2,puVar8);
        pUVar9 = (__this->fields).completemovingBtn;
        if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar17 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cda70 = pcVar17;
          }
          lVar16 = (*DAT_1826cda70)(pUVar9);
          if (lVar16 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar17 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826ccce0 = pcVar17;
            }
            (*DAT_1826ccce0)(lVar16,1);
            pUVar10 = (__this->fields).movingTips;
            if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar17 == (code *)0x0) {
                  uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar20,0);
                }
                DAT_1826cda70 = pcVar17;
              }
              lVar16 = (*DAT_1826cda70)(pUVar10);
              if (lVar16 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar17 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar17 == (code *)0x0) {
                    uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar20,0);
                  }
                  DAT_1826ccce0 = pcVar17;
                }
                (*DAT_1826ccce0)(lVar16);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar3 = (pFVar2->fields).m_PlayerManager,
                   pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                  iVar14 = FrameWork_PlayerManager__get_physiqueLevel(pFVar3,(MethodInfo *)0x0);
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar3 = (pFVar2->fields).m_PlayerManager,
                     pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                    iVar15 = FrameWork_PlayerManager__get_physiqueLevel(pFVar3,(MethodInfo *)0x0);
                    pUVar10 = (__this->fields).movingTips;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                    if (pSVar24 != (System_Object_array *)0x0) {
                      if ((STR_________________0___________1____270e8a0 != (Il2CppObject *)0x0) &&
                         (lVar16 = FUN_18011e180(STR_________________0___________1____270e8a0,
                                                 (((pSVar24->obj).klass)->_1).element_class),
                         lVar16 == 0)) {
                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if ((int)pSVar24->max_length == 0) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      pSVar24->m_Items[0] = STR_________________0___________1____270e8a0;
                      local_res20 = CONCAT44(local_res20._4_4_,iVar14 * 10 + -10);
                      pIVar27 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
                      if ((pIVar27 != (Il2CppObject *)0x0) &&
                         (lVar16 = FUN_18011e180(pIVar27,(((pSVar24->obj).klass)->_1).element_class)
                         , lVar16 == 0)) {
                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if ((uint)pSVar24->max_length < 2) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      pSVar24->m_Items[1] = pIVar27;
                      local_res20 = CONCAT44(local_res20._4_4_,iVar15 * 10);
                      pIVar27 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
                      if ((pIVar27 != (Il2CppObject *)0x0) &&
                         (lVar16 = FUN_18011e180(pIVar27,(((pSVar24->obj).klass)->_1).element_class)
                         , lVar16 == 0)) {
                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if ((uint)pSVar24->max_length < 3) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      pSVar24->m_Items[2] = pIVar27;
                      if ((pLVar23 != (LanguageTools_o *)0x0) &&
                         (pSVar25 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0),
                         pUVar10 != (UnityEngine_UI_Text_o *)0x0)) {
                        (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar10,pSVar25,(pUVar10->klass->vtable)._75_set_text.method);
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
LAB_180844cd3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMovingShowDetail$$NoticeRemoveMovingDisPlay @ 180844f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail__NoticeRemoveMovingDisPlay
               (MainMovingShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__GameObject__o **ppSVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  UnityEngine_Transform_o *pUVar5;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_SceneManager_o *pFVar8;
  System_Collections_Generic_List_MovingFurnitureNode__o *pSVar9;
  UnityEngine_UI_Button_o *pUVar10;
  UnityEngine_UI_Text_o *pUVar11;
  GameMainPanel_o *__this_00;
  undefined4 uVar12;
  float fVar13;
  char cVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  code *pcVar18;
  longlong *plVar19;
  longlong *plVar20;
  System_Object_array *pars_00;
  Il2CppObject *pIVar21;
  undefined8 uVar22;
  uint uVar23;
  undefined4 local_res10 [2];
  undefined4 local_d8 [4];
  longlong local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  longlong *local_a8;
  undefined4 *local_a0;
  longlong local_98;
  longlong local_90;
  ulonglong uStack_88;
  longlong local_80;
  
  uVar23 = 0;
  if (DAT_1826c4a30 == '\0') {
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31544 + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a30 = '\x01';
  }
  local_a0 = local_d8;
  local_res10[0] = 0xffffffff;
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pIVar21 = pars->m_Items[0];
    if (pIVar21 != (Il2CppObject *)0x0) {
      if ((pIVar21->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar21);
      }
      uVar2 = *(undefined4 *)&pIVar21[1].klass;
      ppSVar1 = &(__this->fields).movingShowDic;
      if (*ppSVar1 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_GameObject>_ContainsKey__ +
                      0x18) + 0xc0) + 0x88);
        iVar15 = (*(code *)*puVar4)(*ppSVar1,uVar2,puVar4);
        if (-1 < iVar15) {
          lVar16 = FUN_18011e230(MainMovingShowDetail_<>c__DisplayClass10_0_TypeInfo);
          local_98 = lVar16;
          if (lVar16 == 0) goto LAB_180845a7d;
          *(MainMovingShowDetail_o **)(lVar16 + 0x18) = __this;
          if (*ppSVar1 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)
          goto LAB_180845a7d;
          lVar17 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (*ppSVar1,uVar2,
                              Method_System_Collections_Generic_Dictionary<int,_GameObject>_get_Item__
                             );
          plVar20 = (longlong *)(lVar16 + 0x10);
          *plVar20 = lVar17;
          local_a8 = plVar20;
          if (*ppSVar1 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)
          goto LAB_180845a7d;
          System_Collections_Generic_Dictionary<int,_Panel>__Remove
                    (*ppSVar1,uVar2,
                     Method_System_Collections_Generic_Dictionary<int,_GameObject>_Remove__);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar18 == (code *)0x0) {
              uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar22,0);
            }
            DAT_1826cda70 = pcVar18;
          }
          lVar16 = (*DAT_1826cda70)(__this);
          if (lVar16 == 0) goto LAB_180845a7d;
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar18 == (code *)0x0) {
              uVar22 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar22,0);
            }
            DAT_1826cc9b8 = pcVar18;
          }
          cVar14 = (*DAT_1826cc9b8)(lVar16);
          if (cVar14 == '\0') {
            lVar16 = *plVar20;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy(lVar16,0);
            iVar15 = 0;
            if ((*ppSVar1 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) ||
               (lVar16 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                                   (*ppSVar1,
                                    Method_System_Collections_Generic_Dictionary<int,_GameObject>_get_Values__
                                   ), fVar13 = DAT_182366a68, lVar16 == 0)) goto LAB_180845a7d;
            local_c8 = *(longlong *)(lVar16 + 0x10);
            local_b8 = 0;
            if (local_c8 == 0) goto LAB_180845a7d;
            uStack_c0 = (ulonglong)*(uint *)(local_c8 + 0x24) << 0x20;
            local_b8 = 0;
            uStack_88 = uStack_c0;
            local_80 = 0;
            local_90 = local_c8;
            while (cVar14 = FUN_180f57050(&local_90,
                                          Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_GameObject>_MoveNext__
                                         ), lVar16 = local_80, cVar14 != '\0') {
              if (local_80 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar18 == (code *)0x0) {
                  uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar22,0);
                }
                DAT_1826cbf40 = pcVar18;
              }
              lVar16 = (*DAT_1826cbf40)(lVar16);
              iVar15 = iVar15 + 1;
              if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_c8 = (ulonglong)(uint)((float)iVar15 * fVar13) << 0x20;
              uStack_c0 = uStack_c0 & 0xffffffff00000000;
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar18 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar18 == (code *)0x0) {
                  uVar22 = FUN_180116240(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar22,0);
                }
                DAT_1826ca9c0 = pcVar18;
              }
              (*DAT_1826ca9c0)(lVar16,&local_c8);
            }
            local_res10[0] = 0;
            local_d8[0] = 0x1f0;
          }
          else {
            lVar16 = *plVar20;
            if (lVar16 == 0) goto LAB_180845a7d;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar22,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if ((lVar16 == 0) ||
               (lVar16 = UnityEngine_Transform__Find(lVar16,STR_deleteline_272a738,0), lVar16 == 0))
            goto LAB_180845a7d;
            uVar22 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar12 = DAT_182365f50;
            uVar2 = DAT_182365db4;
            lVar16 = DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar22,DAT_182365f50,DAT_182365db4,0)
            ;
            if ((lVar16 != 0) &&
               ((*(char *)(lVar16 + 0xe8) != '\0' && (*(char *)(lVar16 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar16 + 0x9c) = 1;
            }
            lVar16 = *plVar20;
            if (lVar16 == 0) goto LAB_180845a7d;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar22,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if ((lVar16 == 0) ||
               (lVar16 = UnityEngine_Transform__Find(lVar16,STR_db_272a5c8,0), lVar16 == 0))
            goto LAB_180845a7d;
            uVar22 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar22 = DG_Tweening_DOTweenModuleUI__DOFade(uVar22,0,uVar12,0);
            lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar22,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar16 != 0) &&
               ((*(char *)(lVar16 + 0xe8) != '\0' && (*(char *)(lVar16 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar16 + 0x9c) = 1;
            }
            lVar16 = *plVar20;
            if (lVar16 == 0) goto LAB_180845a7d;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar22,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if ((lVar16 == 0) ||
               (lVar16 = UnityEngine_Transform__Find(lVar16,STR_deleteline_272a738,0), lVar16 == 0))
            goto LAB_180845a7d;
            uVar22 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar22 = DG_Tweening_DOTweenModuleUI__DOFade(uVar22,0,uVar12,0);
            lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar22,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar16 != 0) &&
               ((*(char *)(lVar16 + 0xe8) != '\0' && (*(char *)(lVar16 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar16 + 0x9c) = 1;
            }
            lVar16 = *plVar20;
            if (lVar16 == 0) goto LAB_180845a7d;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar22,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if ((lVar16 == 0) ||
               (lVar16 = UnityEngine_Transform__Find(lVar16,STR_Text_2712788,0), lVar16 == 0))
            goto LAB_180845a7d;
            uVar22 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
            uVar22 = DG_Tweening_DOTweenModuleUI__DOFade(uVar22,0,uVar12,0);
            lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar22,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar16 != 0) &&
               ((*(char *)(lVar16 + 0xe8) != '\0' && (*(char *)(lVar16 + 0x100) == '\0')))) {
              *(undefined1 *)(lVar16 + 0x9c) = 1;
            }
            lVar16 = *plVar20;
            if (lVar16 == 0) goto LAB_180845a7d;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar22,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if ((lVar16 == 0) ||
               (lVar16 = UnityEngine_Transform__Find(lVar16,STR_Taskicon_272a710,0), lVar16 == 0))
            goto LAB_180845a7d;
            uVar22 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
            uVar22 = DG_Tweening_DOTweenModuleUI__DOFade(uVar22,0,uVar12,0);
            lVar16 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                               (uVar22,uVar2,
                                Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                               );
            if ((lVar16 == 0) ||
               ((*(char *)(lVar16 + 0xe8) == '\0' || (*(char *)(lVar16 + 0x100) != '\0')))) {
              if (lVar16 == 0) goto LAB_180845a7d;
            }
            else {
              *(undefined1 *)(lVar16 + 0x9c) = 1;
            }
            uVar22 = *(undefined8 *)(lVar16 + 0x80);
            lVar17 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
            puVar4 = 
            Method_MainMovingShowDetail_<>c__DisplayClass10_0_<NoticeRemoveMovingDisPlay>b__0__;
            *(undefined8 *)(lVar17 + 0x10) =
                 *
                 Method_MainMovingShowDetail_<>c__DisplayClass10_0_<NoticeRemoveMovingDisPlay>b__0__
            ;
            *(undefined8 **)(lVar17 + 0x28) = puVar4;
            *(longlong *)(lVar17 + 0x20) = local_98;
            plVar19 = (longlong *)System_Delegate__Combine(uVar22,lVar17,0);
            plVar20 = (longlong *)0x0;
            if (plVar19 != (longlong *)0x0) {
              if ((DG_Tweening_TweenCallback_c *)*plVar19 == DG_Tweening_TweenCallback_TypeInfo) {
                plVar20 = plVar19;
              }
              if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bf90();
              }
            }
            *(longlong **)(lVar16 + 0x80) = plVar20;
          }
        }
        (__this->fields).movingtargetObj = (UnityEngine_GameObject_o *)0x0;
        pUVar5 = (__this->fields).movingDirectTrans;
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar18 == (code *)0x0) {
              uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar22,0);
            }
            DAT_1826cda70 = pcVar18;
          }
          lVar16 = (*DAT_1826cda70)(pUVar5);
          if (lVar16 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar18 == (code *)0x0) {
                uVar22 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar22,0);
              }
              DAT_1826cc9b8 = pcVar18;
            }
            cVar14 = (*DAT_1826cc9b8)(lVar16);
            if (cVar14 != '\0') {
              pUVar5 = (__this->fields).movingDirectTrans;
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_180845a7d;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar18 == (code *)0x0) {
                  uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar22,0);
                }
                DAT_1826cda70 = pcVar18;
              }
              lVar16 = (*DAT_1826cda70)(pUVar5);
              if (lVar16 == 0) goto LAB_180845a7d;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar18 == (code *)0x0) {
                  uVar22 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar22,0);
                }
                DAT_1826ccce0 = pcVar18;
              }
              (*DAT_1826ccce0)(lVar16,0);
            }
            pSVar6 = *ppSVar1;
            if (pSVar6 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
              if (0 < (pSVar6->fields).count - (pSVar6->fields).freeCount) {
                return;
              }
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar8 = (pFVar7->fields).m_SceneManager,
                  pFVar8 != (FrameWork_SceneManager_o *)0x0)) &&
                 (pSVar9 = (pFVar8->fields).movingFurnitureNodes,
                 pSVar9 != (System_Collections_Generic_List_MovingFurnitureNode__o *)0x0)) {
                if (0 < (pSVar9->fields)._size) {
                  lVar16 = 0x20;
                  for (; uVar3 = (pSVar9->fields)._size, (int)uVar23 < (int)uVar3;
                      uVar23 = uVar23 + 1) {
                    if (uVar3 <= uVar23) {
                    /* WARNING: Subroutine does not return */
                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    }
                    lVar17 = *(longlong *)
                              ((longlong)((pSVar9->fields)._items)->m_Items + lVar16 + -0x20);
                    if (lVar17 == 0) goto LAB_180845a7d;
                    *(undefined1 *)(lVar17 + 0x4c) = 0;
                    lVar16 = lVar16 + 8;
                  }
                }
                pUVar10 = (__this->fields).completemovingBtn;
                if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar18 == (code *)0x0) {
                      uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar22,0);
                    }
                    DAT_1826cda70 = pcVar18;
                  }
                  lVar16 = (*DAT_1826cda70)(pUVar10);
                  if (lVar16 != 0) {
                    if (DAT_1826cc9b8 == (code *)0x0) {
                      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                      if (pcVar18 == (code *)0x0) {
                        uVar22 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar22,0);
                      }
                      DAT_1826cc9b8 = pcVar18;
                    }
                    cVar14 = (*DAT_1826cc9b8)(lVar16);
                    if (cVar14 == '\0') {
                      return;
                    }
                    pUVar10 = (__this->fields).completemovingBtn;
                    if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar18 == (code *)0x0) {
                          uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar22,0);
                        }
                        DAT_1826cda70 = pcVar18;
                      }
                      lVar16 = (*DAT_1826cda70)(pUVar10);
                      if (lVar16 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar18 == (code *)0x0) {
                            uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar22,0);
                          }
                          DAT_1826ccce0 = pcVar18;
                        }
                        (*DAT_1826ccce0)(lVar16,0);
                        pUVar11 = (__this->fields).movingTips;
                        if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                            if (pcVar18 == (code *)0x0) {
                              uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar22,0);
                            }
                            DAT_1826cda70 = pcVar18;
                          }
                          lVar16 = (*DAT_1826cda70)(pUVar11);
                          if (lVar16 != 0) {
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar18 == (code *)0x0) {
                                uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar22,0);
                              }
                              DAT_1826ccce0 = pcVar18;
                            }
                            (*DAT_1826ccce0)(lVar16,0);
                            if (DAT_1826cef00 == (code *)0x0) {
                              pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                              if (pcVar18 == (code *)0x0) {
                                uVar22 = FUN_180116240(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar22,0);
                              }
                              DAT_1826cef00 = pcVar18;
                            }
                            iVar15 = (*DAT_1826cef00)(0,100);
                            if (0x39 < iVar15) {
                              return;
                            }
                            __this_00 = (__this->fields).mainPanel;
                            pars_00 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            local_res10[0] = 2;
                            pIVar21 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res10)
                            ;
                            if (pars_00 != (System_Object_array *)0x0) {
                              if ((pIVar21 != (Il2CppObject *)0x0) &&
                                 (lVar16 = FUN_18011e180(pIVar21,(((pars_00->obj).klass)->_1).
                                                                 element_class), lVar16 == 0)) {
                                uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar22,0);
                              }
                              if ((int)pars_00->max_length == 0) {
                                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar22,0);
                              }
                              pars_00->m_Items[0] = pIVar21;
                              if (__this_00 != (GameMainPanel_o *)0x0) {
                                GameMainPanel__AddDebuff(__this_00,pars_00,(MethodInfo *)0x0);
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
    }
  }
LAB_180845a7d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMovingShowDetail$$Update @ 180845cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail__Update(MainMovingShowDetail_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Vector2_o pos;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  undefined8 uVar8;
  UnityEngine_Vector2_o local_48;
  float local_40;
  undefined1 local_38 [8];
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c49c2 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31554 + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49c2 = '\x01';
  }
  pUVar1 = (__this->fields).movingtargetObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar2 == '\0') {
    return;
  }
  if (((__this->fields).movingtargetObj != (UnityEngine_GameObject_o *)0x0) &&
     (lVar3 = UnityEngine_GameObject__GetComponent<Renderer>(), lVar3 != 0)) {
    if (DAT_1826ceb08 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::get_isVisible()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Renderer::get_isVisible()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ceb08 = pcVar4;
    }
    cVar2 = (*DAT_1826ceb08)(lVar3);
    pUVar6 = (__this->fields).movingDirectTrans;
    if (cVar2 == '\0') {
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar3 = (*DAT_1826cda70)(pUVar6);
        if (lVar3 != 0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar4 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cc9b8 = pcVar4;
          }
          cVar2 = (*DAT_1826cc9b8)(lVar3);
          if (cVar2 == '\0') {
            pUVar6 = (__this->fields).movingDirectTrans;
            if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18084608c;
            lVar3 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (pUVar6,0);
            if (lVar3 == 0) goto LAB_18084608c;
            UnityEngine_GameObject__SetActive(lVar3,1,0);
          }
          pos = MainMovingShowDetail__GetUIPos(__this,(MethodInfo *)0x0);
          if ((__this->fields).movingDirectTrans != (UnityEngine_Transform_o *)0x0) {
            lVar3 = UnityEngine_Component__GetComponent<Renderer>();
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UVar5 = Tools__GetSafePos(pos,(MethodInfo *)0x0);
            if (lVar3 != 0) {
              UnityEngine_RectTransform__set_anchoredPosition(lVar3,UVar5.fields,0);
              pUVar6 = (__this->fields).movingDirectTrans;
              if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar4 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar4;
                }
                lVar3 = (*DAT_1826cdc30)(pUVar6);
                pUVar6 = (__this->fields).movingDirectTrans;
                if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar4 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cdc30 = pcVar4;
                  }
                  pUVar6 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar6);
                  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  local_30 = local_30 & 0xffffffff00000000;
                  local_40 = 0.0;
                  local_48 = pos;
                  pUVar7 = Tools__LookAt2D((UnityEngine_Vector3_o *)local_38,pUVar6,
                                           (UnityEngine_Vector3_o *)&local_48,(MethodInfo *)0x0);
                  if (lVar3 != 0) {
                    local_48.fields.x = (pUVar7->fields).x;
                    local_48.fields.y = (pUVar7->fields).y;
                    local_40 = (pUVar7->fields).z;
                    UnityEngine_Transform__set_eulerAngles
                              (lVar3,(UnityEngine_Vector3_o *)&local_48,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar3 = (*DAT_1826cda70)(pUVar6);
      if (lVar3 != 0) {
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cc9b8 = pcVar4;
        }
        cVar2 = (*DAT_1826cc9b8)(lVar3);
        if (cVar2 == '\0') {
          return;
        }
        pUVar6 = (__this->fields).movingDirectTrans;
        if ((pUVar6 != (UnityEngine_Transform_o *)0x0) &&
           (lVar3 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (pUVar6,0), lVar3 != 0)) {
          UnityEngine_GameObject__SetActive(lVar3,0,0);
          return;
        }
      }
    }
  }
LAB_18084608c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMovingShowDetail$$Release @ 180846120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail__Release(MainMovingShowDetail_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).completemovingBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,0);
      pUVar2 = (__this->fields).movingTips;
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pUVar2);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x00018084620f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMovingShowDetail$$NoticeChnageMovingOutTime @ 180846280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail__NoticeChnageMovingOutTime
               (MainMovingShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_DataManager_o *__this_00;
  char cVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  MovingConfig_o *pMVar12;
  longlong lVar13;
  longlong *plVar14;
  int local_res10 [2];
  System_Collections_Generic_Dictionary_int__GameObject__o *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  System_Collections_Generic_Dictionary_int__GameObject__o *local_58;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  if (DAT_1826c4a35 == '\0') {
    local_80 = (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3153c + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a35 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    uVar1 = (uint)pars->max_length;
    if (uVar1 == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pIVar4 = pars->m_Items[0];
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIVar5 = (int_TypeInfo->_1).element_class;
      if ((pIVar4->klass->_1).element_class != pIVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar4,int_TypeInfo);
      }
      iVar2 = *(int *)&pIVar4[1].klass;
      if (uVar1 < 2) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pIVar4 = pars->m_Items[1];
      if (pIVar4 != (Il2CppObject *)0x0) {
        if ((pIVar4->klass->_1).element_class != pIVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar4,int_TypeInfo);
        }
        iVar3 = *(int *)&pIVar4[1].klass;
        local_res10[0] = iVar3 / 0xe10;
        uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar11 = STR__0_D2__2732790;
        local_80 = (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        FUN_181694ea0(&local_80,uVar9);
        local_58 = local_80;
        uStack_50 = (undefined4)uStack_78;
        uStack_4c = uStack_78._4_4_;
        local_48 = (int)local_70;
        uStack_44 = local_70._4_4_;
        uStack_40 = (undefined4)uStack_68;
        uStack_3c = uStack_68._4_4_;
        uVar9 = System_String__FormatHelper(0,uVar11,&local_58,0);
        local_res10[0] = (iVar3 % 0xe10) / 0x3c;
        uVar10 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar11 = STR__0_D2__2732790;
        local_80 = (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        FUN_181694ea0(&local_80,uVar10);
        local_58 = local_80;
        uStack_50 = (undefined4)uStack_78;
        uStack_4c = uStack_78._4_4_;
        local_48 = (int)local_70;
        uStack_44 = local_70._4_4_;
        uStack_40 = (undefined4)uStack_68;
        uStack_3c = uStack_68._4_4_;
        uVar11 = System_String__FormatHelper(0,uVar11,&local_58,0);
        uVar11 = System_String__Concat(uVar9,STR___26dba48,uVar11,0);
        pSVar6 = (__this->fields).movingShowDic;
        if (pSVar6 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
          local_38 = 2;
          uStack_50 = (pSVar6->fields).version;
          uStack_4c = 0;
          uStack_78 = (ulonglong)uStack_50;
          local_70 = 0;
          uStack_68 = 0;
          local_60 = 2;
          local_80 = pSVar6;
          local_58 = pSVar6;
          while( true ) {
            do {
              cVar8 = FUN_180c828a0(&local_80,
                                    Method_System_Collections_Generic_Dictionary_Enumerator<int,_GameObject>_MoveNext__
                                   );
              if (cVar8 == '\0') {
                return;
              }
            } while ((int)local_70 != iVar2);
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_00 = (pFVar7->fields).m_DataManager;
            if (__this_00 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pMVar12 = FrameWork_DataManager__GetMovingConfig
                                (__this_00,(int)local_70,(MethodInfo *)0x0);
            if (uStack_68 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar13 = UnityEngine_GameObject__get_transform(uStack_68,0);
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar13 = UnityEngine_Transform__Find(lVar13,STR_Text_2712788,0);
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            plVar14 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
            if (pMVar12 == (MovingConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar9 = System_String__Concat
                              ((pMVar12->fields).placeName,STR___2705950,uVar11,STR___27058c8,0);
            if (plVar14 == (longlong *)0x0) break;
            (**(code **)(*plVar14 + 0x5e0))(plVar14,uVar9);
          }
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMovingShowDetail$$GetUIPos @ 180846650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
MainMovingShowDetail__GetUIPos(MainMovingShowDetail_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2_Fields local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  UnityEngine_Vector2_Fields local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c4a37 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3152c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a37 = '\x01';
  }
  pUVar1 = (__this->fields).movingtargetObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(pUVar1);
    if (lVar8 != 0) {
      local_98.x = 0.0;
      local_98.y = 0.0;
      local_90 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar8,&local_98);
      fVar12 = local_90;
      fVar14 = local_98.x;
      fVar13 = local_98.y;
      local_78 = local_98;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pUVar1 = (pFVar3->fields).PlayerPrefab, pUVar1 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(pUVar1);
        if (lVar8 != 0) {
          local_68 = 0;
          local_60 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cade8 = pcVar7;
          }
          (*DAT_1826cade8)(lVar8,&local_68);
          pUVar1 = (__this->fields).movingtargetObj;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            lVar8 = (*DAT_1826cbf40)(pUVar1);
            if (lVar8 != 0) {
              local_88 = 0;
              local_80 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cade8 = pcVar7;
              }
              (*DAT_1826cade8)(lVar8,&local_88);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_58 = local_88;
              local_50 = CONCAT44(local_50._4_4_,local_80);
              local_88 = local_68;
              local_80 = local_60;
              fVar11 = (float)UnityEngine_Vector3__Distance(&local_88,&local_58,0);
              if (DAT_1823665e0 < fVar11) {
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pUVar1 = (pFVar3->fields).PlayerPrefab,
                   pUVar1 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180846d11;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cbf40 = pcVar7;
                }
                lVar8 = (*DAT_1826cbf40)(pUVar1);
                if (lVar8 == 0) goto LAB_180846d11;
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cade8 = pcVar7;
                }
                (*DAT_1826cade8)(lVar8,&local_88);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                fVar12 = local_98.x - (float)local_88;
                fVar13 = local_98.y - local_88._4_4_;
                fVar14 = local_90 - local_80;
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pUVar1 = (pFVar3->fields).PlayerPrefab,
                   pUVar1 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180846d11;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cbf40 = pcVar7;
                }
                lVar8 = (*DAT_1826cbf40)(pUVar1);
                if (lVar8 == 0) goto LAB_180846d11;
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cade8 = pcVar7;
                }
                (*DAT_1826cade8)(lVar8,&local_88);
                local_68 = CONCAT44(fVar13,fVar12);
                local_60 = fVar14;
                puVar9 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_98,&local_68,0);
                local_68 = *puVar9;
                local_60 = *(float *)(puVar9 + 1);
                local_50 = CONCAT44(local_50._4_4_,local_60);
                fVar14 = (float)local_68 * DAT_182366598 + (float)local_88;
                fVar13 = (float)((ulonglong)local_68 >> 0x20) * DAT_182366598 + local_88._4_4_;
                fVar12 = local_60 * DAT_182366598 + local_80;
                local_78.y = fVar13;
                local_78.x = fVar14;
                local_70 = fVar12;
                local_58 = local_68;
              }
              if (DAT_1826cdb48 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cdb48 = pcVar7;
              }
              uVar10 = (*DAT_1826cdb48)();
              if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_58 = CONCAT44(fVar13,fVar14);
              local_50 = CONCAT44(local_50._4_4_,fVar12);
              uVar10 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar10,&local_58,0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar4 = (pFVar2->fields).m_CameraManager,
                 pFVar4 != (FrameWork_CameraManager_o *)0x0)) {
                pUVar5 = (pFVar4->fields).UICamera;
                if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_60 = 0.0;
                local_68 = uVar10;
                if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
                  local_50 = local_50 & 0xffffffff00000000;
                  local_68 = 0;
                  local_60 = 0.0;
                  local_58 = uVar10;
                  if (DAT_1826ce1c0 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240(
                                            "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826ce1c0 = pcVar7;
                  }
                  (*DAT_1826ce1c0)(pUVar5,&local_58,2,&local_68);
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar4 = (pFVar2->fields).m_CameraManager,
                      pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
                     (pUVar6 = (pFVar4->fields).Canvas, pUVar6 != (UnityEngine_Transform_o *)0x0)) {
                    local_88 = local_68;
                    local_80 = 0.0;
                    local_78.x = 0.0;
                    local_78.y = 0.0;
                    local_70 = 0.0;
                    if (DAT_1826ca928 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar10 = FUN_180116240(
                                              "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826ca928 = pcVar7;
                    }
                    (*DAT_1826ca928)(pUVar6,&local_88,&local_78);
                    return (UnityEngine_Vector2_o)local_78;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180846d11:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMovingShowDetail$$.ctor @ 180846e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail___ctor(MainMovingShowDetail_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a14 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3155c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a14 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_GameObject>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<int,_GameObject>__ctor__ + 0x18) + 0xc0
             );
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).movingShowDic = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== MainMovingShowDetail.<>c$$.cctor @ 180846ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail_<>c___cctor(MethodInfo *method)

{
  MainMovingShowDetail___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49af == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5373c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49af = '\x01';
  }
  pMVar1 = (MainMovingShowDetail___c_o *)FUN_18011e230(MainMovingShowDetail_<>c_TypeInfo);
  MainMovingShowDetail_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


// ==== MainMovingShowDetail.<>c$$<Start>b__8_0 @ 180846f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail_<>c__<Start>b__8_0(MainMovingShowDetail___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  undefined8 uVar7;
  
  if (DAT_1826c4a4f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a4f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808471d2;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_1808471d2;
  if ((STR______________________272a8a8 != (Il2CppObject *)0x0) &&
     (lVar4 = FUN_18011e180(STR______________________272a8a8,(((pars->obj).klass)->_1).element_class
                           ), lVar4 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)pars->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pars->m_Items[0] = STR______________________272a8a8;
  if ((__this_01 == (LanguageTools_o *)0x0) ||
     (pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_1808471d2;
  if ((pSVar5 != (System_String_o *)0x0) &&
     (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)objs->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar5;
  if ((((MainMovingShowDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MainMovingShowDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar6 = MainMovingShowDetail_<>c_TypeInfo->static_fields->__9__8_1;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((MainMovingShowDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MainMovingShowDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)MainMovingShowDetail_<>c_TypeInfo->static_fields->__9;
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_MainMovingShowDetail_<>c_<Start>b__8_1__;
    (pUVar6->fields).super.super.method_ptr = *Method_MainMovingShowDetail_<>c_<Start>b__8_1__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar3;
    (pUVar6->fields).super.super.m_target = pIVar2;
    MainMovingShowDetail_<>c_TypeInfo->static_fields->__9__8_1 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180847171;
  }
  else {
LAB_180847171:
    lVar4 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar6;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_1808471d2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMovingShowDetail.<>c$$<Start>b__8_1 @ 180847230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail_<>c__<Start>b__8_1(MainMovingShowDetail___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  CurMovinginfo_o *pCVar3;
  FrameWork_MessageManager_o *pFVar4;
  MovingConfig_o *pMVar5;
  System_Object_array *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49b7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pCVar3 = (pFVar2->fields).curholdmovingData;
    pFVar4 = (pFVar1->fields).m_MessageManager;
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((pCVar3 != (CurMovinginfo_o *)0x0) &&
       (pMVar5 = (pCVar3->fields).config, pMVar5 != (MovingConfig_o *)0x0)) {
      local_res18[0] = (pMVar5->fields).placeID;
      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pSVar6 != (System_Object_array *)0x0) {
        if (pIVar7 != (Il2CppObject *)0x0) {
          lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class);
          if (lVar8 == 0) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
        }
        if ((int)pSVar6->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar6->m_Items[0] = pIVar7;
        if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xfaf,pSVar6,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            (pFVar2->fields).curholdmovingData = (CurMovinginfo_o *)0x0;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_PlayerManager,
               pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
              FrameWork_PlayerManager__set_isMovingFurniture(pFVar2,false,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                pFVar4 = (pFVar1->fields).m_MessageManager;
                pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res18[0] = local_res18[0] & 0xffffff00;
                pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
                if (pSVar6 != (System_Object_array *)0x0) {
                  if (pIVar7 != (Il2CppObject *)0x0) {
                    lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class);
                    if (lVar8 == 0) {
                      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                  }
                  if ((int)pSVar6->max_length == 0) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  pSVar6->m_Items[0] = pIVar7;
                  if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (pFVar4,0xfb5,pSVar6,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainMovingShowDetail.<>c__DisplayClass10_0$$<NoticeRemoveMovingDisPlay>b__0 @ 1808474b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMovingShowDetail_<>c__DisplayClass10_0__<NoticeRemoveMovingDisPlay>b__0
               (MainMovingShowDetail___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  MainMovingShowDetail_o *pMVar2;
  System_Collections_Generic_Dictionary_int__GameObject__o *pSVar3;
  float fVar4;
  char cVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  int iVar9;
  longlong local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  longlong local_48;
  ulonglong uStack_40;
  longlong local_38;
  
  iVar9 = 0;
  if (DAT_1826c49d6 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51714 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49d6 = '\x01';
  }
  pUVar1 = (__this->fields).deletask;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  pMVar2 = (__this->fields).__4__this;
  if ((pMVar2 != (MainMovingShowDetail_o *)0x0) &&
     (pSVar3 = (pMVar2->fields).movingShowDic,
     pSVar3 != (System_Collections_Generic_Dictionary_int__GameObject__o *)0x0)) {
    lVar6 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar3,
                       Method_System_Collections_Generic_Dictionary<int,_GameObject>_get_Values__);
    fVar4 = DAT_182366a68;
    if (lVar6 != 0) {
      local_68 = *(longlong *)(lVar6 + 0x10);
      local_58 = 0;
      if (local_68 != 0) {
        uStack_60 = (ulonglong)*(uint *)(local_68 + 0x24) << 0x20;
        local_58 = 0;
        uStack_40 = uStack_60;
        local_38 = 0;
        local_48 = local_68;
        while( true ) {
          cVar5 = FUN_180f57050(&local_48,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_GameObject>_MoveNext__
                               );
          lVar6 = local_38;
          if (cVar5 == '\0') {
            return;
          }
          if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar7;
          }
          lVar6 = (*DAT_1826cbf40)(lVar6);
          iVar9 = iVar9 + 1;
          if (lVar6 == 0) break;
          local_68 = (ulonglong)(uint)((float)iVar9 * fVar4) << 0x20;
          uStack_60 = uStack_60 & 0xffffffff00000000;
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
          (*DAT_1826ca9c0)(lVar6,&local_68);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


