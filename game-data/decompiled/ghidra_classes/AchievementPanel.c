// ==== AchievementPanel$$OnWillShowPanel @ 1805490f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel__OnWillShowPanel(AchievementPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *pSVar6;
  Il2CppObject *pIVar7;
  AchievementContext_o *pAVar8;
  UnityEngine_UI_Text_o *pUVar9;
  int iVar10;
  intptr_t *piVar11;
  undefined8 uVar12;
  longlong lVar13;
  System_Predicate_GameAchievementInfo__o *pSVar14;
  System_Collections_Generic_List_GameAchievementInfo__o *pSVar15;
  undefined8 uVar16;
  code *pcVar17;
  longlong lVar18;
  undefined8 *puVar19;
  System_Collections_Generic_List_AchievementPanel_AcievementItem__o *pSVar20;
  uint uVar21;
  int32_t local_res18 [2];
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar21 = 0;
  if (DAT_1826c37e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e4 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37e6 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)) &&
     ((pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0 &&
      (pSVar6 = (pPVar5->fields).GameAchievementInfos,
      pSVar6 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)))) {
    uVar12 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                       (pSVar6,
                        Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Values__
                       );
    lVar13 = System_Linq_Enumerable__ToList<object>
                       (uVar12,Method_System_Linq_Enumerable_ToList<GameAchievementInfo>__);
    if ((((AchievementPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((AchievementPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(AchievementPanel_<>c_TypeInfo);
    }
    pSVar14 = AchievementPanel_<>c_TypeInfo->static_fields->__9__10_0;
    if (pSVar14 == (System_Predicate_GameAchievementInfo__o *)0x0) {
      if ((((AchievementPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((AchievementPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(AchievementPanel_<>c_TypeInfo);
      }
      pIVar7 = (Il2CppObject *)AchievementPanel_<>c_TypeInfo->static_fields->__9;
      pSVar14 = (System_Predicate_GameAchievementInfo__o *)
                FUN_18011e230(System_Predicate<GameAchievementInfo>_TypeInfo);
      piVar11 = Method_AchievementPanel_<>c_<OnWillShowPanel>b__10_0__;
      (pSVar14->fields).super.super.method_ptr =
           *Method_AchievementPanel_<>c_<OnWillShowPanel>b__10_0__;
      (pSVar14->fields).super.super.method = (intptr_t)piVar11;
      (pSVar14->fields).super.super.m_target = pIVar7;
      AchievementPanel_<>c_TypeInfo->static_fields->__9__10_0 = pSVar14;
    }
    if (((lVar13 != 0) &&
        (pSVar15 = (System_Collections_Generic_List_GameAchievementInfo__o *)
                   System_Collections_Generic_List<ulong>__FindAll
                             (lVar13,pSVar14,
                              Method_System_Collections_Generic_List<GameAchievementInfo>_FindAll__)
        , __this != (AchievementPanel_o *)0x0)) &&
       ((__this->fields).GameAchievementInfoList = pSVar15,
       pSVar15 != (System_Collections_Generic_List_GameAchievementInfo__o *)0x0)) {
      iVar1 = (pSVar15->fields)._size;
      iVar10 = iVar1 / 9;
      (__this->fields).pagenum = iVar10;
      if (iVar1 != iVar10 * 9) {
        (__this->fields).pagenum = iVar10 + 1;
      }
      pAVar8 = (__this->fields).context;
      if (pAVar8 != (AchievementContext_o *)0x0) {
        (pAVar8->fields).achPane = __this;
        (__this->fields).curpagenum = 1;
        pUVar9 = (__this->fields).curpageTxt;
        local_res18[0] = 1;
        uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
        local_res18[0] = (__this->fields).pagenum;
        uVar16 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar12 = System_String__Concat(uVar12,STR___2712dd8,uVar16,0);
        if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                    (pUVar9,uVar12,(pUVar9->klass->vtable)._75_set_text.method);
          pSVar20 = (__this->fields).AcievementItems;
          if (pSVar20 != (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0)
          {
            lVar13 = 0x20;
            while( true ) {
              if ((pSVar20->fields)._size <= (int)uVar21) {
                return;
              }
              if (pSVar20 ==
                  (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0) break;
              if ((uint)(pSVar20->fields)._size <= uVar21) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar18 = *(longlong *)((longlong)((pSVar20->fields)._items)->m_Items + lVar13 + -0x20)
              ;
              if ((lVar18 == 0) || (lVar18 = *(longlong *)(lVar18 + 0x30), lVar18 == 0)) break;
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar17 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cbf40 = pcVar17;
              }
              lVar18 = (*DAT_1826cbf40)(lVar18);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar19 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
              if (lVar18 == 0) break;
              local_38 = *puVar19;
              local_30 = *(undefined4 *)(puVar19 + 1);
              if (DAT_1826cae70 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar17 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cae70 = pcVar17;
              }
              (*DAT_1826cae70)(lVar18,&local_38);
              uVar21 = uVar21 + 1;
              lVar13 = lVar13 + 8;
              pSVar20 = (__this->fields).AcievementItems;
              if (pSVar20 ==
                  (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0) break;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AchievementPanel$$OnInit @ 1805494a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel__OnInit
               (AchievementPanel_o *__this,OverviewInterfacePanel_o *_overViewPanel,
               MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c37d9 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3dc + DAT_1826bf490),
                  &local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37d9 = '\x01';
  }
  (__this->fields).overViewPanel = _overViewPanel;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    lVar5 = UnityEngine_Transform__Find(lVar5,STR_AchievementSelection_AchievementCard_2709058,0);
    if (lVar5 != 0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(lVar5);
      iVar12 = 0;
      if (lVar5 != 0) {
        while( true ) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar4 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ca918 = pcVar4;
          }
          iVar3 = (*DAT_1826ca918)(lVar5);
          if (iVar3 <= iVar12) break;
          lVar6 = FUN_18011e230(AchievementPanel_<>c__DisplayClass11_0_TypeInfo);
          if (lVar6 == 0) goto LAB_180549aa4;
          *(AchievementPanel_o **)(lVar6 + 0x18) = __this;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar4 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cac48 = pcVar4;
          }
          lVar7 = (*DAT_1826cac48)(lVar5,iVar12);
          lVar8 = FUN_18011e230(AchievementPanel_AcievementItem_TypeInfo);
          *(longlong *)(lVar6 + 0x10) = lVar8;
          if (lVar7 == 0) goto LAB_180549aa4;
          lVar9 = UnityEngine_Transform__Find(lVar7,STR_portrait_Pic_2709278,0);
          if (DAT_1826c4cb8 == '\0') {
            local_40 = 0;
            local_38 = 0;
            local_30 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                          &local_40);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4cb8 = '\x01';
          }
          if (lVar9 == 0) goto LAB_180549aa4;
          uVar10 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar9,Method_UnityEngine_Component_GetComponent<Image>__);
          if (lVar8 == 0) goto LAB_180549aa4;
          *(undefined8 *)(lVar8 + 0x18) = uVar10;
          lVar8 = *(longlong *)(lVar6 + 0x10);
          lVar9 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788,0);
          if (DAT_1826c4cea == '\0') {
            local_40 = 0;
            local_38 = 0;
            local_30 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                          &local_40);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4cea = '\x01';
          }
          if (lVar9 == 0) goto LAB_180549aa4;
          uVar10 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
          if (lVar8 == 0) goto LAB_180549aa4;
          *(undefined8 *)(lVar8 + 0x20) = uVar10;
          lVar8 = *(longlong *)(lVar6 + 0x10);
          lVar9 = UnityEngine_Transform__Find(lVar7,STR_new_2708df8,0);
          if (lVar9 == 0) goto LAB_180549aa4;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          uVar10 = (*DAT_1826cda70)(lVar9);
          if (lVar8 == 0) goto LAB_180549aa4;
          *(undefined8 *)(lVar8 + 0x28) = uVar10;
          lVar8 = *(longlong *)(lVar6 + 0x10);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          uVar10 = (*DAT_1826cda70)(lVar7);
          if (lVar8 == 0) goto LAB_180549aa4;
          *(undefined8 *)(lVar8 + 0x30) = uVar10;
          lVar8 = *(longlong *)(lVar6 + 0x10);
          uVar10 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar7,Method_UnityEngine_Component_GetComponent<Toggle>__);
          if (lVar8 == 0) goto LAB_180549aa4;
          *(undefined8 *)(lVar8 + 0x38) = uVar10;
          if ((*(longlong *)(lVar6 + 0x10) == 0) ||
             (lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x30), lVar7 == 0))
          goto LAB_180549aa4;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar7 = (*DAT_1826cbf40)(lVar7);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar11 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
          if (lVar7 == 0) goto LAB_180549aa4;
          local_68 = *puVar11;
          local_60 = *(undefined4 *)(puVar11 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cae70 = pcVar4;
          }
          (*DAT_1826cae70)(lVar7,&local_68);
          if ((*(longlong *)(lVar6 + 0x10) == 0) ||
             (lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x38), lVar7 == 0))
          goto LAB_180549aa4;
          lVar7 = *(longlong *)(lVar7 + 0x110);
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
          puVar11 = Method_AchievementPanel_<>c__DisplayClass11_0_<OnInit>b__2__;
          *(undefined8 *)(lVar8 + 0x10) =
               *Method_AchievementPanel_<>c__DisplayClass11_0_<OnInit>b__2__;
          *(undefined8 **)(lVar8 + 0x28) = puVar11;
          *(longlong *)(lVar8 + 0x20) = lVar6;
          if (lVar7 == 0) goto LAB_180549aa4;
          puVar11 = (undefined8 *)
                    **(undefined8 **)
                      (*(longlong *)
                        (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
          uVar10 = (*(code *)*puVar11)(lVar8,puVar11);
          UnityEngine_Events_UnityEventBase__AddCall(lVar7,uVar10,0);
          if ((__this->fields).AcievementItems ==
              (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0)
          goto LAB_180549aa4;
          System_Collections_Generic_List<lossItemInfo>__Add();
          iVar12 = iVar12 + 1;
        }
        pUVar1 = (__this->fields).leftBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).leftBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar11 = Method_AchievementPanel_<OnInit>b__11_0__;
            *(undefined8 *)(lVar5 + 0x10) = *Method_AchievementPanel_<OnInit>b__11_0__;
            *(undefined8 **)(lVar5 + 0x28) = puVar11;
            *(AchievementPanel_o **)(lVar5 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar5,0);
              pUVar1 = (__this->fields).rightBtn;
              if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar2 = (pUVar1->fields).m_OnClick,
                 pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                pUVar1 = (__this->fields).rightBtn;
                if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar2 = (pUVar1->fields).m_OnClick;
                  lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar11 = Method_AchievementPanel_<OnInit>b__11_1__;
                  *(undefined8 *)(lVar5 + 0x10) = *Method_AchievementPanel_<OnInit>b__11_1__;
                  *(undefined8 **)(lVar5 + 0x28) = puVar11;
                  *(AchievementPanel_o **)(lVar5 + 0x20) = __this;
                  if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar5,0);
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
LAB_180549aa4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AchievementPanel$$ShowPanel @ 180549b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel__ShowPanel(AchievementPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar3;
  
  if (DAT_1826c384e == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f0 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c384e = '\x01';
  }
  AchievementPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  Extension__SetVisable(obj,true,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_PhoneOpen_2710d10,(MethodInfo *)0x0);
  AchievementPanel__UpdatePageData(__this,(MethodInfo *)0x0);
  return;
}


// ==== AchievementPanel$$SetToggleValue @ 180549c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel__SetToggleValue
               (AchievementPanel_o *__this,AchievementPanel_AcievementItem_o *info,
               MethodInfo *method)

{
  AchievementContext_o *__this_00;
  
  (__this->fields).curSelect = info;
  if ((info == (AchievementPanel_AcievementItem_o *)0x0) ||
     (__this_00 = (__this->fields).context, __this_00 == (AchievementContext_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  AchievementContext__RefreshInfo(__this_00,(info->fields).achievementinfo,(MethodInfo *)0x0);
  return;
}


// ==== AchievementPanel$$RefreshPage @ 180549c80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel__RefreshPage(AchievementPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  OverviewInterfacePanel_o *__this_00;
  AchievementContext_o *__this_01;
  AchievementPanel_AcievementItem_o *pAVar3;
  longlong lVar4;
  System_Collections_Generic_List_GameAchievementInfo__o *pSVar5;
  GameAchievementInfo_o *__this_02;
  undefined4 uVar6;
  undefined4 uVar7;
  bool isShow;
  UnityEngine_Transform_o *pUVar8;
  longlong lVar9;
  undefined8 *puVar10;
  code *pcVar11;
  undefined8 uVar12;
  System_Collections_Generic_List_AchievementPanel_AcievementItem__o *pSVar13;
  longlong *plVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c37f8 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 1000 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37f8 = '\x01';
  }
  __this_00 = (__this->fields).overViewPanel;
  if (__this_00 != (OverviewInterfacePanel_o *)0x0) {
    OverviewInterfacePanel__RefreshAchievementToggleMask(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).context;
    pAVar3 = (__this->fields).curSelect;
    if ((pAVar3 != (AchievementPanel_AcievementItem_o *)0x0) &&
       (__this_01 != (AchievementContext_o *)0x0)) {
      AchievementContext__RefreshInfo(__this_01,(pAVar3->fields).achievementinfo,(MethodInfo *)0x0);
      uVar7 = DAT_182365f50;
      uVar6 = DAT_182365d78;
      uVar16 = 0;
      pSVar13 = (__this->fields).AcievementItems;
      if (pSVar13 != (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0) {
        lVar17 = 0x20;
        while( true ) {
          if ((pSVar13->fields)._size <= (int)uVar16) {
            return;
          }
          if (pSVar13 == (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0)
          break;
          if ((uint)(pSVar13->fields)._size <= uVar16) {
LAB_180549fa0:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar4 = *(longlong *)((longlong)((pSVar13->fields)._items)->m_Items + lVar17 + -0x20);
          iVar1 = uVar16 + (__this->fields).curpagenum * 9;
          uVar15 = iVar1 - 9;
          pSVar5 = (__this->fields).GameAchievementInfoList;
          if (pSVar5 == (System_Collections_Generic_List_GameAchievementInfo__o *)0x0) break;
          uVar2 = (pSVar5->fields)._size;
          if ((int)(uVar2 - 1) < (int)uVar15) {
            if ((lVar4 == 0) || (*(longlong *)(lVar4 + 0x30) == 0)) break;
            lVar9 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar4 + 0x30),0);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(local_58,0);
            if (lVar9 == 0) break;
            local_68 = *puVar10;
            local_60 = *(undefined4 *)(puVar10 + 1);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar11 == (code *)0x0) {
                uVar12 = FUN_180116240(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cae70 = pcVar11;
            }
            (*DAT_1826cae70)(lVar9,&local_68);
            *(undefined1 *)(lVar4 + 0x48) = 0;
          }
          else {
            if (uVar2 <= uVar15) goto LAB_180549fa0;
            __this_02 = ((pSVar5->fields)._items)->m_Items[(longlong)iVar1 + -9];
            if ((__this_02 == (GameAchievementInfo_o *)0x0) ||
               (isShow = GameAchievementInfo__isAllowReceiveReward(__this_02,(MethodInfo *)0x0),
               lVar4 == 0)) break;
            Extension__SetVisable
                      (*(UnityEngine_GameObject_o **)(lVar4 + 0x28),isShow,(MethodInfo *)0x0);
            if ((__this_02->fields).isUnlock == false) {
              pUVar8 = UIFindHelper__FindDeepChild
                                 (*(UnityEngine_GameObject_o **)(lVar4 + 0x30),STR_portrait_2709208,
                                  (MethodInfo *)0x0);
              if ((pUVar8 == (UnityEngine_Transform_o *)0x0) ||
                 (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                    (pUVar8,Method_UnityEngine_Component_GetComponent<CanvasGroup>__
                                    ), lVar9 == 0)) break;
              UnityEngine_CanvasGroup__set_alpha(lVar9,uVar6,0);
              plVar14 = *(longlong **)(lVar4 + 0x20);
              if (plVar14 == (longlong *)0x0) break;
              uVar18 = _DAT_182367380;
              uVar19 = _UNK_182367384;
              uVar20 = _UNK_182367388;
              uVar21 = _UNK_18236738c;
            }
            else {
              pUVar8 = UIFindHelper__FindDeepChild
                                 (*(UnityEngine_GameObject_o **)(lVar4 + 0x30),STR_portrait_2709208,
                                  (MethodInfo *)0x0);
              if ((pUVar8 == (UnityEngine_Transform_o *)0x0) ||
                 (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                    (pUVar8,Method_UnityEngine_Component_GetComponent<CanvasGroup>__
                                    ), lVar9 == 0)) break;
              UnityEngine_CanvasGroup__set_alpha(lVar9,uVar7,0);
              plVar14 = *(longlong **)(lVar4 + 0x20);
              if (plVar14 == (longlong *)0x0) break;
              uVar18 = _DAT_1823674d0;
              uVar19 = _UNK_1823674d4;
              uVar20 = _UNK_1823674d8;
              uVar21 = _UNK_1823674dc;
            }
            local_48 = CONCAT44(uVar19,uVar18);
            uStack_40 = CONCAT44(uVar21,uVar20);
            (**(code **)(*plVar14 + 0x2a0))(plVar14,&local_48,*(undefined8 *)(*plVar14 + 0x2a8));
          }
          uVar16 = uVar16 + 1;
          lVar17 = lVar17 + 8;
          pSVar13 = (__this->fields).AcievementItems;
          if (pSVar13 == (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0)
          break;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AchievementPanel$$UpdatePageData @ 180549fd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel__UpdatePageData(AchievementPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  UnityEngine_UI_Text_o *pUVar3;
  Il2CppClass *pIVar4;
  void *pvVar5;
  System_Collections_Generic_List_GameAchievementInfo__o *pSVar6;
  Il2CppClass *pIVar7;
  char *pcVar8;
  FrameWork_GameManager_o *pFVar9;
  ResTools_o *__this_00;
  AchievementPanel_AcievementItem_o *pAVar10;
  UnityEngine_UI_Toggle_o *pUVar11;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  intptr_t *piVar15;
  bool bVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  Il2CppObject *pIVar20;
  longlong lVar21;
  code *pcVar22;
  GameAchievement_o *pGVar23;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar24;
  System_String_o *pSVar25;
  System_Action_Sprite__o *action;
  UnityEngine_Transform_o *pUVar26;
  longlong lVar27;
  UnityEngine_GameObject_o *obj;
  undefined8 *puVar28;
  uint16_t *puVar29;
  longlong *plVar30;
  int iVar31;
  System_Collections_Generic_List_AchievementPanel_AcievementItem__o *pSVar32;
  uint16_t *puVar33;
  uint uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  longlong local_res8;
  undefined8 local_88;
  undefined4 local_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c37d2 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40c + DAT_1826bf490),
                  &local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37d2 = '\x01';
  }
  (__this->fields).isShow = true;
  (__this->fields).curindex = 0;
  (__this->fields).showtime = 1.0;
  pUVar3 = (__this->fields).curpageTxt;
  local_res8._0_4_ = (__this->fields).curpagenum;
  uVar18 = FUN_18011de60(int_TypeInfo,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,(__this->fields).pagenum);
  uVar19 = FUN_18011de60(int_TypeInfo,&local_res8);
  uVar18 = System_String__Concat(uVar18,STR___2712dd8,uVar19,0);
  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar18);
    uVar14 = DAT_182365f50;
    uVar13 = DAT_182365d78;
    uVar34 = 0;
    pSVar32 = (__this->fields).AcievementItems;
    if (pSVar32 != (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0) {
      local_res8 = 0;
      do {
        lVar21 = local_res8;
        if ((pSVar32->fields)._size <= (int)uVar34) {
          if ((pSVar32->fields)._size != 0) {
            pAVar10 = ((pSVar32->fields)._items)->m_Items[0];
            if ((pAVar10 == (AchievementPanel_AcievementItem_o *)0x0) ||
               (pUVar11 = (pAVar10->fields).to, pUVar11 == (UnityEngine_UI_Toggle_o *)0x0)) break;
            UnityEngine_UI_Toggle__Set(pUVar11,1,1,0);
            pSVar32 = (__this->fields).AcievementItems;
            if (pSVar32 == (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0
               ) break;
            if ((pSVar32->fields)._size != 0) {
              pAVar10 = ((pSVar32->fields)._items)->m_Items[0];
              if (((pAVar10 != (AchievementPanel_AcievementItem_o *)0x0) &&
                  (pUVar11 = (pAVar10->fields).to, pUVar11 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                 (pUVar12 = (pUVar11->fields).onValueChanged,
                 pUVar12 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                UnityEngine_Events_UnityEvent<bool>__Invoke
                          (pUVar12,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                return;
              }
              break;
            }
          }
LAB_18054a854:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pIVar20 = (Il2CppObject *)FUN_18011e230(AchievementPanel_<>c__DisplayClass16_0_TypeInfo);
        pSVar32 = (__this->fields).AcievementItems;
        if (pSVar32 == (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0)
        break;
        if ((uint)(pSVar32->fields)._size <= uVar34) goto LAB_18054a854;
        if (pIVar20 == (Il2CppObject *)0x0) break;
        pIVar4 = (Il2CppClass *)((pSVar32->fields)._items)->m_Items[lVar21];
        pIVar20[1].klass = pIVar4;
        iVar31 = uVar34 + (__this->fields).curpagenum * 9;
        uVar1 = iVar31 - 9;
        if (((pIVar4 == (Il2CppClass *)0x0) ||
            (pvVar5 = (pIVar4->_1).this_arg.data, pvVar5 == (void *)0x0)) ||
           (lVar21 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pvVar5,Method_UnityEngine_GameObject_GetComponent<Animator>__),
           lVar21 == 0)) break;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar22 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar22 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cdea0 = pcVar22;
        }
        (*DAT_1826cdea0)(lVar21,0);
        pSVar6 = (__this->fields).GameAchievementInfoList;
        if (pSVar6 == (System_Collections_Generic_List_GameAchievementInfo__o *)0x0) break;
        uVar2 = (pSVar6->fields)._size;
        if ((int)(uVar2 - 1) < (int)uVar1) {
          if ((pIVar20[1].klass == (Il2CppClass *)0x0) ||
             (pvVar5 = ((pIVar20[1].klass)->_1).this_arg.data, pvVar5 == (void *)0x0)) break;
          lVar21 = UnityEngine_GameObject__get_transform(pvVar5,0);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar28 = (undefined8 *)UnityEngine_Vector3__get_zero(local_78,0);
          if (lVar21 == 0) break;
          local_88 = *puVar28;
          local_80 = *(undefined4 *)(puVar28 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar22 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar22 == (code *)0x0) {
              uVar18 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar18,0);
            }
            DAT_1826cae70 = pcVar22;
          }
          (*DAT_1826cae70)(lVar21,&local_88);
          if (pIVar20[1].klass == (Il2CppClass *)0x0) break;
          *(undefined1 *)&((pIVar20[1].klass)->_1).castClass = 0;
        }
        else {
          if (uVar2 <= uVar1) goto LAB_18054a854;
          pIVar4 = (Il2CppClass *)((pSVar6->fields)._items)->m_Items[(longlong)iVar31 + -9];
          if (pIVar20[1].klass == (Il2CppClass *)0x0) break;
          *(undefined1 *)&((pIVar20[1].klass)->_1).castClass = 1;
          pIVar7 = pIVar20[1].klass;
          if (((pIVar4 == (Il2CppClass *)0x0) ||
              (pGVar23 = GameAchievementInfo__get_Config
                                   ((GameAchievementInfo_o *)pIVar4,(MethodInfo *)0x0),
              pGVar23 == (GameAchievement_o *)0x0)) || (pIVar7 == (Il2CppClass *)0x0)) break;
          *(int32_t *)&(pIVar7->_1).name = (pGVar23->fields).AchId;
          if (pIVar20[1].klass == (Il2CppClass *)0x0) break;
          ((pIVar20[1].klass)->_1).element_class = pIVar4;
          if (pIVar20[1].klass == (Il2CppClass *)0x0) break;
          plVar30 = ((pIVar20[1].klass)->_1).byval_arg.data;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
          pGVar23 = GameAchievementInfo__get_Config
                              ((GameAchievementInfo_o *)pIVar4,(MethodInfo *)0x0);
          if ((pGVar23 == (GameAchievement_o *)0x0) ||
             (pSVar24 = (pGVar23->fields).title, pars == (System_Object_array *)0x0)) break;
          if ((pSVar24 != (System_String_o *)0x0) &&
             (lVar21 = FUN_18011e180(pSVar24,(((pars->obj).klass)->_1).element_class), lVar21 == 0))
          {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pars->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pars->m_Items[0] = (Il2CppObject *)pSVar24;
          if (__this_01 == (LanguageTools_o *)0x0) break;
          pSVar24 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
          System_String__Concat(STR___270aa70,pSVar24,STR___270a6b0,0);
          if (plVar30 == (longlong *)0x0) break;
          (**(code **)(*plVar30 + 0x5e0))(plVar30);
          pSVar24 = string_TypeInfo->static_fields->Empty;
          pGVar23 = GameAchievementInfo__get_Config
                              ((GameAchievementInfo_o *)pIVar4,(MethodInfo *)0x0);
          if (pGVar23 == (GameAchievement_o *)0x0) break;
          if ((pGVar23->fields).RewardType == 1) {
            pSVar24 = STR_cjtj_tb01_2708998;
          }
          else {
            pGVar23 = GameAchievementInfo__get_Config
                                ((GameAchievementInfo_o *)pIVar4,(MethodInfo *)0x0);
            if (pGVar23 == (GameAchievement_o *)0x0) break;
            if ((pGVar23->fields).RewardType == 2) {
              pSVar24 = STR_cjtj_tb02_27089c8;
            }
            else {
              pGVar23 = GameAchievementInfo__get_Config
                                  ((GameAchievementInfo_o *)pIVar4,(MethodInfo *)0x0);
              if (pGVar23 == (GameAchievement_o *)0x0) break;
              if ((pGVar23->fields).RewardType == 3) {
                pSVar24 = STR_cjtj_tb03_2708be8;
              }
            }
          }
          if (((pIVar20[1].klass == (Il2CppClass *)0x0) ||
              (pcVar8 = ((pIVar20[1].klass)->_1).namespaze, pcVar8 == (char *)0x0)) ||
             (*(longlong *)(pcVar8 + 200) == 0)) break;
          pSVar25 = (System_String_o *)UnityEngine_Object__get_name();
          if (pSVar25 != pSVar24) {
            if (((pSVar25 != (System_String_o *)0x0) && (pSVar24 != (System_String_o *)0x0)) &&
               (iVar31 = (pSVar25->fields).m_stringLength,
               iVar31 == (pSVar24->fields).m_stringLength)) {
              puVar29 = &(pSVar25->fields).m_firstChar;
              puVar33 = &(pSVar24->fields).m_firstChar;
              for (; 0xb < iVar31; iVar31 = iVar31 + -0xc) {
                if (((*(longlong *)puVar29 != *(longlong *)puVar33) ||
                    (*(longlong *)(puVar29 + 4) != *(longlong *)(puVar33 + 4))) ||
                   (*(longlong *)(puVar29 + 8) != *(longlong *)(puVar33 + 8))) {
                  bVar16 = false;
                  goto LAB_18054a468;
                }
                puVar29 = puVar29 + 0xc;
                puVar33 = puVar33 + 0xc;
              }
              if (0 < iVar31) {
                lVar21 = (longlong)puVar33 - (longlong)puVar29;
                do {
                  if (*(int *)puVar29 != *(int *)(lVar21 + (longlong)puVar29)) break;
                  puVar29 = puVar29 + 2;
                  iVar31 = iVar31 + -2;
                } while (0 < iVar31);
              }
              bVar16 = iVar31 < 1;
LAB_18054a468:
              if (bVar16) goto LAB_18054a4c9;
            }
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) break;
            __this_00 = (pFVar9->fields).m_ResTools;
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar15 = Method_AchievementPanel_<>c__DisplayClass16_0_<UpdatePageData>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_AchievementPanel_<>c__DisplayClass16_0_<UpdatePageData>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar15;
            (action->fields).super.super.m_target = pIVar20;
            if (__this_00 == (ResTools_o *)0x0) break;
            ResTools__LoadSprite(__this_00,pSVar24,action,(MethodInfo *)0x0);
          }
LAB_18054a4c9:
          bVar16 = GameAchievementInfo__isAllowReceiveReward
                             ((GameAchievementInfo_o *)pIVar4,(MethodInfo *)0x0);
          pIVar7 = pIVar20[1].klass;
          if (bVar16) {
            if (pIVar7 == (Il2CppClass *)0x0) break;
            bVar16 = true;
          }
          else {
            if (pIVar7 == (Il2CppClass *)0x0) break;
            bVar16 = false;
          }
          Extension__SetVisable
                    (*(UnityEngine_GameObject_o **)&(pIVar7->_1).byval_arg.bits,bVar16,
                     (MethodInfo *)0x0);
          pIVar7 = pIVar20[1].klass;
          if (((GameAchievementInfo_Fields *)&(pIVar4->_1).name)->isUnlock == false) {
            if (((pIVar7 == (Il2CppClass *)0x0) ||
                (pUVar26 = UIFindHelper__FindDeepChild
                                     ((pIVar7->_1).this_arg.data,STR_portrait_2709208,
                                      (MethodInfo *)0x0), pUVar26 == (UnityEngine_Transform_o *)0x0)
                ) || (lVar21 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar26,
                                          Method_UnityEngine_Component_GetComponent<CanvasGroup>__),
                     lVar21 == 0)) break;
            UnityEngine_CanvasGroup__set_alpha(lVar21,uVar13,0);
            if ((pIVar20[1].klass == (Il2CppClass *)0x0) ||
               (plVar30 = ((pIVar20[1].klass)->_1).byval_arg.data, plVar30 == (longlong *)0x0))
            break;
            uVar35 = _DAT_182367380;
            uVar36 = _UNK_182367384;
            uVar37 = _UNK_182367388;
            uVar38 = _UNK_18236738c;
          }
          else {
            if (((pIVar7 == (Il2CppClass *)0x0) ||
                (pUVar26 = UIFindHelper__FindDeepChild
                                     ((pIVar7->_1).this_arg.data,STR_portrait_2709208,
                                      (MethodInfo *)0x0), pUVar26 == (UnityEngine_Transform_o *)0x0)
                ) || (lVar21 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar26,
                                          Method_UnityEngine_Component_GetComponent<CanvasGroup>__),
                     lVar21 == 0)) break;
            UnityEngine_CanvasGroup__set_alpha(lVar21,uVar14,0);
            if ((pIVar20[1].klass == (Il2CppClass *)0x0) ||
               (plVar30 = ((pIVar20[1].klass)->_1).byval_arg.data, plVar30 == (longlong *)0x0))
            break;
            uVar35 = _DAT_1823674d0;
            uVar36 = _UNK_1823674d4;
            uVar37 = _UNK_1823674d8;
            uVar38 = _UNK_1823674dc;
          }
          local_68 = CONCAT44(uVar36,uVar35);
          uStack_60 = CONCAT44(uVar38,uVar37);
          (**(code **)(*plVar30 + 0x2a0))(plVar30,&local_68);
          if ((pIVar20[1].klass == (Il2CppClass *)0x0) ||
             (pUVar26 = UIFindHelper__FindDeepChild
                                  (((pIVar20[1].klass)->_1).this_arg.data,
                                   STR_portrait_StarParent_2708e80,(MethodInfo *)0x0),
             pUVar26 == (UnityEngine_Transform_o *)0x0)) break;
          lVar21 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar26);
          iVar31 = 0;
          if (lVar21 == 0) break;
          for (; iVar17 = UnityEngine_Transform__get_childCount(lVar21), iVar31 < iVar17;
              iVar31 = iVar31 + 1) {
            pGVar23 = GameAchievementInfo__get_Config
                                ((GameAchievementInfo_o *)pIVar4,(MethodInfo *)0x0);
            if (pGVar23 == (GameAchievement_o *)0x0) goto LAB_18054a84e;
            if (iVar31 < (pGVar23->fields).StarLevel) {
              lVar27 = UnityEngine_Transform__GetChild(lVar21,iVar31);
              if (lVar27 == 0) goto LAB_18054a84e;
              bVar16 = true;
            }
            else {
              lVar27 = UnityEngine_Transform__GetChild(lVar21,iVar31);
              if (lVar27 == 0) goto LAB_18054a84e;
              bVar16 = false;
            }
            obj = (UnityEngine_GameObject_o *)
                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar27,0)
            ;
            Extension__SetVisable(obj,bVar16,(MethodInfo *)0x0);
          }
        }
        uVar34 = uVar34 + 1;
        local_res8 = local_res8 + 1;
        pSVar32 = (__this->fields).AcievementItems;
      } while (pSVar32 != (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0)
      ;
    }
  }
LAB_18054a84e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AchievementPanel$$Update @ 18054a8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel__Update(AchievementPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  System_Collections_Generic_List_AchievementPanel_AcievementItem__o *pSVar3;
  AchievementPanel_AcievementItem_o *pAVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  float fVar11;
  
  if (DAT_1826c3808 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x410 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x414 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3808 = '\x01';
  }
  if ((__this->fields).isShow != false) {
    fVar1 = (__this->fields).showtime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cb4a8 = pcVar7;
    }
    fVar11 = (float)(*DAT_1826cb4a8)();
    fVar11 = fVar11 + fVar1;
    (__this->fields).showtime = fVar11;
    if (fVar11 < DAT_182365cd4) {
      return;
    }
    pSVar3 = (__this->fields).AcievementItems;
    uVar2 = (__this->fields).curindex;
    if (pSVar3 == (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0)
    goto LAB_18054aab7;
    if ((uint)(pSVar3->fields)._size <= uVar2) goto LAB_18054aaaf;
    pAVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar2];
    if (pAVar4 == (AchievementPanel_AcievementItem_o *)0x0) goto LAB_18054aab7;
    if ((pAVar4->fields).isShow != false) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar5->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_18054aab7;
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_swing_2712190,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).AcievementItems;
      uVar2 = (__this->fields).curindex;
      if (pSVar3 == (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0)
      goto LAB_18054aab7;
      if ((uint)(pSVar3->fields)._size <= uVar2) {
LAB_18054aaaf:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pAVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar2];
      if (((pAVar4 == (AchievementPanel_AcievementItem_o *)0x0) ||
          (pUVar6 = (pAVar4->fields).go, pUVar6 == (UnityEngine_GameObject_o *)0x0)) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar6,Method_UnityEngine_GameObject_GetComponent<Animator>__),
         lVar8 == 0)) goto LAB_18054aab7;
      UnityEngine_Behaviour__set_enabled(lVar8,1,0);
      pSVar3 = (__this->fields).AcievementItems;
      uVar2 = (__this->fields).curindex;
      if (pSVar3 == (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0)
      goto LAB_18054aab7;
      if ((uint)(pSVar3->fields)._size <= uVar2) goto LAB_18054aaaf;
      pAVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar2];
      if (((pAVar4 == (AchievementPanel_AcievementItem_o *)0x0) ||
          (pUVar6 = (pAVar4->fields).go, pUVar6 == (UnityEngine_GameObject_o *)0x0)) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar6,Method_UnityEngine_GameObject_GetComponent<Animator>__),
         lVar8 == 0)) goto LAB_18054aab7;
      UnityEngine_Animator__Play(lVar8,STR_profile_2710520,0,0,0);
    }
    (__this->fields).showtime = 0.0;
    iVar10 = (__this->fields).curindex + 1;
    (__this->fields).curindex = iVar10;
    pSVar3 = (__this->fields).AcievementItems;
    if (pSVar3 == (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)0x0) {
LAB_18054aab7:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar3->fields)._size + -1 < iVar10) {
      (__this->fields).curindex = 0;
      (__this->fields).isShow = false;
    }
  }
  return;
}


// ==== AchievementPanel$$HidePanel @ 18054aae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel__HidePanel(AchievementPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  bool bVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *obj;
  System_Object_array *pParam;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 local_res18 [16];
  
  if (DAT_1826c3810 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d0 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3810 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  Extension__SetVisable(obj,false,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
    bVar3 = PlayerDataSystem__isHaveUnlockAchievement(__this_00,(MethodInfo *)0x0);
    if (bVar3) {
      return;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0;
      pIVar5 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pParam->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pParam->m_Items[0] = pIVar5;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x1397,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AchievementPanel$$.ctor @ 18054acb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel___ctor(AchievementPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AchievementPanel_AcievementItem__o *pSVar1;
  System_Collections_Generic_List_GameAchievementInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3858 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x418 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3858 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_AchievementPanel_AcievementItem__o *)
           FUN_18011e230(System_Collections_Generic_List<AchievementPanel_AcievementItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<AchievementPanel_AcievementItem>__ctor__)
  ;
  (__this->fields).AcievementItems = pSVar1;
  pSVar2 = (System_Collections_Generic_List_GameAchievementInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<GameAchievementInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<GameAchievementInfo>__ctor__);
  (__this->fields).GameAchievementInfoList = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== AchievementPanel$$<OnInit>b__11_0 @ 18054ad70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel__<OnInit>b__11_0(AchievementPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  int iVar3;
  
  if (DAT_1826c3859 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fc + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3859 = '\x01';
  }
  iVar1 = (__this->fields).pagenum;
  if (iVar1 == 1) {
    return;
  }
  iVar3 = (__this->fields).curpagenum + -1;
  if (iVar3 < 1) {
    iVar3 = iVar1;
  }
  (__this->fields).curpagenum = iVar3;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  AchievementPanel__UpdatePageData(__this,(MethodInfo *)0x0);
  return;
}


// ==== AchievementPanel$$<OnInit>b__11_1 @ 18054ae40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel__<OnInit>b__11_1(AchievementPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  int iVar3;
  
  if (DAT_1826c385a == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x400 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x404 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c385a = '\x01';
  }
  iVar1 = (__this->fields).pagenum;
  if (iVar1 == 1) {
    return;
  }
  iVar3 = (__this->fields).curpagenum + 1;
  if (iVar1 < iVar3) {
    iVar3 = 1;
  }
  (__this->fields).curpagenum = iVar3;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  AchievementPanel__UpdatePageData(__this,(MethodInfo *)0x0);
  return;
}


// ==== AchievementPanel.<>c$$.cctor @ 18054af10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel_<>c___cctor(MethodInfo *method)

{
  AchievementPanel___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3800 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53184 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3800 = '\x01';
  }
  pAVar1 = (AchievementPanel___c_o *)FUN_18011e230(AchievementPanel_<>c_TypeInfo);
  AchievementPanel_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== AchievementPanel.<>c$$<OnWillShowPanel>b__10_0 @ 18054af90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AchievementPanel_<>c__<OnWillShowPanel>b__10_0
               (AchievementPanel___c_o *__this,GameAchievementInfo_o *o,MethodInfo *method)

{
  GameAchievement_o *pGVar1;
  
  if (o != (GameAchievementInfo_o *)0x0) {
    pGVar1 = GameAchievementInfo__get_Config(o,(MethodInfo *)0x0);
    if (pGVar1 != (GameAchievement_o *)0x0) {
      return (pGVar1->fields).isSteam == 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AchievementPanel.<>c__DisplayClass11_0$$<OnInit>b__2 @ 18054afc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel_<>c__DisplayClass11_0__<OnInit>b__2
               (AchievementPanel___c__DisplayClass11_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  AchievementPanel_o *pAVar2;
  AchievementPanel_AcievementItem_o *pAVar3;
  AchievementContext_o *__this_01;
  
  if (DAT_1826c37d8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5187c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37d8 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_swing_2712190,(MethodInfo *)0x0);
    pAVar2 = (__this->fields).__4__this;
    pAVar3 = (__this->fields).info;
    if (pAVar2 != (AchievementPanel_o *)0x0) {
      (pAVar2->fields).curSelect = pAVar3;
      __this_01 = (pAVar2->fields).context;
      if ((pAVar3 != (AchievementPanel_AcievementItem_o *)0x0) &&
         (__this_01 != (AchievementContext_o *)0x0)) {
        AchievementContext__RefreshInfo
                  (__this_01,(pAVar3->fields).achievementinfo,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AchievementPanel.<>c__DisplayClass16_0$$<UpdatePageData>b__0 @ 18054b0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementPanel_<>c__DisplayClass16_0__<UpdatePageData>b__0
               (AchievementPanel___c__DisplayClass16_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  AchievementPanel_AcievementItem_o *pAVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37f3 = '\x01';
  }
  pAVar1 = (__this->fields).item;
  if (pAVar1 != (AchievementPanel_AcievementItem_o *)0x0) {
    pUVar2 = (pAVar1->fields).head;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pUVar2,0,0);
    if (cVar3 == '\0') {
      pAVar1 = (__this->fields).item;
      if ((pAVar1 == (AchievementPanel_AcievementItem_o *)0x0) ||
         (pUVar2 = (pAVar1->fields).head, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
    }
  }
  return;
}


