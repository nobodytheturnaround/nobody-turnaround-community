// ==== GameMainPanel.<ShowPickUpToBag>d__67$$MoveNext @ 18001d900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<ShowPickUpToBag>d__67__MoveNext
               (GameMainPanel__ShowPickUpToBag_d__67_o *__this,MethodInfo *method)

{
  FUN_1808b9bf0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GameMainPanel.<answerPhone>d__101$$MoveNext @ 18001d910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<answerPhone>d__101__MoveNext
               (GameMainPanel__answerPhone_d__101_o *__this,MethodInfo *method)

{
  FUN_1808b9e40(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GameMainPanel.<>c__DisplayClass85_0$$<SetBuffTips>b__1 @ 1805511f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__DisplayClass85_0__<SetBuffTips>b__1
               (GameMainPanel___c__DisplayClass85_0_o *__this,MethodInfo *method)

{
  GameMainPanel_o *pGVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 == (GameMainPanel_o *)0x0) ||
     (pUVar2 = (pGVar1->fields).BuffTips, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000180551236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar2,0);
  return;
}


// ==== GameMainPanel$$Start @ 1808ab840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__Start(GameMainPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  Il2CppObject *pIVar4;
  intptr_t *piVar5;
  code *pcVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  undefined8 uVar8;
  
  if (DAT_1826c4c34 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25608 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c34 = '\x01';
  }
  Extension__SetVisable((__this->fields).phoneCallObj,false,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).BuffTips;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar2 = (__this->fields).phoneBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar3 = (pUVar2->fields).m_OnClick;
      if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar7 = GameMainPanel_<>c_TypeInfo->static_fields->__9__42_0;
      if (pUVar7 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)GameMainPanel_<>c_TypeInfo->static_fields->__9;
        pUVar7 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar5 = Method_GameMainPanel_<>c_<Start>b__42_0__;
        (pUVar7->fields).super.super.method_ptr = *Method_GameMainPanel_<>c_<Start>b__42_0__;
        (pUVar7->fields).super.super.method = (intptr_t)piVar5;
        (pUVar7->fields).super.super.m_target = pIVar4;
        GameMainPanel_<>c_TypeInfo->static_fields->__9__42_0 = pUVar7;
      }
      if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar7,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$NoticeTaohuoRedDot @ 1808ab9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeTaohuoRedDot
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  undefined1 uVar1;
  Il2CppObject *pIVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c44 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2558c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c44 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pIVar2 = pars->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      uVar1 = *(undefined1 *)&pIVar2[1].klass;
      pUVar3 = (__this->fields).PhoneRedDot;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Equality(pUVar3,0,0);
      if (cVar4 == '\0') {
        pUVar3 = (__this->fields).PhoneRedDot;
        if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808abb14;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(pUVar3,uVar1);
      }
      return;
    }
  }
LAB_1808abb14:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$NoticeBagWightChange @ 1808abb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeBagWightChange
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_knapsackManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *pBVar3;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 uVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Color_o *pUVar8;
  longlong *plVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Color_Fields local_38;
  undefined8 local_28;
  
  if (DAT_1826c4be2 == '\0') {
    local_38.r = 0.0;
    local_38.g = 0.0;
    local_38.b = 0.0;
    local_38.a = 0.0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2555c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4be2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_KnapsackManager,
     __this_00 != (FrameWork_knapsackManager_o *)0x0)) {
    fVar12 = (__this_00->fields)._curwight;
    fVar11 = FrameWork_knapsackManager__get_CurMaxLoadBeading(__this_00,(MethodInfo *)0x0);
    fVar12 = fVar12 / fVar11;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (DAT_182365edc < fVar12) {
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar3 = (pFVar2->fields).PlayerBuffSystem, pBVar3 == (BuffSystem_o *)0x0))
      goto LAB_1808abdf9;
      BuffSystem__AddNewDebuff(pBVar3,0xe,true,(MethodInfo *)0x0);
    }
    else {
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar3 = (pFVar2->fields).PlayerBuffSystem, pBVar3 == (BuffSystem_o *)0x0))
      goto LAB_1808abdf9;
      BuffSystem__RemoveNewDebuff(pBVar3,0xe,true,(MethodInfo *)0x0);
    }
    pUVar4 = (__this->fields).bagBtn;
    if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(pUVar4);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_Transform__Find(lVar7,STR_Icon_BagBar_2703320,0);
        if (lVar7 != 0) {
          lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar7,Method_UnityEngine_Component_GetComponent<Image>__);
          if (lVar7 != 0) {
            UnityEngine_UI_Image__set_fillAmount(lVar7,fVar12,0);
            pUVar8 = UnityEngine_Color__HSVToRGB
                               ((UnityEngine_Color_o *)&local_38,
                                (DAT_18236670c - fVar12 * DAT_18236670c) / DAT_1823667a8,
                                DAT_182365f50,DAT_182365df0,true,(MethodInfo *)0x0);
            uVar10._0_4_ = (pUVar8->fields).r;
            uVar10._4_4_ = (pUVar8->fields).g;
            uVar5._0_4_ = (pUVar8->fields).b;
            uVar5._4_4_ = (pUVar8->fields).a;
            pUVar4 = (__this->fields).bagBtn;
            if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar6 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cdc30 = pcVar6;
              }
              lVar7 = (*DAT_1826cdc30)(pUVar4);
              if (lVar7 != 0) {
                lVar7 = UnityEngine_Transform__Find(lVar7,STR_Icon_BagBar_2703320,0);
                if (lVar7 != 0) {
                  plVar9 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar7,Method_UnityEngine_Component_GetComponent<Image>__);
                  if (plVar9 != (longlong *)0x0) {
                    local_38._0_8_ = uVar10;
                    local_38._8_8_ = uVar5;
                    (**(code **)(*plVar9 + 0x2a0))
                              (plVar9,&local_38,*(undefined8 *)(*plVar9 + 0x2a8));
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
LAB_1808abdf9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$NoticePhoneOpen @ 1808abe20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticePhoneOpen
               (GameMainPanel_o *__this,bool Shake,int32_t type,
               UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar3;
  Il2CppObject *pIVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  System_Object_array *objs;
  undefined8 uVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  undefined4 local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c4c6a == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2557c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c6a = '\x01';
  }
  pIVar4 = (Il2CppObject *)FUN_18011e230(GameMainPanel_<>c__DisplayClass45_0_TypeInfo);
  if (pIVar4 != (Il2CppObject *)0x0) {
    pIVar4[1].klass = (Il2CppClass *)__this;
    *(int32_t *)&pIVar4[1].monitor = type;
    if (Shake) {
      if (type == 2) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar2->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_38[0] = *(undefined4 *)&pIVar4[1].monitor;
          pIVar4 = (Il2CppObject *)FUN_18011de60(PhonePanel_PhoneType_TypeInfo,local_38);
          if (objs != (System_Object_array *)0x0) {
            if ((pIVar4 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class), lVar6 == 0))
            {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)objs->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            objs->m_Items[0] = pIVar4;
            if ((action != (UnityEngine_Events_UnityAction_o *)0x0) &&
               (lVar6 = FUN_18011e180(action,(((objs->obj).klass)->_1).element_class), lVar6 == 0))
            {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            objs->m_Items[1] = (Il2CppObject *)action;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,10,false,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      else {
        pUVar1 = (__this->fields).phoneBtn;
        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdc30 = pcVar5;
          }
          lVar6 = (*DAT_1826cdc30)(pUVar1);
          if ((lVar6 != 0) &&
             (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Icon_PhoneBtnShake_2703468,0),
             lVar6 != 0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar6 = (*DAT_1826cda70)(lVar6);
            if (lVar6 != 0) {
              UnityEngine_GameObject__SetActive(lVar6,1,0);
              pUVar1 = (__this->fields).phoneBtn;
              if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar9 = (pUVar1->fields).m_OnClick,
                 pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
                pUVar1 = (__this->fields).phoneBtn;
                if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar9 = (pUVar1->fields).m_OnClick;
                  pUVar7 = (UnityEngine_Events_UnityAction_o *)
                           FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar3 = Method_GameMainPanel_<>c__DisplayClass45_0_<NoticePhoneOpen>b__0__;
                  (pUVar7->fields).super.super.method_ptr =
                       *Method_GameMainPanel_<>c__DisplayClass45_0_<NoticePhoneOpen>b__0__;
                  (pUVar7->fields).super.super.method = (intptr_t)piVar3;
                  (pUVar7->fields).super.super.m_target = pIVar4;
                  if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                  goto LAB_1808ac067;
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar1 = (__this->fields).phoneBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pUVar1);
        if ((lVar6 != 0) &&
           (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Icon_PhoneBtnShake_2703468,0), lVar6 != 0)
           ) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(lVar6);
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar6,0);
            pUVar1 = (__this->fields).phoneBtn;
            if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar9 = (pUVar1->fields).m_OnClick,
               pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
              pUVar1 = (__this->fields).phoneBtn;
              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar9 = (pUVar1->fields).m_OnClick;
                if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pUVar7 = GameMainPanel_<>c_TypeInfo->static_fields->__9__45_1;
                if (pUVar7 == (UnityEngine_Events_UnityAction_o *)0x0) {
                  if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pIVar4 = (Il2CppObject *)GameMainPanel_<>c_TypeInfo->static_fields->__9;
                  pUVar7 = (UnityEngine_Events_UnityAction_o *)
                           FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar3 = Method_GameMainPanel_<>c_<NoticePhoneOpen>b__45_1__;
                  (pUVar7->fields).super.super.method_ptr =
                       *Method_GameMainPanel_<>c_<NoticePhoneOpen>b__45_1__;
                  (pUVar7->fields).super.super.method = (intptr_t)piVar3;
                  (pUVar7->fields).super.super.m_target = pIVar4;
                  GameMainPanel_<>c_TypeInfo->static_fields->__9__45_1 = pUVar7;
                }
                if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
LAB_1808ac067:
                  UnityEngine_Events_UnityEvent__AddListener(pUVar9,pUVar7,0);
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


// ==== GameMainPanel$$NoticeBusMoveAfter @ 1808ac330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeBusMoveAfter
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  FrameWork_MessageManager_o *__this_00;
  undefined1 local_res10 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c56 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c56 = '\x01';
  }
  uVar7 = STR_isGuideOperationMove_2722270;
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pIVar6 = pars->m_Items[0];
    if (pIVar6 != (Il2CppObject *)0x0) {
      if ((pIVar6->klass->_1).element_class != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar6);
      }
      if (*(float *)&pIVar6[1].klass == DAT_18236609c) {
        if (DAT_1826cf108 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cf108 = pcVar4;
        }
        iVar3 = (*DAT_1826cf108)(uVar7,0);
        if (iVar3 == 0) {
          pUVar1 = (__this->fields).OperationTips;
          if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808ac8bb;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar5 = (*DAT_1826cbf40)(pUVar1);
          if ((lVar5 == 0) ||
             (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Move_27069f8,0), lVar5 == 0))
          goto LAB_1808ac8bb;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(lVar5);
          if (lVar5 == 0) goto LAB_1808ac8bb;
          UnityEngine_GameObject__SetActive(lVar5,1,0);
        }
        uVar7 = STR_isGuideOperationShift_2721fd0;
        if (DAT_1826cf108 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cf108 = pcVar4;
        }
        iVar3 = (*DAT_1826cf108)(uVar7,0);
        if (iVar3 == 0) {
          pUVar1 = (__this->fields).OperationTips;
          if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808ac8bb;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar5 = (*DAT_1826cbf40)(pUVar1);
          if ((lVar5 == 0) ||
             (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Trot_2703928,0), lVar5 == 0))
          goto LAB_1808ac8bb;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(lVar5);
          if (lVar5 == 0) goto LAB_1808ac8bb;
          UnityEngine_GameObject__SetActive(lVar5,1,0);
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1808ac8bb;
        __this_00 = (pFVar2->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10[0] = 1;
        pIVar6 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
        if (pParam == (System_Object_array *)0x0) goto LAB_1808ac8bb;
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pParam->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
      }
      else {
        if (DAT_1826cf108 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cf108 = pcVar4;
        }
        iVar3 = (*DAT_1826cf108)(uVar7,0);
        if (iVar3 == 0) {
          pUVar1 = (__this->fields).OperationTips;
          if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808ac8bb;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar5 = (*DAT_1826cbf40)(pUVar1);
          if ((lVar5 == 0) ||
             (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Move_27069f8,0), lVar5 == 0))
          goto LAB_1808ac8bb;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(lVar5);
          if (lVar5 == 0) goto LAB_1808ac8bb;
          UnityEngine_GameObject__SetActive(lVar5,1,0);
        }
        uVar7 = STR_isGuideOperationShift_2721fd0;
        if (DAT_1826cf108 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cf108 = pcVar4;
        }
        iVar3 = (*DAT_1826cf108)(uVar7,0);
        if (iVar3 == 0) {
          pUVar1 = (__this->fields).OperationTips;
          if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808ac8bb;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar5 = (*DAT_1826cbf40)(pUVar1);
          if ((lVar5 == 0) ||
             (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Trot_2703928,0), lVar5 == 0))
          goto LAB_1808ac8bb;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(lVar5);
          if (lVar5 == 0) goto LAB_1808ac8bb;
          UnityEngine_GameObject__SetActive(lVar5,1,0);
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1808ac8bb;
        __this_00 = (pFVar2->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10[0] = 1;
        pIVar6 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
        if (pParam == (System_Object_array *)0x0) goto LAB_1808ac8bb;
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pParam->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
      }
      pParam->m_Items[0] = pIVar6;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1808ac8bb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$InitRankObj @ 1808aca20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__InitRankObj(GameMainPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *__this_00;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  longlong lVar6;
  code *pcVar7;
  System_ValueTuple_bool__int__o SVar8;
  undefined8 uVar9;
  longlong local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c13 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2553c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c13 = '\x01';
  }
  pUVar1 = (__this->fields).rankParentObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    local_res8 = (ulonglong)DAT_1823667dc << 0x20;
    if (lVar6 != 0) {
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ced28 = pcVar7;
      }
      (*DAT_1826ced28)(lVar6,&local_res8);
      pUVar1 = (__this->fields).rankParentObj;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar6 = (*DAT_1826cbf40)(pUVar1);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Vector3__get_one(&local_28,0);
        if (lVar6 != 0) {
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cae70 = pcVar7;
          }
          (*DAT_1826cae70)(lVar6);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
              )) && (__this_00 = (pFVar3->fields).GetRankLabelSystem,
                    __this_00 != (FrameWork_RankLabelManager_o *)0x0)) {
            SVar8 = FrameWork_RankLabelManager__CheckAllEvaluationCondition
                              (__this_00,(MethodInfo *)0x0);
            if (SVar8.fields.Item1 != false) {
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar3 = (pFVar2->fields).m_PlayerManager,
                  pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pPVar4 = (pFVar3->fields).GetPlayerDataSystem,
                  pPVar4 == (PlayerDataSystem_o *)0x0 ||
                  (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0))))
              goto LAB_1808acd57;
              if ((pPVar5->fields).UnCheckRankId < SVar8.fields.Item2) {
                pUVar1 = (__this->fields).rankParentObj;
                if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                  lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar1,Method_UnityEngine_GameObject_GetComponent<Animator>__);
                  if (lVar6 != 0) {
                    UnityEngine_Behaviour__set_enabled(lVar6,1,0);
                    pUVar1 = (__this->fields).rankParentObj;
                    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                      lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (pUVar1,
                                         Method_UnityEngine_GameObject_GetComponent<Animator>__);
                      if (lVar6 != 0) {
                        UnityEngine_Animator__Play(lVar6,0,0xffffffff,DAT_182366b58,0);
                        return;
                      }
                    }
                  }
                }
                goto LAB_1808acd57;
              }
            }
            pUVar1 = (__this->fields).rankParentObj;
            if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
              lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                (pUVar1,Method_UnityEngine_GameObject_GetComponent<Animator>__);
              if (lVar6 != 0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdea0 = pcVar7;
                }
                    /* WARNING: Could not recover jumptable at 0x0001808acd3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826cdea0)(lVar6,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1808acd57:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$CheckSomeWarning @ 1808acdb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__CheckSomeWarning(GameMainPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  NightEventSystem_o *pNVar4;
  NightLabel_o *pNVar5;
  WarehouseSystem_o *pWVar6;
  WarehouseModel_o *pWVar7;
  bool isShow;
  
  if (DAT_1826c4c41 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254f8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c41 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pNVar4 = (pFVar3->fields).nightSystem, pNVar4 != (NightEventSystem_o *)0x0)) {
    pNVar5 = (pNVar4->fields)._curNightLabel;
    if (((pNVar5 == (NightLabel_o *)0x0) || (iVar1 = (pNVar5->fields).maxDays, iVar1 < 1)) ||
       ((2 < (pNVar5->fields).id - 0xc9U || ((pNVar5->fields).continueDay < iVar1 + -1)))) {
      isShow = false;
    }
    else {
      isShow = true;
    }
    Extension__SetVisable((__this->fields).rendObjWaring,isShow,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pWVar6 = (pFVar3->fields).GetWarehouseSystem, pWVar6 != (WarehouseSystem_o *)0x0 &&
        (pWVar7 = (pWVar6->fields).warehouseModel, pWVar7 != (WarehouseModel_o *)0x0)))) {
      if (((pWVar7->fields).isHave == false) || ((pWVar7->fields)._rentTime != 1)) {
        Extension__SetVisable((__this->fields).wareObjWaring,false,(MethodInfo *)0x0);
        return;
      }
      Extension__SetVisable((__this->fields).wareObjWaring,true,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$ShowPanel @ 1808acf00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__ShowPanel(GameMainPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_GameObject_o **ppUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerOrderData_o *__this_00;
  NightEventSystem_o *pNVar7;
  NightLabel_o *pNVar8;
  WarehouseSystem_o *pWVar9;
  WarehouseModel_o *pWVar10;
  OnLineShopSystem_o *pOVar11;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar12;
  FrameWork_GameTimeManager_o *__this_01;
  FrameWork_RankLabelManager_o *pFVar13;
  FrameWork_EvaluationNode_o *__this_02;
  FrameWork_MessageManager_o *__this_03;
  MainEmotionDetail_o *__this_04;
  FrameWork_TaskManager_o *pFVar14;
  System_Collections_Generic_List_string__o *pSVar15;
  MainBottomDetail_o *pMVar16;
  UnityEngine_Animator_o *pUVar17;
  HomeModel_o *pHVar18;
  HomeSystem_o *pHVar19;
  FriendInfo_o *__this_05;
  UnityEngine_UI_Image_o *pUVar20;
  ResTools_o *__this_06;
  intptr_t *piVar21;
  int iVar22;
  bool bVar23;
  char cVar24;
  int32_t iVar25;
  code *pcVar26;
  longlong lVar27;
  longlong *plVar28;
  LanguageTools_o *pLVar29;
  System_Object_array *pSVar30;
  System_String_o *pSVar31;
  RankLableConfig_o *pRVar32;
  System_String_o *pSVar33;
  Il2CppObject *pIVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  UnityEngine_GameObject_o *pUVar37;
  UnityStandardAssets_ImageEffects_Bloom_o *t;
  npcBriefConfig_o *pnVar38;
  System_Action_Sprite__o *action;
  PlayerDataModel_o *pPVar39;
  uint16_t *puVar40;
  UnityEngine_UI_Text_o *pUVar41;
  int iVar42;
  UnityEngine_UI_Button_o *pUVar43;
  uint16_t *puVar44;
  UnityEngine_UI_Text_c *pUVar45;
  GameMainPanel_o *pGVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  int local_res10;
  undefined4 uStackX_14;
  System_Collections_Generic_List_OnLineOrderInfo__o *local_b8;
  longlong lStack_b0;
  longlong local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  System_Collections_Generic_List_OnLineOrderInfo__o *local_98;
  longlong lStack_90;
  longlong local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  System_Collections_Generic_List_OnLineOrderInfo__o *local_68;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined8 local_58;
  GameMainPanel_o *local_50;
  GameMainPanel_o *local_48;
  
  local_50 = __this;
  local_48 = __this;
  if (DAT_1826c4c12 == '\0') {
    local_b8 = (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0;
    lStack_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c12 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_1808af17c;
  pPVar6 = (pFVar4->fields).GetPlayerDataSystem;
  if ((pPVar5->fields).hour < 0x15) {
    if ((pPVar6 == (PlayerDataSystem_o *)0x0) ||
       (pPVar39 = (pPVar6->fields).model, pPVar39 == (PlayerDataModel_o *)0x0)) goto LAB_1808af17c;
LAB_1808ad190:
    __this_00 = (pPVar39->fields).OrderData;
    if (__this_00 == (PlayerOrderData_o *)0x0) goto LAB_1808af17c;
    bVar23 = PlayerOrderData__isHaveArrivedOrder(__this_00,(MethodInfo *)0x0);
    if (bVar23) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar6 = (pFVar4->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
             (pPVar39 = (pPVar6->fields).model, pPVar39 == (PlayerDataModel_o *)0x0))))
      goto LAB_1808af17c;
      if ((pPVar39->fields).isphoneorder == false) {
        Extension__SetVisable((__this->fields).phoneNoticeTipsObj,true,(MethodInfo *)0x0);
        uVar35 = STR_Image_Text_2704768;
        pUVar37 = (__this->fields).phoneNoticeTipsObj;
        if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar26 == (code *)0x0) {
            uVar35 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar35,0);
          }
          DAT_1826cbf40 = pcVar26;
        }
        lVar27 = (*DAT_1826cbf40)(pUVar37);
        if (lVar27 == 0) goto LAB_1808af17c;
        lVar27 = UnityEngine_Transform__Find(lVar27,uVar35);
        if (DAT_1826c4cea == '\0') {
          local_b8 = (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0;
          lStack_b0 = 0;
          local_a8 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar27 == 0) goto LAB_1808af17c;
        plVar28 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar27,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af17c;
        if ((STR____________27032d0 != (Il2CppObject *)0x0) &&
           (lVar27 = FUN_18011e180(STR____________27032d0,(((pSVar30->obj).klass)->_1).element_class
                                  ), lVar27 == 0)) {
          uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar35,0);
        }
        pIVar34 = STR____________27032d0;
        if ((int)pSVar30->max_length == 0) {
          uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar35,0);
        }
        goto LAB_1808ad358;
      }
    }
    Extension__SetVisable((__this->fields).phoneNoticeTipsObj,false,(MethodInfo *)0x0);
  }
  else {
    if ((pPVar6 == (PlayerDataSystem_o *)0x0) ||
       (pPVar39 = (pPVar6->fields).model, pPVar39 == (PlayerDataModel_o *)0x0)) goto LAB_1808af17c;
    if ((pPVar39->fields).isphonenightwork != false) {
      pPVar39 = (((pFVar4->fields).GetPlayerDataSystem)->fields).model;
      goto LAB_1808ad190;
    }
    Extension__SetVisable((__this->fields).phoneNoticeTipsObj,true,(MethodInfo *)0x0);
    uVar35 = STR_Image_Text_2704768;
    pUVar37 = (__this->fields).phoneNoticeTipsObj;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cbf40 = pcVar26;
    }
    lVar27 = (*DAT_1826cbf40)(pUVar37);
    if (lVar27 == 0) goto LAB_1808af17c;
    lVar27 = UnityEngine_Transform__Find(lVar27,uVar35);
    if (DAT_1826c4cea == '\0') {
      local_b8 = (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0;
      lStack_b0 = 0;
      local_a8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar27 == 0) goto LAB_1808af17c;
    plVar28 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar27,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af17c;
    if ((STR___________2703880 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(STR___________2703880,(((pSVar30->obj).klass)->_1).element_class),
       lVar27 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    pIVar34 = STR___________2703880;
    if ((int)pSVar30->max_length == 0) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
LAB_1808ad358:
    pSVar30->m_Items[0] = pIVar34;
    if ((pLVar29 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0), plVar28 == (longlong *)0x0))
    goto LAB_1808af17c;
    (**(code **)(*plVar28 + 0x5e0))(plVar28);
  }
  if (DAT_1826c4c41 == '\0') {
    local_b8 = (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0;
    lStack_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254f8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c41 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pNVar7 = (pFVar4->fields).nightSystem, pNVar7 == (NightEventSystem_o *)0x0))
  goto LAB_1808af17c;
  pNVar8 = (pNVar7->fields)._curNightLabel;
  if (((pNVar8 == (NightLabel_o *)0x0) || (iVar42 = (pNVar8->fields).maxDays, iVar42 < 1)) ||
     ((2 < (pNVar8->fields).id - 0xc9U || ((pNVar8->fields).continueDay < iVar42 + -1)))) {
    bVar23 = false;
  }
  else {
    bVar23 = true;
  }
  Extension__SetVisable((__this->fields).rendObjWaring,bVar23,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pWVar9 = (pFVar4->fields).GetWarehouseSystem, pWVar9 == (WarehouseSystem_o *)0x0 ||
      (pWVar10 = (pWVar9->fields).warehouseModel, pWVar10 == (WarehouseModel_o *)0x0))))
  goto LAB_1808af17c;
  if (((pWVar10->fields).isHave == false) || ((pWVar10->fields)._rentTime != 1)) {
    bVar23 = false;
  }
  else {
    bVar23 = true;
  }
  Extension__SetVisable((__this->fields).wareObjWaring,bVar23,(MethodInfo *)0x0);
  if ((__this->fields).phoneseconds != 0) {
    pUVar37 = (__this->fields).phoneCallObj;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cc9b8 = pcVar26;
    }
    cVar24 = (*DAT_1826cc9b8)(pUVar37);
    if (cVar24 != '\0') {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0))
      goto LAB_1808af17c;
      if (0x707 < (uint)((pPVar5->fields).Seconds - (__this->fields).phoneseconds)) {
        Extension__SetVisable((__this->fields).phoneCallObj,false,(MethodInfo *)0x0);
        (__this->fields).phoneseconds = 0;
      }
    }
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pOVar11 = (pFVar4->fields).GetOnLineShopSystem, pOVar11 == (OnLineShopSystem_o *)0x0))
  goto LAB_1808af17c;
  OnLineShopSystem__UpdateDate(pOVar11,false,false,false,true,false,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pOVar11 = (pFVar4->fields).GetOnLineShopSystem, pOVar11 == (OnLineShopSystem_o *)0x0 ||
      (pSVar12 = (pOVar11->fields).newaddorderinfo,
      pSVar12 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)))) goto LAB_1808af17c;
  ppUVar2 = &(__this->fields).orderTipsObj;
  local_b8 = (System_Collections_Generic_List_OnLineOrderInfo__o *)ppUVar2;
  if ((pSVar12->fields)._size < 1) {
    Extension__SetVisable(*ppUVar2,false,(MethodInfo *)0x0);
  }
  else {
    Extension__SetVisable(*ppUVar2,false,(MethodInfo *)0x0);
    Extension__SetVisable(*ppUVar2,true,(MethodInfo *)0x0);
    local_res10 = 0;
    iVar42 = 0;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pOVar11 = (pFVar4->fields).GetOnLineShopSystem, pOVar11 == (OnLineShopSystem_o *)0x0)) ||
       (pSVar12 = (pOVar11->fields).newaddorderinfo,
       pSVar12 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) goto LAB_1808af17c;
    uStack_60 = 0;
    uStack_5c = (pSVar12->fields)._version;
    local_58 = 0;
    lStack_90 = (ulonglong)uStack_5c << 0x20;
    local_88 = 0;
    local_98 = pSVar12;
    local_68 = pSVar12;
    while( true ) {
      iVar22 = local_res10;
      cVar24 = FUN_180c27ae0(&local_98,
                             Method_System_Collections_Generic_List_Enumerator<OnLineOrderInfo>_MoveNext__
                            );
      if (cVar24 == '\0') break;
      if (local_88 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = iVar22 + *(int *)(local_88 + 0x44);
      iVar42 = iVar42 + 1;
    }
    pUVar37 = *ppUVar2;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cbf40 = pcVar26;
    }
    lVar27 = (*DAT_1826cbf40)(pUVar37);
    if (lVar27 == 0) goto LAB_1808af17c;
    lVar27 = UnityEngine_Transform__Find(lVar27,STR_order_TipsTitle_Text__1__2703568);
    if (DAT_1826c4cea == '\0') {
      local_98 = (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0;
      lStack_90 = 0;
      local_88 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar27 == 0) goto LAB_1808af17c;
    plVar28 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar27,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af17c;
    if ((STR____0___27037d8 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(STR____0___27037d8,(((pSVar30->obj).klass)->_1).element_class),
       lVar27 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    pSVar30->m_Items[0] = STR____0___27037d8;
    local_res10 = iVar42;
    pIVar34 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar34 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(pIVar34,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    if ((uint)pSVar30->max_length < 2) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    pSVar30->m_Items[1] = pIVar34;
    if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_1808af17c;
    pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
    pSVar33 = STR__270fd88;
    if (pSVar31 != (System_String_o *)0x0) {
      pSVar33 = pSVar31;
    }
    if (plVar28 == (longlong *)0x0) goto LAB_1808af17c;
    (**(code **)(*plVar28 + 0x5e0))(plVar28,pSVar33);
    pUVar37 = *ppUVar2;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cbf40 = pcVar26;
    }
    lVar27 = (*DAT_1826cbf40)(pUVar37);
    if (lVar27 == 0) goto LAB_1808af17c;
    lVar27 = UnityEngine_Transform__Find(lVar27,STR_order_TipsTitle_Text__2__2702ce0);
    if (DAT_1826c4cea == '\0') {
      local_98 = (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0;
      lStack_90 = 0;
      local_88 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar27 == 0) goto LAB_1808af17c;
    plVar28 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar27,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af17c;
    if ((STR____2708e48 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(STR____2708e48,(((pSVar30->obj).klass)->_1).element_class),
       lVar27 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    pSVar30->m_Items[0] = STR____2708e48;
    if (pLVar29 == (LanguageTools_o *)0x0) goto LAB_1808af17c;
    pSVar33 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0);
    local_res10 = iVar22;
    uVar36 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar35 = STR__0____1__26e6aa0;
    local_98 = (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0;
    lStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    FUN_181694f60(&local_98,pSVar33,uVar36);
    local_b8 = local_98;
    lStack_b0 = lStack_90;
    local_a8 = local_88;
    uStack_a0 = (undefined4)uStack_80;
    uStack_9c = uStack_80._4_4_;
    uVar35 = System_String__FormatHelper(0,uVar35,&local_b8,0);
    if (plVar28 == (longlong *)0x0) goto LAB_1808af17c;
    (**(code **)(*plVar28 + 0x5e0))(plVar28,uVar35,*(undefined8 *)(*plVar28 + 0x5e8));
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pOVar11 = (pFVar4->fields).GetOnLineShopSystem, pOVar11 == (OnLineShopSystem_o *)0x0)) ||
       (pSVar12 = (pOVar11->fields).newaddorderinfo,
       pSVar12 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) goto LAB_1808af17c;
    iVar42 = (pSVar12->fields)._size;
    if (0 < iVar42) {
      System_Array__Clear((pSVar12->fields)._items,0,iVar42,0);
      (pSVar12->fields)._size = 0;
    }
    piVar1 = &(pSVar12->fields)._version;
    *piVar1 = *piVar1 + 1;
  }
  GameMainPanel__CheckNightOverInfo(__this,(MethodInfo *)0x0);
  (__this->fields).pertime = 0.0;
  __this_01 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (__this_01 == (FrameWork_GameTimeManager_o *)0x0) goto LAB_1808af17c;
  FrameWork_GameTimeManager__set_IsPauseTime(__this_01,false,(MethodInfo *)0x0);
  pUVar43 = (__this->fields).EvaluateBtn;
  if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
  plVar28 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (pUVar43,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pFVar13 = (pFVar4->fields).GetRankLabelSystem, pFVar13 == (FrameWork_RankLabelManager_o *)0x0
      || (((__this_02 = (pFVar13->fields)._CurEvaluationNode,
           __this_02 == (FrameWork_EvaluationNode_o *)0x0 ||
           (pRVar32 = FrameWork_EvaluationNode__get_config(__this_02,(MethodInfo *)0x0),
           pRVar32 == (RankLableConfig_o *)0x0)) ||
          (pSVar33 = (pRVar32->fields).RLName, pSVar30 == (System_Object_array *)0x0))))))
  goto LAB_1808af17c;
  if ((pSVar33 != (System_String_o *)0x0) &&
     (lVar27 = FUN_18011e180(pSVar33,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
    uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar35,0);
  }
  if ((int)pSVar30->max_length == 0) {
    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar35,0);
  }
  pSVar30->m_Items[0] = (Il2CppObject *)pSVar33;
  if ((pLVar29 == (LanguageTools_o *)0x0) ||
     (pSVar33 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
     plVar28 == (longlong *)0x0)) goto LAB_1808af17c;
  (**(code **)(*plVar28 + 0x5e0))(plVar28,pSVar33,*(undefined8 *)(*plVar28 + 0x5e8));
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1808af17c;
  __this_03 = (pFVar3->fields).m_MessageManager;
  pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = CONCAT31(local_res10._1_3_,1);
  pIVar34 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af17c;
  if ((pIVar34 != (Il2CppObject *)0x0) &&
     (lVar27 = FUN_18011e180(pIVar34,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
    uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar35,0);
  }
  if ((int)pSVar30->max_length == 0) {
    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar35,0);
  }
  pSVar30->m_Items[0] = pIVar34;
  if (__this_03 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808af17c;
  FrameWork_MessageManager__DelayDispatchMessage(__this_03,0x1392,pSVar30,(MethodInfo *)0x0);
  pGVar46 = local_50;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pNVar7 = (pFVar4->fields).nightSystem, pNVar7 == (NightEventSystem_o *)0x0))
  goto LAB_1808af17c;
  if ((pNVar7->fields)._curNightLabel == (NightLabel_o *)0x0) {
    pPVar5 = (pFVar4->fields).PlayerConf;
    if (pPVar5 == (PlayerConf_o *)0x0) goto LAB_1808af17c;
    pUVar37 = (local_50->fields).NoAccommodation;
    if ((pPVar5->fields).hour < 0x11) {
      if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar26 == (code *)0x0) {
          uVar35 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar35,0);
        }
        DAT_1826cc9b8 = pcVar26;
      }
      cVar24 = (*DAT_1826cc9b8)(pUVar37);
      if (cVar24 != '\0') {
        pUVar37 = (pGVar46->fields).NoAccommodation;
        if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
        uVar35 = 0;
        goto LAB_1808adec1;
      }
    }
    else {
      if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar26 == (code *)0x0) {
          uVar35 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar35,0);
        }
        DAT_1826cc9b8 = pcVar26;
      }
      cVar24 = (*DAT_1826cc9b8)(pUVar37);
      if (cVar24 == '\0') {
        pUVar37 = (pGVar46->fields).NoAccommodation;
        if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
        uVar35 = 1;
LAB_1808adec1:
        UnityEngine_GameObject__SetActive(pUVar37,uVar35,0);
      }
    }
  }
  else {
    pUVar37 = (__this->fields).NoAccommodation;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cc9b8 = pcVar26;
    }
    cVar24 = (*DAT_1826cc9b8)(pUVar37);
    if (cVar24 != '\0') {
      pUVar37 = (__this->fields).NoAccommodation;
      if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar26 == (code *)0x0) {
          uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar35,0);
        }
        DAT_1826ccce0 = pcVar26;
      }
      (*DAT_1826ccce0)(pUVar37);
    }
  }
  __this_04 = (__this->fields).emotionDetail;
  if (__this_04 == (MainEmotionDetail_o *)0x0) goto LAB_1808af17c;
  MainEmotionDetail__ChangeEmotinShow(__this_04,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar14 = (pFVar3->fields).m_TaskManager, pFVar14 == (FrameWork_TaskManager_o *)0x0)) ||
     (pSVar15 = (pFVar14->fields).holdtasklist,
     pSVar15 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1808af17c;
  cVar24 = System_Collections_Generic_List<Node>__Contains
                     (pSVar15,STR_100_2704010,
                      Method_System_Collections_Generic_List<string>_Contains__);
  pGVar46 = local_50;
  pUVar43 = (local_50->fields).EndTheDayBtn;
  if (cVar24 == '\0') {
    if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cda70 = pcVar26;
    }
    lVar27 = (*DAT_1826cda70)(pUVar43);
    if (lVar27 == 0) goto LAB_1808af17c;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826ccce0 = pcVar26;
    }
    (*DAT_1826ccce0)(lVar27,1);
    pUVar37 = (__this->fields).TimeBarObj;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826ccce0 = pcVar26;
    }
    (*DAT_1826ccce0)(pUVar37,1);
    pUVar37 = (__this->fields).rankParentObj;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826ccce0 = pcVar26;
    }
    (*DAT_1826ccce0)(pUVar37);
    GameMainPanel__InitRankObj(__this,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1808af17c;
    if ((pFVar3->fields).StroyID == 1) {
      pFVar4 = (pFVar3->fields).m_PlayerManager;
      if (((pFVar4 == (FrameWork_PlayerManager_o *)0x0) ||
          (pPVar6 = (pFVar4->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
         (pPVar39 = (pPVar6->fields).model, pPVar39 == (PlayerDataModel_o *)0x0))
      goto LAB_1808af17c;
      if ((pPVar39->fields).GuideStep == 0x67) {
        uVar35 = UnityEngine_Resources__Load<object>
                           (STR_Prefab_GuideHand_2703ef0,
                            Method_UnityEngine_Resources_Load<GameObject>__);
        pMVar16 = (__this->fields).BottomDetail;
        if (pMVar16 == (MainBottomDetail_o *)0x0) goto LAB_1808af17c;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar26 == (code *)0x0) {
            uVar35 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar35,0);
          }
          DAT_1826cdc30 = pcVar26;
        }
        uVar36 = (*DAT_1826cdc30)(pMVar16);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar37 = (UnityEngine_GameObject_o *)
                  UnityEngine_Object__Instantiate<object>
                            (uVar35,uVar36,Method_UnityEngine_Object_Instantiate<GameObject>__);
        (__this->fields).guideHandObj = pUVar37;
        if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
        lVar27 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar37,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
        local_res10 = DAT_1823666bc;
        uStackX_14 = DAT_1823667e4;
        if (lVar27 == 0) goto LAB_1808af17c;
        UnityEngine_RectTransform__set_anchoredPosition
                  (lVar27,CONCAT44(DAT_1823667e4,DAT_1823666bc),0);
      }
    }
  }
  else {
    if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cda70 = pcVar26;
    }
    lVar27 = (*DAT_1826cda70)(pUVar43);
    if (lVar27 == 0) goto LAB_1808af17c;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826ccce0 = pcVar26;
    }
    (*DAT_1826ccce0)(lVar27,0);
    pUVar37 = (__this->fields).TimeBarObj;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826ccce0 = pcVar26;
    }
    (*DAT_1826ccce0)(pUVar37,0);
    pUVar37 = (__this->fields).rankParentObj;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826ccce0 = pcVar26;
    }
    (*DAT_1826ccce0)(pUVar37,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar14 = (pFVar3->fields).m_TaskManager, pFVar14 == (FrameWork_TaskManager_o *)0x0)) ||
     ((pFVar14->fields).holdtasklist == (System_Collections_Generic_List_string__o *)0x0))
  goto LAB_1808af17c;
  cVar24 = System_Collections_Generic_List<Node>__Contains();
  pUVar17 = (pGVar46->fields).TimeAnim;
  if (cVar24 == '\0') {
    if (pUVar17 == (UnityEngine_Animator_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cdea0 = pcVar26;
    }
    (*DAT_1826cdea0)(pUVar17);
  }
  else {
    if (pUVar17 == (UnityEngine_Animator_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cdea0 = pcVar26;
    }
    (*DAT_1826cdea0)(pUVar17,1);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar14 = (pFVar3->fields).m_TaskManager, pFVar14 == (FrameWork_TaskManager_o *)0x0))
    goto LAB_1808af17c;
    FrameWork_TaskManager__AddCompleteTaskToList
              (pFVar14,STR_______2702c78,1,false,(MethodInfo *)0x0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_1808af17c;
  iVar25 = PlayerConf__get_TalentPoints(pPVar5,(MethodInfo *)0x0);
  pUVar43 = (pGVar46->fields).JobBtn;
  if (iVar25 < 1) {
    if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cdc30 = pcVar26;
    }
    lVar27 = (*DAT_1826cdc30)(pUVar43);
    if ((lVar27 == 0) || (lVar27 = UnityEngine_Transform__Find(lVar27), lVar27 == 0))
    goto LAB_1808af17c;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cda70 = pcVar26;
    }
    lVar27 = (*DAT_1826cda70)(lVar27);
    if (lVar27 == 0) goto LAB_1808af17c;
    pcVar26 = DAT_1826ccce0;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
    }
  }
  else {
    if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cdc30 = pcVar26;
    }
    lVar27 = (*DAT_1826cdc30)(pUVar43);
    if ((lVar27 == 0) || (lVar27 = UnityEngine_Transform__Find(lVar27), lVar27 == 0))
    goto LAB_1808af17c;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cda70 = pcVar26;
    }
    lVar27 = (*DAT_1826cda70)(lVar27);
    GameMainPanel__CheckTalentShowMark(__this,(MethodInfo *)0x0);
    if (lVar27 == 0) goto LAB_1808af17c;
    pcVar26 = DAT_1826ccce0;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
    }
  }
  DAT_1826ccce0 = pcVar26;
  (*DAT_1826ccce0)(lVar27);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_1808af17c;
  pUVar43 = (pGVar46->fields).houseDetailBtn;
  if ((pFVar4->fields)._curmaptype == 9) {
    if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cdc30 = pcVar26;
    }
    lVar27 = (*DAT_1826cdc30)(pUVar43);
    if (lVar27 == 0) goto LAB_1808af17c;
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cabe8 = pcVar26;
    }
    lVar27 = (*DAT_1826cabe8)(lVar27);
    if (lVar27 == 0) goto LAB_1808af17c;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cda70 = pcVar26;
    }
    pUVar37 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar27);
    Extension__SetVisable(pUVar37,true,(MethodInfo *)0x0);
    pUVar43 = (pGVar46->fields).houseDetailBtn;
    if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cdc30 = pcVar26;
    }
    lVar27 = (*DAT_1826cdc30)(pUVar43);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    plVar28 = (longlong *)UnityEngine_Vector3__get_one(&local_68,0);
    if (lVar27 == 0) goto LAB_1808af17c;
    local_b8 = (System_Collections_Generic_List_OnLineOrderInfo__o *)*plVar28;
    lStack_b0 = CONCAT44(lStack_b0._4_4_,(int)plVar28[1]);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cae70 = pcVar26;
    }
    (*DAT_1826cae70)(lVar27,&local_b8);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pHVar19 = (pFVar4->fields).GetHomeSystem, pHVar19 == (HomeSystem_o *)0x0)) ||
       (pHVar18 = (pHVar19->fields).model, pHVar18 == (HomeModel_o *)0x0)) goto LAB_1808af17c;
    Extension__SetVisable
              ((pGVar46->fields).qianfeiTips,(pHVar18->fields).ElectFeets < 1,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pHVar19 = (pFVar4->fields).GetHomeSystem, pHVar19 == (HomeSystem_o *)0x0 ||
        (pHVar18 = (pHVar19->fields).model, pHVar18 == (HomeModel_o *)0x0)))) goto LAB_1808af17c;
    pUVar43 = (pGVar46->fields).houseDetailBtn;
    if ((pHVar18->fields).ElectFeets < 1) {
      if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
      t = (UnityStandardAssets_ImageEffects_Bloom_o *)
          UnityEngine_Component__GetComponent<Renderer>
                    (pUVar43,Method_UnityEngine_Component_GetComponent<Animator>__);
      bVar23 = true;
    }
    else {
      if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
      t = (UnityStandardAssets_ImageEffects_Bloom_o *)
          UnityEngine_Component__GetComponent<Renderer>();
      bVar23 = false;
    }
    Extension__SetEnable<Bloom>(t,bVar23,Method_Extension_SetEnable<Animator>__);
  }
  else {
    if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cdc30 = pcVar26;
    }
    lVar27 = (*DAT_1826cdc30)(pUVar43);
    if (lVar27 == 0) goto LAB_1808af17c;
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cabe8 = pcVar26;
    }
    lVar27 = (*DAT_1826cabe8)(lVar27);
    if (lVar27 == 0) goto LAB_1808af17c;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cda70 = pcVar26;
    }
    pUVar37 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar27);
    Extension__SetVisable(pUVar37,false,(MethodInfo *)0x0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_1808af17c;
  if ((pFVar4->fields)._curmaptype == 1) {
    pHVar19 = (pFVar4->fields).GetHomeSystem;
    if (pHVar19 == (HomeSystem_o *)0x0) goto LAB_1808af17c;
    bVar23 = HomeSystem__isHaveHouse(pHVar19,(NightLabel_o *)0x0,(MethodInfo *)0x0);
    pUVar43 = (pGVar46->fields).gohomeBtn;
    if (!bVar23) {
      if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar26 == (code *)0x0) {
          uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar35,0);
        }
        goto LAB_1808ae94f;
      }
      goto LAB_1808ae956;
    }
    if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cda70 = pcVar26;
    }
    pUVar37 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar43);
    bVar23 = true;
  }
  else {
    pUVar43 = (__this->fields).gohomeBtn;
    if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar26 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
LAB_1808ae94f:
      DAT_1826cda70 = pcVar26;
    }
LAB_1808ae956:
    pUVar37 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar43);
    bVar23 = false;
  }
  Extension__SetVisable(pUVar37,bVar23,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar6 = (pFVar4->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar39 = (pPVar6->fields).model, pPVar39 == (PlayerDataModel_o *)0x0)) goto LAB_1808af17c;
  __this_05 = (pPVar39->fields).curFriend;
  if (__this_05 == (FriendInfo_o *)0x0) {
    if ((__this->fields).friendBtn != (UnityEngine_UI_Button_o *)0x0) {
      pUVar37 = (UnityEngine_GameObject_o *)
                UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
      Extension__SetVisable(pUVar37,false,(MethodInfo *)0x0);
      return;
    }
    goto LAB_1808af663;
  }
  pUVar20 = (__this->fields).friendIcon;
  if ((pUVar20 == (UnityEngine_UI_Image_o *)0x0) ||
     ((pUVar20->fields).m_Sprite == (UnityEngine_Sprite_o *)0x0)) goto LAB_1808af17c;
  pSVar33 = (System_String_o *)UnityEngine_Object__get_name();
  pnVar38 = FriendInfo__get_config(__this_05,(MethodInfo *)0x0);
  if (pnVar38 == (npcBriefConfig_o *)0x0) goto LAB_1808af17c;
  pSVar31 = (pnVar38->fields).icon;
  if (pSVar33 == pSVar31) {
LAB_1808aeba3:
    pUVar43 = (pGVar46->fields).friendBtn;
    if (pUVar43 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    pUVar37 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar43,0);
    Extension__SetVisable(pUVar37,true,(MethodInfo *)0x0);
  }
  else {
    if (((pSVar33 != (System_String_o *)0x0) && (pSVar31 != (System_String_o *)0x0)) &&
       (iVar42 = (pSVar33->fields).m_stringLength, iVar42 == (pSVar31->fields).m_stringLength)) {
      puVar44 = &(pSVar33->fields).m_firstChar;
      puVar40 = &(pSVar31->fields).m_firstChar;
      for (; 0xb < iVar42; iVar42 = iVar42 + -0xc) {
        if (((*(longlong *)puVar44 != *(longlong *)puVar40) ||
            (*(longlong *)(puVar44 + 4) != *(longlong *)(puVar40 + 4))) ||
           (*(longlong *)(puVar44 + 8) != *(longlong *)(puVar40 + 8))) {
          bVar23 = false;
          goto LAB_1808aeaeb;
        }
        puVar44 = puVar44 + 0xc;
        puVar40 = puVar40 + 0xc;
      }
      if (0 < iVar42) {
        lVar27 = (longlong)puVar44 - (longlong)puVar40;
        do {
          if (*(int *)((longlong)puVar40 + lVar27) != *(int *)puVar40) break;
          puVar40 = puVar40 + 2;
          iVar42 = iVar42 + -2;
        } while (0 < iVar42);
      }
      bVar23 = iVar42 < 1;
LAB_1808aeaeb:
      if (bVar23) goto LAB_1808aeba3;
    }
    if ((pGVar46->fields).friendBtn == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808af17c;
    pUVar37 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
    Extension__SetVisable(pUVar37,false,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1808af17c;
    __this_06 = (pFVar3->fields).m_ResTools;
    pnVar38 = FriendInfo__get_config(__this_05,(MethodInfo *)0x0);
    if (pnVar38 == (npcBriefConfig_o *)0x0) goto LAB_1808af17c;
    pSVar33 = (pnVar38->fields).icon;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar21 = Method_GameMainPanel_<ShowPanel>b__50_0__;
    (action->fields).super.super.method_ptr = *Method_GameMainPanel_<ShowPanel>b__50_0__;
    (action->fields).super.super.method = (intptr_t)piVar21;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_06 == (ResTools_o *)0x0) goto LAB_1808af17c;
    ResTools__LoadSprite(__this_06,pSVar33,action,(MethodInfo *)0x0);
  }
  pnVar38 = FriendInfo__get_config(__this_05,(MethodInfo *)0x0);
  if (pnVar38 == (npcBriefConfig_o *)0x0) goto LAB_1808af17c;
  if ((pnVar38->fields).closeTime == 0) {
    pUVar41 = (__this->fields).friendState;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af17c;
    if ((STR_____2702bc8 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(STR_____2702bc8,(((pSVar30->obj).klass)->_1).element_class),
       lVar27 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    pSVar30->m_Items[0] = STR_____2702bc8;
    if ((pLVar29 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
       pUVar41 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1808af17c;
    pUVar45 = pUVar41->klass;
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_1808af17c;
    iVar42 = (pPVar5->fields).hour;
    pnVar38 = FriendInfo__get_config(__this_05,(MethodInfo *)0x0);
    if (pnVar38 == (npcBriefConfig_o *)0x0) goto LAB_1808af17c;
    pUVar41 = (pGVar46->fields).friendState;
    if (iVar42 < (pnVar38->fields).closeTime) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af17c;
      if ((STR_____2702de0 != (Il2CppObject *)0x0) &&
         (lVar27 = FUN_18011e180(STR_____2702de0,(((pSVar30->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      pIVar34 = STR_____2702de0;
      if ((int)pSVar30->max_length == 0) {
        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af17c;
      if ((STR_____2702bc8 != (Il2CppObject *)0x0) &&
         (lVar27 = FUN_18011e180(STR_____2702bc8,(((pSVar30->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      pIVar34 = STR_____2702bc8;
      if ((int)pSVar30->max_length == 0) {
        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
    }
    pSVar30->m_Items[0] = pIVar34;
    if ((pLVar29 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
       pUVar41 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1808af17c;
    pUVar45 = pUVar41->klass;
  }
  (*(pUVar45->vtable)._75_set_text.methodPtr)(pUVar41);
  pnVar38 = FriendInfo__get_config(__this_05,(MethodInfo *)0x0);
  pGVar46 = local_48;
  if (pnVar38 == (npcBriefConfig_o *)0x0) {
LAB_1808af17c:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pnVar38->fields).relationship == 2) {
    pUVar41 = (local_48->fields).friendReleation;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af663;
    if ((STR____2725ff8 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(STR____2725ff8,(((pSVar30->obj).klass)->_1).element_class),
       lVar27 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    pSVar30->m_Items[0] = STR____2725ff8;
    if ((pLVar29 == (LanguageTools_o *)0x0) ||
       (pSVar33 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
       pUVar41 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1808af663;
    pUVar45 = pUVar41->klass;
LAB_1808af071:
    (*(pUVar45->vtable)._75_set_text.methodPtr)
              (pUVar41,pSVar33,(pUVar45->vtable)._75_set_text.method);
    pUVar41 = (pGVar46->fields).friendReleation;
    if (pUVar41 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808af663;
    uVar47 = _DAT_182367490;
    uVar48 = _UNK_182367494;
    uVar49 = _UNK_182367498;
    uVar50 = _UNK_18236749c;
  }
  else {
    iVar25 = FriendInfo__GetFriendShip(__this_05,(MethodInfo *)0x0);
    pGVar46 = local_48;
    pUVar41 = (local_48->fields).friendReleation;
    if (0x59 < iVar25) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af663;
      if ((STR________2702c88 != (Il2CppObject *)0x0) &&
         (lVar27 = FUN_18011e180(STR________2702c88,(((pSVar30->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      pSVar30->m_Items[0] = STR________2702c88;
      if ((pLVar29 == (LanguageTools_o *)0x0) ||
         (pSVar33 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
         pUVar41 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1808af663;
      pUVar45 = pUVar41->klass;
      goto LAB_1808af071;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar30 == (System_Object_array *)0x0) goto LAB_1808af663;
    if ((STR______2703210 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(STR______2703210,(((pSVar30->obj).klass)->_1).element_class),
       lVar27 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    pSVar30->m_Items[0] = STR______2703210;
    if ((pLVar29 == (LanguageTools_o *)0x0) ||
       (pSVar33 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
       pUVar41 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1808af663;
    (*(pUVar41->klass->vtable)._75_set_text.methodPtr)
              (pUVar41,pSVar33,(pUVar41->klass->vtable)._75_set_text.method);
    pUVar41 = (pGVar46->fields).friendReleation;
    uVar47 = _DAT_182366fc0;
    uVar48 = _UNK_182366fc4;
    uVar49 = _UNK_182366fc8;
    uVar50 = _UNK_182366fcc;
    if (pUVar41 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808af663;
  }
  local_78 = uVar47;
  uStack_74 = uVar48;
  uStack_70 = uVar49;
  uStack_6c = uVar50;
  (*(pUVar41->klass->vtable)._23_set_color.methodPtr)(pUVar41,&local_78);
  pUVar41 = (__this->fields).friendName;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  pnVar38 = FriendInfo__get_config(__this_05,(MethodInfo *)0x0);
  if ((pnVar38 != (npcBriefConfig_o *)0x0) &&
     (pSVar33 = (pnVar38->fields).npcName, pSVar30 != (System_Object_array *)0x0)) {
    if ((pSVar33 != (System_String_o *)0x0) &&
       (lVar27 = FUN_18011e180(pSVar33,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    pSVar30->m_Items[0] = (Il2CppObject *)pSVar33;
    if ((pLVar29 != (LanguageTools_o *)0x0) &&
       (pSVar33 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
       pUVar41 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar41->klass->vtable)._75_set_text.methodPtr)
                (pUVar41,pSVar33,(pUVar41->klass->vtable)._75_set_text.method);
      return;
    }
  }
LAB_1808af663:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$CheckTalentShowMark @ 1808af6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMainPanel__CheckTalentShowMark(GameMainPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  PlayerConf_o *pPVar2;
  FrameWork_DataManager_o *pFVar3;
  int32_t iVar4;
  int32_t iVar5;
  
  if (DAT_1826c4c26 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25500 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c26 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 != (FrameWork_PlayerManager_o *)0x0))
     && (pPVar2 = (__this_00->fields).PlayerConf, pPVar2 != (PlayerConf_o *)0x0)) {
    iVar4 = PlayerConf__get_TalentPoints(pPVar2,(MethodInfo *)0x0);
    iVar5 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
      iVar5 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar3,iVar5 + 1,(MethodInfo *)0x0);
      pPVar2 = (__this_00->fields).PlayerConf;
      if (pPVar2 != (PlayerConf_o *)0x0) {
        if (iVar5 - (pPVar2->fields)._physique <= iVar4) {
          return true;
        }
        iVar5 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
          iVar5 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar3,iVar5 + 1,(MethodInfo *)0x0);
          pPVar2 = (__this_00->fields).PlayerConf;
          if (pPVar2 != (PlayerConf_o *)0x0) {
            if (iVar5 - (pPVar2->fields)._intelligence <= iVar4) {
              return true;
            }
            iVar5 = FrameWork_PlayerManager__get_agilityLevel(__this_00,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0))
            {
              iVar5 = FrameWork_DataManager__GetAttributeExpByLevel
                                (pFVar3,iVar5 + 1,(MethodInfo *)0x0);
              pPVar2 = (__this_00->fields).PlayerConf;
              if (pPVar2 != (PlayerConf_o *)0x0) {
                if (iVar5 - (pPVar2->fields)._agility <= iVar4) {
                  return true;
                }
                iVar5 = FrameWork_PlayerManager__get_mentalityLevel(__this_00,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar3 = (pFVar1->fields).m_DataManager,
                   pFVar3 != (FrameWork_DataManager_o *)0x0)) {
                  iVar5 = FrameWork_DataManager__GetAttributeExpByLevel
                                    (pFVar3,iVar5 + 1,(MethodInfo *)0x0);
                  pPVar2 = (__this_00->fields).PlayerConf;
                  if (pPVar2 != (PlayerConf_o *)0x0) {
                    if (iVar4 < iVar5 - (pPVar2->fields)._mentality) {
                      return false;
                    }
                    return true;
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


// ==== GameMainPanel$$SetGuiderOperation @ 1808af8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__SetGuiderOperation(GameMainPanel_o *__this,int32_t type,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4c6e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c6e = '\x01';
  }
  uVar3 = STR_isGuideOperationMove_2722270;
  uVar8 = STR_isGuideOperationShift_2721fd0;
  if (type == 0) {
    if (DAT_1826cf108 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cf108 = pcVar5;
    }
    iVar4 = (*DAT_1826cf108)(uVar3,0);
    if (iVar4 != 1) {
      UnityEngine_PlayerPrefs__SetInt(STR_isGuideOperationMove_2722270,1);
      pUVar1 = (__this->fields).OperationTips;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar5;
        }
        lVar6 = (*DAT_1826cbf40)(pUVar1);
        if ((lVar6 != 0) &&
           (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Move_27069f8,0), lVar6 != 0)) {
          lVar6 = (**(code **)**(undefined8 **)
                                (
                                Method_UnityEngine_Component_GetComponentsInChildren<MaskableGraphic>__
                                + 0x30))
                            (lVar6,0,(undefined8 *)
                                     **(undefined8 **)
                                       (
                                       Method_UnityEngine_Component_GetComponentsInChildren<MaskableGraphic>__
                                       + 0x30));
          uVar2 = DAT_182365f50;
          uVar9 = 0;
          if (lVar6 != 0) {
            do {
              if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar9) {
                return;
              }
              if (*(uint *)(lVar6 + 0x18) <= uVar9) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              lVar7 = DG_Tweening_DOTweenModuleUI__DOFade
                                (*(undefined8 *)(lVar6 + 0x20 + (longlong)(int)uVar9 * 8),0,uVar2,0)
              ;
              if (lVar7 != 0) {
                if (*(char *)(lVar7 + 0xe8) == '\0') {
                  if (lVar7 == 0) goto LAB_1808afbd4;
                }
                else {
                  *(undefined4 *)(lVar7 + 0xb4) = 1;
                  *(undefined8 *)(lVar7 + 0xb8) = 0;
                }
                if ((*(char *)(lVar7 + 0xe8) != '\0') && (*(char *)(lVar7 + 0x100) == '\0')) {
                  *(undefined1 *)(lVar7 + 0x9c) = 1;
                }
              }
LAB_1808afbd4:
              uVar9 = uVar9 + 1;
            } while( true );
          }
        }
      }
      goto LAB_1808afbef;
    }
  }
  else {
    if (DAT_1826cf108 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cf108 = pcVar5;
    }
    iVar4 = (*DAT_1826cf108)(uVar8,0);
    if (iVar4 != 1) {
      UnityEngine_PlayerPrefs__SetInt(STR_isGuideOperationShift_2721fd0,1);
      pUVar1 = (__this->fields).OperationTips;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar5;
        }
        lVar6 = (*DAT_1826cbf40)(pUVar1);
        if ((lVar6 != 0) &&
           (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Trot_2703928,0), lVar6 != 0)) {
          lVar6 = (**(code **)**(undefined8 **)
                                (
                                Method_UnityEngine_Component_GetComponentsInChildren<MaskableGraphic>__
                                + 0x30))
                            (lVar6,0,(undefined8 *)
                                     **(undefined8 **)
                                       (
                                       Method_UnityEngine_Component_GetComponentsInChildren<MaskableGraphic>__
                                       + 0x30));
          uVar2 = DAT_182365f50;
          uVar9 = 0;
          if (lVar6 != 0) {
            do {
              if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar9) {
                return;
              }
              if (*(uint *)(lVar6 + 0x18) <= uVar9) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              lVar7 = DG_Tweening_DOTweenModuleUI__DOFade
                                (*(undefined8 *)(lVar6 + 0x20 + (longlong)(int)uVar9 * 8),0,uVar2,0)
              ;
              if (lVar7 != 0) {
                if (*(char *)(lVar7 + 0xe8) == '\0') {
                  if (lVar7 == 0) goto LAB_1808afa88;
                }
                else {
                  *(undefined4 *)(lVar7 + 0xb4) = 1;
                  *(undefined8 *)(lVar7 + 0xb8) = 0;
                }
                if ((*(char *)(lVar7 + 0xe8) != '\0') && (*(char *)(lVar7 + 0x100) == '\0')) {
                  *(undefined1 *)(lVar7 + 0x9c) = 1;
                }
              }
LAB_1808afa88:
              uVar9 = uVar9 + 1;
            } while( true );
          }
        }
      }
LAB_1808afbef:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== GameMainPanel$$OnInit @ 1808afc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__OnInit(GameMainPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  MainEmotionDetail_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  Il2CppObject *pIVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_MessageManager_o *pFVar6;
  undefined8 *puVar7;
  intptr_t *piVar8;
  code *pcVar9;
  UnityEngine_Events_UnityAction_o *pUVar10;
  longlong lVar11;
  longlong lVar12;
  FrameWork_MessageCallback_o *pFVar13;
  undefined8 uVar14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c00 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c00 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).PhoneRedDot;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar9;
    }
    (*DAT_1826ccce0)(pUVar1);
    __this_00 = (__this->fields).emotionDetail;
    if (__this_00 != (MainEmotionDetail_o *)0x0) {
      MainEmotionDetail__OnInit(__this_00,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).houseDetailBtn;
      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_OnClick,
         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
        pUVar2 = (__this->fields).houseDetailBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar3 = (pUVar2->fields).m_OnClick;
          if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar10 = GameMainPanel_<>c_TypeInfo->static_fields->__9__53_0;
          if (pUVar10 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar4 = (Il2CppObject *)GameMainPanel_<>c_TypeInfo->static_fields->__9;
            pUVar10 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar8 = Method_GameMainPanel_<>c_<OnInit>b__53_0__;
            (pUVar10->fields).super.super.method_ptr = *Method_GameMainPanel_<>c_<OnInit>b__53_0__;
            (pUVar10->fields).super.super.method = (intptr_t)piVar8;
            (pUVar10->fields).super.super.m_target = pIVar4;
            GameMainPanel_<>c_TypeInfo->static_fields->__9__53_0 = pUVar10;
          }
          if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar10,0);
            pUVar2 = (__this->fields).gohomeBtn;
            if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar3 = (pUVar2->fields).m_OnClick,
               pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
              pUVar2 = (__this->fields).gohomeBtn;
              if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar3 = (pUVar2->fields).m_OnClick;
                if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pUVar10 = GameMainPanel_<>c_TypeInfo->static_fields->__9__53_1;
                if (pUVar10 == (UnityEngine_Events_UnityAction_o *)0x0) {
                  if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pIVar4 = (Il2CppObject *)GameMainPanel_<>c_TypeInfo->static_fields->__9;
                  pUVar10 = (UnityEngine_Events_UnityAction_o *)
                            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar8 = Method_GameMainPanel_<>c_<OnInit>b__53_1__;
                  (pUVar10->fields).super.super.method_ptr =
                       *Method_GameMainPanel_<>c_<OnInit>b__53_1__;
                  (pUVar10->fields).super.super.method = (intptr_t)piVar8;
                  (pUVar10->fields).super.super.m_target = pIVar4;
                  GameMainPanel_<>c_TypeInfo->static_fields->__9__53_1 = pUVar10;
                }
                if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar10,0);
                  pUVar1 = (__this->fields).JijiangNightOverObj;
                  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                    lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                       (pUVar1,Method_UnityEngine_GameObject_GetComponent<Button>__)
                    ;
                    if ((lVar11 != 0) && (*(longlong *)(lVar11 + 0xf8) != 0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                (*(longlong *)(lVar11 + 0xf8),0);
                      pUVar1 = (__this->fields).JijiangNightOverObj;
                      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                        lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                           (pUVar1,
                                            Method_UnityEngine_GameObject_GetComponent<Button>__);
                        if (lVar11 != 0) {
                          lVar11 = *(longlong *)(lVar11 + 0xf8);
                          lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar7 = Method_GameMainPanel_<OnInit>b__53_2__;
                          *(undefined8 *)(lVar12 + 0x10) = *Method_GameMainPanel_<OnInit>b__53_2__;
                          *(undefined8 **)(lVar12 + 0x28) = puVar7;
                          *(GameMainPanel_o **)(lVar12 + 0x20) = __this;
                          if (lVar11 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar11,lVar12,0);
                            pUVar1 = (__this->fields).NightOverObj;
                            if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                              lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                                 (pUVar1,
                                                  Method_UnityEngine_GameObject_GetComponent<Button>__
                                                 );
                              if ((lVar11 != 0) && (*(longlong *)(lVar11 + 0xf8) != 0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                          (*(longlong *)(lVar11 + 0xf8),0);
                                pUVar1 = (__this->fields).NightOverObj;
                                if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                                  lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                                     (pUVar1,
                                                  Method_UnityEngine_GameObject_GetComponent<Button>__
                                                  );
                                  if (lVar11 != 0) {
                                    lVar11 = *(longlong *)(lVar11 + 0xf8);
                                    lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar7 = Method_GameMainPanel_<OnInit>b__53_3__;
                                    *(undefined8 *)(lVar12 + 0x10) =
                                         *Method_GameMainPanel_<OnInit>b__53_3__;
                                    *(undefined8 **)(lVar12 + 0x28) = puVar7;
                                    *(GameMainPanel_o **)(lVar12 + 0x20) = __this;
                                    if (lVar11 != 0) {
                                      UnityEngine_Events_UnityEvent__AddListener(lVar11,lVar12,0);
                                      pUVar2 = (__this->fields).bagBtn;
                                      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                                         (pUVar3 = (pUVar2->fields).m_OnClick,
                                         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                         )) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar3,0);
                                        pUVar2 = (__this->fields).bagBtn;
                                        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                          pUVar3 = (pUVar2->fields).m_OnClick;
                                          lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar7 = Method_GameMainPanel_OpenBagPanel__;
                                          *(undefined8 *)(lVar11 + 0x10) =
                                               *Method_GameMainPanel_OpenBagPanel__;
                                          *(undefined8 **)(lVar11 + 0x28) = puVar7;
                                          *(GameMainPanel_o **)(lVar11 + 0x20) = __this;
                                          if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (pUVar3,lVar11,0);
                                            pUVar2 = (__this->fields).friendBtn;
                                            if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                                               (pUVar3 = (pUVar2->fields).m_OnClick,
                                               pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                          *)0x0)) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (pUVar3,0);
                                              pUVar2 = (__this->fields).friendBtn;
                                              if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                                pUVar3 = (pUVar2->fields).m_OnClick;
                                                if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2
                                                     ) != 0) &&
                                                   ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished
                                                    == 0)) {
                                                  FUN_180125050();
                                                }
                                                pUVar10 = GameMainPanel_<>c_TypeInfo->static_fields
                                                          ->__9__53_4;
                                                if (pUVar10 ==
                                                    (UnityEngine_Events_UnityAction_o *)0x0) {
                                                  if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 &
                                                       2) != 0) &&
                                                     ((GameMainPanel_<>c_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  pIVar4 = (Il2CppObject *)
                                                           GameMainPanel_<>c_TypeInfo->static_fields
                                                           ->__9;
                                                  pUVar10 = (UnityEngine_Events_UnityAction_o *)
                                                            FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_<>c_<OnInit>b__53_4__;
                                                  (pUVar10->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_<>c_<OnInit>b__53_4__;
                                                  (pUVar10->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pUVar10->fields).super.super.m_target = pIVar4;
                                                  GameMainPanel_<>c_TypeInfo->static_fields->
                                                  __9__53_4 = pUVar10;
                                                }
                                                if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar3,pUVar10,0);
                                                  pUVar2 = (__this->fields).EvaluateBtn;
                                                  if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     (pUVar3 = (pUVar2->fields).m_OnClick,
                                                     pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar3,0);
                                                  pUVar2 = (__this->fields).EvaluateBtn;
                                                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar3 = (pUVar2->fields).m_OnClick;
                                                    if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2
                                                         & 2) != 0) &&
                                                       ((GameMainPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar10 = GameMainPanel_<>c_TypeInfo->
                                                              static_fields->__9__53_5;
                                                    if (pUVar10 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((GameMainPanel_<>c_TypeInfo->_2).
                                                            bitflags2 & 2) != 0) &&
                                                         ((GameMainPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar4 = (Il2CppObject *)
                                                               GameMainPanel_<>c_TypeInfo->
                                                               static_fields->__9;
                                                      pUVar10 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_<>c_<OnInit>b__53_5__;
                                                  (pUVar10->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_<>c_<OnInit>b__53_5__;
                                                  (pUVar10->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pUVar10->fields).super.super.m_target = pIVar4;
                                                  GameMainPanel_<>c_TypeInfo->static_fields->
                                                  __9__53_5 = pUVar10;
                                                  }
                                                  if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar3,pUVar10,0);
                                                    pUVar2 = (__this->fields).checkPeopleBtn;
                                                    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar3 = (pUVar2->fields).m_OnClick,
                                                          pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar3,0);
                                                  pUVar2 = (__this->fields).checkPeopleBtn;
                                                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar3 = (pUVar2->fields).m_OnClick;
                                                    if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2
                                                         & 2) != 0) &&
                                                       ((GameMainPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar10 = GameMainPanel_<>c_TypeInfo->
                                                              static_fields->__9__53_6;
                                                    if (pUVar10 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((GameMainPanel_<>c_TypeInfo->_2).
                                                            bitflags2 & 2) != 0) &&
                                                         ((GameMainPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar4 = (Il2CppObject *)
                                                               GameMainPanel_<>c_TypeInfo->
                                                               static_fields->__9;
                                                      pUVar10 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_<>c_<OnInit>b__53_6__;
                                                  (pUVar10->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_<>c_<OnInit>b__53_6__;
                                                  (pUVar10->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pUVar10->fields).super.super.m_target = pIVar4;
                                                  GameMainPanel_<>c_TypeInfo->static_fields->
                                                  __9__53_6 = pUVar10;
                                                  }
                                                  if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar3,pUVar10,0);
                                                    pUVar2 = (__this->fields).mapBtn;
                                                    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar3 = (pUVar2->fields).m_OnClick,
                                                          pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar3,0);
                                                  pUVar2 = (__this->fields).mapBtn;
                                                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar3 = (pUVar2->fields).m_OnClick;
                                                    if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2
                                                         & 2) != 0) &&
                                                       ((GameMainPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar10 = GameMainPanel_<>c_TypeInfo->
                                                              static_fields->__9__53_7;
                                                    if (pUVar10 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((GameMainPanel_<>c_TypeInfo->_2).
                                                            bitflags2 & 2) != 0) &&
                                                         ((GameMainPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar4 = (Il2CppObject *)
                                                               GameMainPanel_<>c_TypeInfo->
                                                               static_fields->__9;
                                                      pUVar10 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_<>c_<OnInit>b__53_7__;
                                                  (pUVar10->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_<>c_<OnInit>b__53_7__;
                                                  (pUVar10->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pUVar10->fields).super.super.m_target = pIVar4;
                                                  GameMainPanel_<>c_TypeInfo->static_fields->
                                                  __9__53_7 = pUVar10;
                                                  }
                                                  if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar3,pUVar10,0);
                                                    pUVar2 = (__this->fields).JobBtn;
                                                    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar3 = (pUVar2->fields).m_OnClick,
                                                          pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar3,0);
                                                  pUVar2 = (__this->fields).JobBtn;
                                                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar3 = (pUVar2->fields).m_OnClick;
                                                    if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2
                                                         & 2) != 0) &&
                                                       ((GameMainPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar10 = GameMainPanel_<>c_TypeInfo->
                                                              static_fields->__9__53_8;
                                                    if (pUVar10 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((GameMainPanel_<>c_TypeInfo->_2).
                                                            bitflags2 & 2) != 0) &&
                                                         ((GameMainPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar4 = (Il2CppObject *)
                                                               GameMainPanel_<>c_TypeInfo->
                                                               static_fields->__9;
                                                      pUVar10 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_<>c_<OnInit>b__53_8__;
                                                  (pUVar10->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_<>c_<OnInit>b__53_8__;
                                                  (pUVar10->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pUVar10->fields).super.super.m_target = pIVar4;
                                                  GameMainPanel_<>c_TypeInfo->static_fields->
                                                  __9__53_8 = pUVar10;
                                                  }
                                                  if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar3,pUVar10,0);
                                                    pUVar2 = (__this->fields).EndTheDayBtn;
                                                    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar3 = (pUVar2->fields).m_OnClick,
                                                          pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar3,0);
                                                  pUVar2 = (__this->fields).EndTheDayBtn;
                                                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar3 = (pUVar2->fields).m_OnClick;
                                                    lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar7 = Method_GameMainPanel_<OnInit>b__53_9__;
                                                  *(undefined8 *)(lVar11 + 0x10) =
                                                       *Method_GameMainPanel_<OnInit>b__53_9__;
                                                  *(undefined8 **)(lVar11 + 0x28) = puVar7;
                                                  *(GameMainPanel_o **)(lVar11 + 0x20) = __this;
                                                  if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar3,lVar11,0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_AddDebuff__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_AddDebuff__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xbbb,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_RemoveDebuff__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_RemoveDebuff__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xbbc,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_NoticeAddTaskShow__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeAddTaskShow__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfa4,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_NoticeRemoveTask__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeRemoveTask__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfa5,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_NoticeAddMainTask__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeAddMainTask__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfb7,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_NoticeAddTaskWithOutReward__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *
                                                  Method_GameMainPanel_NoticeAddTaskWithOutReward__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfb9,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_NoticeRemoveMainTask__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeRemoveMainTask__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfb8,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_NoticeTaskComplete__
                                                  ;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeTaskComplete__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfb6,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_ShowPlayerTaskTop__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_ShowPlayerTaskTop__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0x7d6,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_NoticeBusMoveAfter__
                                                  ;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeBusMoveAfter__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0x138f,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_NoticeUpdateTaskProgress__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *
                                                  Method_GameMainPanel_NoticeUpdateTaskProgress__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfba,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_NoticeBagAddItem__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeBagAddItem__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfaa,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_NoticeBagWightChange__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeBagWightChange__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfab,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_NoticeTaohuoRedDot__
                                                  ;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeTaohuoRedDot__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0x1390,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_NoticeVolunteerisShow__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeVolunteerisShow__
                                                  ;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfb3,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_NoticeVolunteerOutTime__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *
                                                  Method_GameMainPanel_NoticeVolunteerOutTime__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0xfb4,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = 
                                                  Method_GameMainPanel_NoticeChacterRedDot__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeChacterRedDot__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0x1397,pFVar13,
                                                               (MethodInfo *)0x0);
                                                    pFVar5 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar6 = (pFVar5->fields).m_MessageManager;
                                                      pFVar13 = (FrameWork_MessageCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_GameMainPanel_NoticeFoodRedDot__;
                                                  (pFVar13->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeFoodRedDot__;
                                                  (pFVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pFVar13->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (pFVar6,0x139d,pFVar13,
                                                               (MethodInfo *)0x0);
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


// ==== GameMainPanel$$EndDayFunction @ 1808b0c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__EndDayFunction(GameMainPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  NightEventSystem_o *pNVar3;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar4;
  longlong *plVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  System_Object_array *pSVar13;
  undefined8 uVar14;
  FrameWork_UIManager_o *__this_01;
  bool isTip;
  undefined1 local_res18 [16];
  
  if (DAT_1826c4c2a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2550c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c2a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_1808b157a;
  if (((pFVar2->fields)._curmaptype - 1U & 0xfffffff7) == 0) {
    if ((pFVar2->fields)._isvolunteer == false) {
      plVar5 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808b157a;
      if ((STR____________26e2268 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR____________26e2268,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar7->m_Items[0] = STR____________26e2268;
      if ((pLVar6 == (LanguageTools_o *)0x0) ||
         (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
         plVar5 == (longlong *)0x0)) goto LAB_1808b157a;
      if ((pSVar9 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)plVar5[3] == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      plVar5[4] = (longlong)pSVar9;
      if ((STR___color_red__26e2b70 != 0) &&
         (lVar8 = FUN_18011e180(STR___color_red__26e2b70,*(undefined8 *)(*plVar5 + 0x40)),
         lVar8 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if (*(uint *)(plVar5 + 3) < 2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      plVar5[5] = STR___color_red__26e2b70;
      pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808b157a;
      if ((STR_________26e1e30 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR_________26e1e30,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar7->m_Items[0] = STR_________26e1e30;
      if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_1808b157a;
      pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
      if ((pSVar9 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if (*(uint *)(plVar5 + 3) < 3) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      plVar5[6] = (longlong)pSVar9;
      if ((STR____color__2705468 != 0) &&
         (lVar8 = FUN_18011e180(STR____color__2705468,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0))
      {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if (*(uint *)(plVar5 + 3) < 4) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      plVar5[7] = STR____color__2705468;
      pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808b157a;
      if ((STR____________26e68d0 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR____________26e68d0,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar7->m_Items[0] = STR____________26e68d0;
      if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_1808b157a;
      pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
      if ((pSVar9 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if (*(uint *)(plVar5 + 3) < 5) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      plVar5[8] = (longlong)pSVar9;
      if ((STR___2703fb8 != 0) &&
         (lVar8 = FUN_18011e180(STR___2703fb8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if (*(uint *)(plVar5 + 3) < 6) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      plVar5[9] = STR___2703fb8;
      pIVar10 = (Il2CppObject *)System_String__Concat(plVar5,0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pNVar3 = (pFVar2->fields).nightSystem, pNVar3 == (NightEventSystem_o *)0x0))
      goto LAB_1808b157a;
      if ((pNVar3->fields)._curNightLabel != (NightLabel_o *)0x0) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808b157a;
        if ((STR____________26e68d0 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(STR____________26e68d0,(((pSVar7->obj).klass)->_1).element_class),
           lVar8 == 0)) {
          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        if ((int)pSVar7->max_length == 0) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pSVar7->m_Items[0] = STR____________26e68d0;
        if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_1808b157a;
        pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
        pIVar10 = (Il2CppObject *)System_String__Concat(pSVar9,STR___2703fb8,0);
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808b157a;
      __this_00 = (pFVar1->fields).m_MessageManager;
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0;
      pIVar11 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808b157a;
      if ((pIVar11 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar11,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar7->m_Items[0] = pIVar11;
      if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808b157a;
      FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pSVar7,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808b157a;
      __this_01 = (pFVar1->fields).m_UIManager;
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar7 == (System_Object_array *)0x0) goto LAB_1808b157a;
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar7->m_Items[0] = pIVar10;
      if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar12 = GameMainPanel_<>c_TypeInfo->static_fields->__9__54_0;
      if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar10 = (Il2CppObject *)GameMainPanel_<>c_TypeInfo->static_fields->__9;
        pUVar12 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_GameMainPanel_<>c_<EndDayFunction>b__54_0__;
        (pUVar12->fields).super.super.method_ptr =
             *Method_GameMainPanel_<>c_<EndDayFunction>b__54_0__;
        (pUVar12->fields).super.super.method = (intptr_t)piVar4;
        (pUVar12->fields).super.super.m_target = pIVar10;
        GameMainPanel_<>c_TypeInfo->static_fields->__9__54_0 = pUVar12;
        if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1808b1270;
      }
      else {
LAB_1808b1270:
        lVar8 = FUN_18011e180(pUVar12,(((pSVar7->obj).klass)->_1).element_class);
        if (lVar8 == 0) {
          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
      }
      if ((uint)pSVar7->max_length < 2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar7->m_Items[1] = (Il2CppObject *)pUVar12;
      if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar12 = GameMainPanel_<>c_TypeInfo->static_fields->__9__54_1;
      if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((GameMainPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GameMainPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar10 = (Il2CppObject *)GameMainPanel_<>c_TypeInfo->static_fields->__9;
        pUVar12 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_GameMainPanel_<>c_<EndDayFunction>b__54_1__;
        (pUVar12->fields).super.super.method_ptr =
             *Method_GameMainPanel_<>c_<EndDayFunction>b__54_1__;
        (pUVar12->fields).super.super.method = (intptr_t)piVar4;
        (pUVar12->fields).super.super.m_target = pIVar10;
        GameMainPanel_<>c_TypeInfo->static_fields->__9__54_1 = pUVar12;
        if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1808b132e;
      }
      else {
LAB_1808b132e:
        lVar8 = FUN_18011e180(pUVar12,(((pSVar7->obj).klass)->_1).element_class);
        if (lVar8 == 0) {
          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
      }
      if ((uint)pSVar7->max_length < 3) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar7->m_Items[2] = (Il2CppObject *)pUVar12;
      if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_1808b157a;
      isTip = false;
      goto LAB_1808b1368;
    }
    __this_01 = (pFVar1->fields).m_UIManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_1808b157a;
    if ((STR___________26eaa08 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR___________26eaa08,(((pSVar13->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar13->m_Items[0] = STR___________26eaa08;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar13,(MethodInfo *)0x0),
       pSVar7 == (System_Object_array *)0x0)) goto LAB_1808b157a;
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  else {
    __this_01 = (pFVar1->fields).m_UIManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_1808b157a;
    if ((STR__________26eaee8 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR__________26eaee8,(((pSVar13->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar13->m_Items[0] = STR__________26eaee8;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar13,(MethodInfo *)0x0),
       pSVar7 == (System_Object_array *)0x0)) goto LAB_1808b157a;
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
  if (__this_01 == (FrameWork_UIManager_o *)0x0) {
LAB_1808b157a:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  isTip = true;
LAB_1808b1368:
  FrameWork_UIManager__ShowPanel(__this_01,0xc,isTip,pSVar7,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$OnDispose @ 1808b17a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__OnDispose(GameMainPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  FrameWork_MessageCallback_o *pFVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c1d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c1d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_GameMainPanel_AddDebuff__;
    (pFVar4->fields).super.super.method_ptr = *Method_GameMainPanel_AddDebuff__;
    (pFVar4->fields).super.super.method = (intptr_t)piVar3;
    (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0xbbb,pFVar4,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_GameMainPanel_RemoveDebuff__;
        (pFVar4->fields).super.super.method_ptr = *Method_GameMainPanel_RemoveDebuff__;
        (pFVar4->fields).super.super.method = (intptr_t)piVar3;
        (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__RemoveHandler(pFVar2,0xbbc,pFVar4,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar2 = (pFVar1->fields).m_MessageManager;
            pFVar4 = (FrameWork_MessageCallback_o *)
                     FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
            piVar3 = Method_GameMainPanel_NoticeAddTaskShow__;
            (pFVar4->fields).super.super.method_ptr = *Method_GameMainPanel_NoticeAddTaskShow__;
            (pFVar4->fields).super.super.method = (intptr_t)piVar3;
            (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__RemoveHandler(pFVar2,0xfa4,pFVar4,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                pFVar2 = (pFVar1->fields).m_MessageManager;
                pFVar4 = (FrameWork_MessageCallback_o *)
                         FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                piVar3 = Method_GameMainPanel_NoticeRemoveTask__;
                (pFVar4->fields).super.super.method_ptr = *Method_GameMainPanel_NoticeRemoveTask__;
                (pFVar4->fields).super.super.method = (intptr_t)piVar3;
                (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
                if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__RemoveHandler(pFVar2,0xfa5,pFVar4,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                    pFVar2 = (pFVar1->fields).m_MessageManager;
                    pFVar4 = (FrameWork_MessageCallback_o *)
                             FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                    piVar3 = Method_GameMainPanel_NoticeTaskComplete__;
                    (pFVar4->fields).super.super.method_ptr =
                         *Method_GameMainPanel_NoticeTaskComplete__;
                    (pFVar4->fields).super.super.method = (intptr_t)piVar3;
                    (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
                    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                      FrameWork_MessageManager__RemoveHandler(pFVar2,0xfb6,pFVar4,(MethodInfo *)0x0)
                      ;
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                        pFVar2 = (pFVar1->fields).m_MessageManager;
                        pFVar4 = (FrameWork_MessageCallback_o *)
                                 FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                        piVar3 = Method_GameMainPanel_NoticeAddMainTask__;
                        (pFVar4->fields).super.super.method_ptr =
                             *Method_GameMainPanel_NoticeAddMainTask__;
                        (pFVar4->fields).super.super.method = (intptr_t)piVar3;
                        (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
                        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__RemoveHandler
                                    (pFVar2,0xfb7,pFVar4,(MethodInfo *)0x0);
                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                            pFVar2 = (pFVar1->fields).m_MessageManager;
                            pFVar4 = (FrameWork_MessageCallback_o *)
                                     FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                            piVar3 = Method_GameMainPanel_NoticeAddTaskWithOutReward__;
                            (pFVar4->fields).super.super.method_ptr =
                                 *Method_GameMainPanel_NoticeAddTaskWithOutReward__;
                            (pFVar4->fields).super.super.method = (intptr_t)piVar3;
                            (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
                            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                              FrameWork_MessageManager__RemoveHandler
                                        (pFVar2,0xfb9,pFVar4,(MethodInfo *)0x0);
                              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                pFVar2 = (pFVar1->fields).m_MessageManager;
                                pFVar4 = (FrameWork_MessageCallback_o *)
                                         FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                                piVar3 = Method_GameMainPanel_NoticeRemoveMainTask__;
                                (pFVar4->fields).super.super.method_ptr =
                                     *Method_GameMainPanel_NoticeRemoveMainTask__;
                                (pFVar4->fields).super.super.method = (intptr_t)piVar3;
                                (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
                                if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                  FrameWork_MessageManager__RemoveHandler
                                            (pFVar2,0xfb8,pFVar4,(MethodInfo *)0x0);
                                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                    pFVar2 = (pFVar1->fields).m_MessageManager;
                                    pFVar4 = (FrameWork_MessageCallback_o *)
                                             FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                                    piVar3 = Method_GameMainPanel_ShowPlayerTaskTop__;
                                    (pFVar4->fields).super.super.method_ptr =
                                         *Method_GameMainPanel_ShowPlayerTaskTop__;
                                    (pFVar4->fields).super.super.method = (intptr_t)piVar3;
                                    (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
                                    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                      FrameWork_MessageManager__RemoveHandler
                                                (pFVar2,0x7d6,pFVar4,(MethodInfo *)0x0);
                                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                        pFVar2 = (pFVar1->fields).m_MessageManager;
                                        pFVar4 = (FrameWork_MessageCallback_o *)
                                                 FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                                        piVar3 = Method_GameMainPanel_NoticeBusMoveAfter__;
                                        (pFVar4->fields).super.super.method_ptr =
                                             *Method_GameMainPanel_NoticeBusMoveAfter__;
                                        (pFVar4->fields).super.super.method = (intptr_t)piVar3;
                                        (pFVar4->fields).super.super.m_target =
                                             (Il2CppObject *)__this;
                                        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                          FrameWork_MessageManager__RemoveHandler
                                                    (pFVar2,0x138f,pFVar4,(MethodInfo *)0x0);
                                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                                   Instance;
                                          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                            pFVar2 = (pFVar1->fields).m_MessageManager;
                                            pFVar4 = (FrameWork_MessageCallback_o *)
                                                     FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                            piVar3 = Method_GameMainPanel_NoticeBagAddItem__;
                                            (pFVar4->fields).super.super.method_ptr =
                                                 *Method_GameMainPanel_NoticeBagAddItem__;
                                            (pFVar4->fields).super.super.method = (intptr_t)piVar3;
                                            (pFVar4->fields).super.super.m_target =
                                                 (Il2CppObject *)__this;
                                            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                              FrameWork_MessageManager__RemoveHandler
                                                        (pFVar2,0xfaa,pFVar4,(MethodInfo *)0x0);
                                              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields
                                                       ->Instance;
                                              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                                pFVar2 = (pFVar1->fields).m_MessageManager;
                                                pFVar4 = (FrameWork_MessageCallback_o *)
                                                         FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                piVar3 = Method_GameMainPanel_NoticeBagWightChange__
                                                ;
                                                (pFVar4->fields).super.super.method_ptr =
                                                     *Method_GameMainPanel_NoticeBagWightChange__;
                                                (pFVar4->fields).super.super.method =
                                                     (intptr_t)piVar3;
                                                (pFVar4->fields).super.super.m_target =
                                                     (Il2CppObject *)__this;
                                                if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                                  FrameWork_MessageManager__RemoveHandler
                                                            (pFVar2,0xfab,pFVar4,(MethodInfo *)0x0);
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                                    pFVar2 = (pFVar1->fields).m_MessageManager;
                                                    pFVar4 = (FrameWork_MessageCallback_o *)
                                                             FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar3 = Method_GameMainPanel_NoticeTaohuoRedDot__
                                                  ;
                                                  (pFVar4->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeTaohuoRedDot__;
                                                  (pFVar4->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pFVar4->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__RemoveHandler
                                                              (pFVar2,0x1390,pFVar4,
                                                               (MethodInfo *)0x0);
                                                    pFVar1 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar2 = (pFVar1->fields).m_MessageManager;
                                                      pFVar4 = (FrameWork_MessageCallback_o *)
                                                               FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar3 = 
                                                  Method_GameMainPanel_NoticeUpdateTaskProgress__;
                                                  (pFVar4->fields).super.super.method_ptr =
                                                       *
                                                  Method_GameMainPanel_NoticeUpdateTaskProgress__;
                                                  (pFVar4->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pFVar4->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__RemoveHandler
                                                              (pFVar2,0xfba,pFVar4,(MethodInfo *)0x0
                                                              );
                                                    pFVar1 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar2 = (pFVar1->fields).m_MessageManager;
                                                      pFVar4 = (FrameWork_MessageCallback_o *)
                                                               FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar3 = 
                                                  Method_GameMainPanel_NoticeVolunteerisShow__;
                                                  (pFVar4->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeVolunteerisShow__
                                                  ;
                                                  (pFVar4->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pFVar4->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__RemoveHandler
                                                              (pFVar2,0xfb3,pFVar4,(MethodInfo *)0x0
                                                              );
                                                    pFVar1 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar2 = (pFVar1->fields).m_MessageManager;
                                                      pFVar4 = (FrameWork_MessageCallback_o *)
                                                               FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar3 = 
                                                  Method_GameMainPanel_NoticeVolunteerOutTime__;
                                                  (pFVar4->fields).super.super.method_ptr =
                                                       *
                                                  Method_GameMainPanel_NoticeVolunteerOutTime__;
                                                  (pFVar4->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pFVar4->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__RemoveHandler
                                                              (pFVar2,0xfb4,pFVar4,(MethodInfo *)0x0
                                                              );
                                                    pFVar1 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar2 = (pFVar1->fields).m_MessageManager;
                                                      pFVar4 = (FrameWork_MessageCallback_o *)
                                                               FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar3 = 
                                                  Method_GameMainPanel_NoticeChacterRedDot__;
                                                  (pFVar4->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeChacterRedDot__;
                                                  (pFVar4->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pFVar4->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__RemoveHandler
                                                              (pFVar2,0x1397,pFVar4,
                                                               (MethodInfo *)0x0);
                                                    pFVar1 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                                      pFVar2 = (pFVar1->fields).m_MessageManager;
                                                      pFVar4 = (FrameWork_MessageCallback_o *)
                                                               FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar3 = Method_GameMainPanel_NoticeFoodRedDot__;
                                                  (pFVar4->fields).super.super.method_ptr =
                                                       *Method_GameMainPanel_NoticeFoodRedDot__;
                                                  (pFVar4->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pFVar4->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                                    FrameWork_MessageManager__RemoveHandler
                                                              (pFVar2,0x139d,pFVar4,
                                                               (MethodInfo *)0x0);
                                                    FrameWork_BasePanel__OnDispose
                                                              ((FrameWork_BasePanel_o *)__this,
                                                               (MethodInfo *)0x0);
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$OnFrozen @ 1808b1e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__OnFrozen(GameMainPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameTimeManager_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res8 [8];
  
  if (DAT_1826c4c23 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2559c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c23 = '\x01';
  }
  (__this->fields).super.isFrozen = true;
  (__this->fields).pertime = 0.0;
  __this_00 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (__this_00 != (FrameWork_GameTimeManager_o *)0x0) {
    FrameWork_GameTimeManager__set_IsPauseTime(__this_00,true,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res8[0] = 0;
      pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[0] = pIVar2;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x1392,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$OnRecovery @ 1808b1ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__OnRecovery(GameMainPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameTimeManager_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res8 [8];
  
  if (DAT_1826c4c4f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c4f = '\x01';
  }
  (__this->fields).super.isFrozen = false;
  (__this->fields).pertime = 0.0;
  __this_00 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (__this_00 != (FrameWork_GameTimeManager_o *)0x0) {
    FrameWork_GameTimeManager__set_IsPauseTime(__this_00,false,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res8[0] = 1;
      pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[0] = pIVar2;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x1392,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$HidePanel @ 1808b2150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__HidePanel(GameMainPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameTimeManager_o *__this_00;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_01;
  char cVar3;
  System_Object_array *pParam;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 local_res8 [8];
  
  if (DAT_1826c4c0b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25520 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c0b = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).guideHandObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar3 != '\0') {
    pUVar1 = (__this->fields).guideHandObj;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(pUVar1,0);
  }
  __this_00 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (__this_00 != (FrameWork_GameTimeManager_o *)0x0) {
    FrameWork_GameTimeManager__set_IsPauseTime(__this_00,true,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res8[0] = 0;
      pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar4 != (Il2CppObject *)0x0) {
          lVar5 = FUN_18011e180(pIVar4,(((pParam->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pParam->m_Items[0] = pIVar4;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x1392,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$ChangeEmotinShow @ 1808b2310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__ChangeEmotinShow(GameMainPanel_o *__this,MethodInfo *method)

{
  MainEmotionDetail_o *__this_00;
  
  __this_00 = (__this->fields).emotionDetail;
  if (__this_00 == (MainEmotionDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MainEmotionDetail__ChangeEmotinShow(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$LoadGameMainInit @ 1808b2330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__LoadGameMainInit
               (GameMainPanel_o *__this,PlayerConf_o *playerConf,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar5;
  BuffSystem_o *__this_00;
  longlong lVar6;
  MainBottomDetail_o *pMVar7;
  staminaSlider_o *__this_01;
  MentailyShowDetail_o *pMVar8;
  undefined8 uVar9;
  System_Object_array *pars;
  FrameWork_GameManager_o *pFVar10;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4c08 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25544 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c08 = '\x01';
  }
  pUVar1 = (__this->fields).Money;
  if (playerConf != (PlayerConf_o *)0x0) {
    fVar13 = (playerConf->fields)._money;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar13 = Tools__FloatToN2(fVar13,(MethodInfo *)0x0);
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatSingle(fVar13,0,uVar9,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,uVar9,(pUVar1->klass->vtable)._75_set_text.method);
      pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar10 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar10->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0))
         && ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
             (pSVar5 = (pPVar4->fields).CurPlayerBuffList,
             pSVar5 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0)))) {
        if ((pSVar5->fields)._size < 1) {
LAB_1808b257d:
          pMVar7 = (__this->fields).BottomDetail;
          if (pMVar7 != (MainBottomDetail_o *)0x0) {
            MainBottomDetail__UpdateTime(pMVar7,(playerConf->fields).Seconds,true,(MethodInfo *)0x0)
            ;
            GameMainPanel__CheckNightOverInfo(__this,(MethodInfo *)0x0);
            pMVar7 = (__this->fields).BottomDetail;
            if (pMVar7 != (MainBottomDetail_o *)0x0) {
              MainBottomDetail__UpdateDayData(pMVar7,playerConf,(MethodInfo *)0x0);
              __this_01 = (__this->fields).StaminaSlider;
              if (__this_01 != (staminaSlider_o *)0x0) {
                staminaSlider__ShowStamina
                          (__this_01,(int)(playerConf->fields)._stamina,(MethodInfo *)0x0);
                pMVar8 = (__this->fields).MentailyDetail;
                if (pMVar8 != (MentailyShowDetail_o *)0x0) {
                  MentailyShowDetail__ShowHealthy
                            (pMVar8,(int)(playerConf->fields)._healthy,(MethodInfo *)0x0);
                  pMVar8 = (__this->fields).MentailyDetail;
                  pars = (System_Object_array *)
                         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                   (Method_System_Array_Empty<object>__);
                  if (pMVar8 != (MentailyShowDetail_o *)0x0) {
                    MentailyShowDetail__NoticeAttitudeChangeValue(pMVar8,pars,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        else {
          uVar11 = 0;
          lVar12 = 0x20;
          while (((pFVar2 = (pFVar10->fields).m_PlayerManager,
                  pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
                  (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                  pPVar3 != (PlayerDataSystem_o *)0x0)) &&
                 ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
                  (pSVar5 = (pPVar4->fields).CurPlayerBuffList,
                  pSVar5 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0))))) {
            if ((pSVar5->fields)._size <= (int)uVar11) goto LAB_1808b257d;
            if ((((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar2 = (pFVar10->fields).m_PlayerManager,
                 pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)
                ) || ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
                      (pSVar5 = (pPVar4->fields).CurPlayerBuffList,
                      pSVar5 == (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0))))
            break;
            if ((uint)(pSVar5->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            __this_00 = (pFVar2->fields).PlayerBuffSystem;
            lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar12 + -0x20);
            if ((lVar6 == 0) || (__this_00 == (BuffSystem_o *)0x0)) break;
            BuffSystem__AddNewDebuff(__this_00,*(int32_t *)(lVar6 + 0x10),false,(MethodInfo *)0x0);
            uVar11 = uVar11 + 1;
            lVar12 = lVar12 + 8;
            pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar10 == (FrameWork_GameManager_o *)0x0) break;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$InitConfData @ 1808b2650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__InitConfData
               (GameMainPanel_o *__this,PlayerConf_o *playerConf,bool isShowFMTip,MethodInfo *method
               )

{
  UnityEngine_UI_Text_o *pUVar1;
  staminaSlider_o *__this_00;
  MentailyShowDetail_o *__this_01;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4c3e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2552c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c3e = '\x01';
  }
  pUVar1 = (__this->fields).Money;
  if (playerConf != (PlayerConf_o *)0x0) {
    fVar3 = (playerConf->fields)._money;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar3 = Tools__FloatToN2(fVar3,(MethodInfo *)0x0);
    uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar2 = System_Number__FormatSingle(fVar3,0,uVar2,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar2);
      __this_00 = (__this->fields).StaminaSlider;
      if (__this_00 != (staminaSlider_o *)0x0) {
        staminaSlider__ShowStamina(__this_00,(int)(playerConf->fields)._stamina,(MethodInfo *)0x0);
        __this_01 = (__this->fields).MentailyDetail;
        if (__this_01 != (MentailyShowDetail_o *)0x0) {
          MentailyShowDetail__ShowHealthy
                    (__this_01,(int)(playerConf->fields)._healthy,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$InitMoney @ 1808b2780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__InitMoney(GameMainPanel_o *__this,PlayerConf_o *playerConf,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4c7a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25534 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c7a = '\x01';
  }
  pUVar1 = (__this->fields).Money;
  if (playerConf != (PlayerConf_o *)0x0) {
    fVar3 = (playerConf->fields)._money;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar3 = Tools__FloatToN2(fVar3,(MethodInfo *)0x0);
    uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar2 = System_Number__FormatSingle(fVar3,0,uVar2,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808b2863. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$InitStamina @ 1808b2870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__InitStamina(GameMainPanel_o *__this,PlayerConf_o *conf,MethodInfo *method)

{
  staminaSlider_o *__this_00;
  
  if ((conf == (PlayerConf_o *)0x0) ||
     (__this_00 = (__this->fields).StaminaSlider, __this_00 == (staminaSlider_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  staminaSlider__ShowStamina(__this_00,(int)(conf->fields)._stamina,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$InitHealthy @ 1808b28a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__InitHealthy(GameMainPanel_o *__this,PlayerConf_o *conf,MethodInfo *method)

{
  MentailyShowDetail_o *__this_00;
  
  if ((conf == (PlayerConf_o *)0x0) ||
     (__this_00 = (__this->fields).MentailyDetail, __this_00 == (MentailyShowDetail_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MentailyShowDetail__ShowHealthy(__this_00,(int)(conf->fields)._healthy,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$GetPlayerUIPos @ 1808b28d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GameMainPanel__GetPlayerUIPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,GameMainPanel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c25 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2551c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c25 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = DAT_182366820;
  (__return_storage_ptr__->fields).x = (float)DAT_182366844;
  (__return_storage_ptr__->fields).y = (float)uVar1;
  (__return_storage_ptr__->fields).z = 0.0;
  return __return_storage_ptr__;
}


// ==== GameMainPanel$$ShowPlayerTaskTop @ 1808b2980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__ShowPlayerTaskTop
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  MainTaskShowDetail_o *__this_00;
  
  __this_00 = (__this->fields).TaskShowDetail;
  if (__this_00 == (MainTaskShowDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MainTaskShowDetail__ShowPlayerTaskTop(__this_00,pars,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$ShowPickUpToBag @ 1808b29b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__ShowPickUpToBag
               (GameMainPanel_o *__this,System_String_o *spritename,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  System_String_o *local_20;
  GameMainPanel_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c4c62 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255fc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c62 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = spritename;
  local_18 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808b2a7a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808b2a7a:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c20890(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameMainPanel_<ShowPickUpToBag>d__67>__
               );
  return;
}


// ==== GameMainPanel$$NoticeBagAddItem @ 1808b2ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeBagAddItem
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  FrameWork_MessageManager_o *__this_01;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar5;
  char cVar6;
  longlong lVar7;
  code *pcVar8;
  System_Object_array *pParam;
  System_Action_o *pCallback;
  undefined8 uVar9;
  
  if (DAT_1826c4c0e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25554 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c0e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_GetItem_27032b0,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).bagBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      lVar7 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
      if (lVar7 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdea0 = pcVar8;
        }
        (*DAT_1826cdea0)(lVar7,0);
        pUVar2 = (__this->fields).bagBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
          if (lVar7 != 0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar8 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cdea0 = pcVar8;
            }
            (*DAT_1826cdea0)(lVar7,1);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar3 = (pFVar1->fields).m_TaskManager, pFVar3 != (FrameWork_TaskManager_o *)0x0))
               && (pSVar4 = (pFVar3->fields).holdtasklist,
                  pSVar4 != (System_Collections_Generic_List_string__o *)0x0)) {
              cVar6 = System_Collections_Generic_List<Node>__Contains
                                (pSVar4,STR________26e6710,
                                 Method_System_Collections_Generic_List<string>_Contains__);
              if (cVar6 != '\0') {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar3 = (pFVar1->fields).m_TaskManager,
                   pFVar3 == (FrameWork_TaskManager_o *)0x0)) goto LAB_1808b2e5f;
                FrameWork_TaskManager__AddCompleteTaskToList
                          (pFVar3,STR________26e6710,1,false,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808b2e5f;
                __this_01 = (pFVar1->fields).m_MessageManager;
                pParam = (System_Object_array *)
                         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                   (Method_System_Array_Empty<object>__);
                if (__this_01 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808b2e5f;
                FrameWork_MessageManager__DelayDispatchMessage
                          (__this_01,0x7d7,pParam,(MethodInfo *)0x0);
                GameMainPanel__OpenBagPanel(__this,(MethodInfo *)0x0);
              }
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_02 = (pFVar1->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar5 = Method_GameMainPanel_<NoticeBagAddItem>b__69_0__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_GameMainPanel_<NoticeBagAddItem>b__69_0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar5;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_02,DAT_182365f50,pCallback,(MethodInfo *)0x0);
                  pUVar2 = (__this->fields).bagBtn;
                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar8 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cdc30 = pcVar8;
                    }
                    lVar7 = (*DAT_1826cdc30)(pUVar2);
                    if (lVar7 != 0) {
                      lVar7 = UnityEngine_Transform__Find(lVar7,STR_mark_270e668,0);
                      if (lVar7 != 0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar8 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cda70 = pcVar8;
                        }
                        lVar7 = (*DAT_1826cda70)(lVar7);
                        if (lVar7 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826ccce0 = pcVar8;
                          }
                    /* WARNING: Could not recover jumptable at 0x0001808b2e45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*DAT_1826ccce0)(lVar7,1);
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
LAB_1808b2e5f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$UpdateVolunteerValue @ 1808b2ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__UpdateVolunteerValue(GameMainPanel_o *__this,int32_t value,MethodInfo *method)

{
  VolunteerShowDetail_o *__this_00;
  
  __this_00 = (__this->fields).VolunteerDetail;
  if (__this_00 == (VolunteerShowDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  VolunteerShowDetail__UpdateVolunteerValue(__this_00,value,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$NoticeVolunteerOutTime @ 1808b2f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeVolunteerOutTime
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  VolunteerShowDetail_o *__this_00;
  
  __this_00 = (__this->fields).VolunteerDetail;
  if (__this_00 == (VolunteerShowDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  VolunteerShowDetail__NoticeVolunteerOutTime(__this_00,pars,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$NoticeVolunteerisShow @ 1808b2f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeVolunteerisShow
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  VolunteerShowDetail_o *__this_00;
  
  __this_00 = (__this->fields).VolunteerDetail;
  if (__this_00 == (VolunteerShowDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  VolunteerShowDetail__NoticeVolunteerisShow(__this_00,pars,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$NoticeChacterRedDot @ 1808b2f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeChacterRedDot
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Button_o *pUVar2;
  Il2CppObject *pIVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c63 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2556c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c63 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    iVar1 = (int)pars->max_length;
    if (iVar1 < 1) {
      pUVar2 = (__this->fields).checkPeopleBtn;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar2);
        if ((lVar5 != 0) &&
           (lVar5 = UnityEngine_Transform__Find(lVar5,STR_mark_270e668,0), lVar5 != 0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(lVar5);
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
            uVar7 = 1;
LAB_1808b30ab:
                    /* WARNING: Could not recover jumptable at 0x0001808b30bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar5,uVar7);
            return;
          }
        }
      }
    }
    else {
      if (iVar1 == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pIVar3 = pars->m_Items[0];
      if (pIVar3 != (Il2CppObject *)0x0) {
        if ((pIVar3->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar3);
        }
        uVar7 = *(undefined1 *)&pIVar3[1].klass;
        pUVar2 = (__this->fields).checkPeopleBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(pUVar2);
          if ((lVar5 != 0) &&
             (lVar5 = UnityEngine_Transform__Find(lVar5,STR_mark_270e668,0), lVar5 != 0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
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
              goto LAB_1808b30ab;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$NoticeFoodRedDot @ 1808b3270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeFoodRedDot
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  undefined1 uVar1;
  Il2CppObject *pIVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4be9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25574 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4be9 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pIVar2 = pars->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      uVar1 = *(undefined1 *)&pIVar2[1].klass;
      pUVar3 = (__this->fields).checkPeopleBtn;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar3);
        if (lVar5 != 0) {
          lVar5 = UnityEngine_Transform__Find(lVar5,STR_mark_270e668,0);
          if (lVar5 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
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
                    /* WARNING: Could not recover jumptable at 0x0001808b33eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar5,uVar1);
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


// ==== GameMainPanel$$NoticeAddMainTask @ 1808b3460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeAddMainTask
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  System_String_o *pSVar1;
  MainTaskShowDetail_o *__this_00;
  undefined8 uVar2;
  System_String_o *taskid;
  
  if (DAT_1826c4bef == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2554c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bef = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar1 = (System_String_o *)pars->m_Items[0];
    taskid = (System_String_o *)0x0;
    if ((pSVar1 != (System_String_o *)0x0) &&
       ((Il2CppClass *)pSVar1->klass == (Il2CppClass *)string_TypeInfo)) {
      taskid = pSVar1;
    }
    __this_00 = (__this->fields).TaskShowDetail;
    if (__this_00 != (MainTaskShowDetail_o *)0x0) {
      MainTaskShowDetail__NoticeAddMainTask(__this_00,taskid,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$NoticeRemoveMainTask @ 1808b3530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeRemoveMainTask
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  System_String_o *pSVar1;
  MainTaskShowDetail_o *__this_00;
  undefined8 uVar2;
  System_String_o *taskid;
  
  if (DAT_1826c4c71 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25584 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c71 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pSVar1 = (System_String_o *)pars->m_Items[0];
    taskid = (System_String_o *)0x0;
    if ((pSVar1 != (System_String_o *)0x0) &&
       ((Il2CppClass *)pSVar1->klass == (Il2CppClass *)string_TypeInfo)) {
      taskid = pSVar1;
    }
    __this_00 = (__this->fields).TaskShowDetail;
    if (__this_00 != (MainTaskShowDetail_o *)0x0) {
      MainTaskShowDetail__NoticeRemoveMainTask(__this_00,taskid,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$NoticeAddTaskShow @ 1808b3600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeAddTaskShow
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  MainTaskShowDetail_o *__this_00;
  
  __this_00 = (__this->fields).TaskShowDetail;
  if (__this_00 == (MainTaskShowDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MainTaskShowDetail__NoticeAddTaskShow(__this_00,pars,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$NoticeUpdateTaskProgress @ 1808b3630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeUpdateTaskProgress
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  MainTaskShowDetail_o *__this_00;
  
  __this_00 = (__this->fields).TaskShowDetail;
  if (__this_00 == (MainTaskShowDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MainTaskShowDetail__NoticeUpdateTaskProgress(__this_00,pars,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$NoticeRemoveTask @ 1808b3660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeRemoveTask
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  MainTaskShowDetail_o *__this_00;
  
  __this_00 = (__this->fields).TaskShowDetail;
  if (__this_00 == (MainTaskShowDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MainTaskShowDetail__NoticeRemoveTask(__this_00,pars,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$NoticeTaskComplete @ 1808b3690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__NoticeTaskComplete
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  if ((__this->fields).TaskShowDetail == (MainTaskShowDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return;
}


// ==== GameMainPanel$$AddNewDebuff @ 1808b36b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__AddNewDebuff
               (GameMainPanel_o *__this,int32_t configid,bool isinit,MethodInfo *method)

{
  int32_t *piVar1;
  BuffInfo_o *pBVar2;
  int iVar3;
  uint uVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  BuffSystem_o *pBVar7;
  FrameWork_DataManager_o *__this_00;
  UnityEngine_Transform_o *pUVar8;
  System_Collections_Generic_List_BuffInfo__o *pSVar9;
  void *pvVar10;
  BuffInfo_array *pBVar11;
  undefined8 *puVar12;
  ResTools_o *__this_01;
  System_String_o *name;
  intptr_t *piVar13;
  bool bVar14;
  Il2CppObject *pIVar15;
  bodyStateConfig_o *pbVar16;
  UnityEngine_GameObject_o *pUVar17;
  code *pcVar18;
  longlong lVar19;
  longlong *plVar20;
  System_Action_Sprite__o *action;
  undefined8 uVar21;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4be6 == '\0') {
    local_48 = 0;
    uStack_40 = (void *)0x0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4be6 = '\x01';
  }
  pIVar15 = (Il2CppObject *)FUN_18011e230(GameMainPanel_<>c__DisplayClass82_0_TypeInfo);
  if (pIVar15 != (Il2CppObject *)0x0) {
    pIVar15[1].klass = (Il2CppClass *)__this;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pBVar7 = (pFVar6->fields).PlayerBuffSystem, pBVar7 != (BuffSystem_o *)0x0)) {
      bVar14 = BuffSystem__CheckisHoldDebuff(pBVar7,configid,(MethodInfo *)0x0);
      if (bVar14) {
        return;
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar5->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0))
      {
        pbVar16 = FrameWork_DataManager__GetbodyConfigByID(__this_00,configid,(MethodInfo *)0x0);
        pUVar17 = (__this->fields).emotionPrefab;
        pUVar8 = (__this->fields).BuffGroupParent;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar17 = (UnityEngine_GameObject_o *)
                  UnityEngine_Object__Instantiate<object>
                            (pUVar17,pUVar8,Method_UnityEngine_Object_Instantiate<GameObject>__);
        pIVar15[1].monitor = pUVar17;
        pSVar9 = (__this->fields).curBuffList;
        if (pSVar9 != (System_Collections_Generic_List_BuffInfo__o *)0x0) {
          GameMainPanel__SetDebuffPosAnim
                    (__this,pUVar17,isinit,(pSVar9->fields)._size,(MethodInfo *)0x0);
          pvVar10 = pIVar15[1].monitor;
          if (pvVar10 != (void *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar18 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cbf40 = pcVar18;
            }
            lVar19 = (*DAT_1826cbf40)(pvVar10);
            if ((lVar19 != 0) &&
               (lVar19 = UnityEngine_Transform__Find(lVar19,STR_cure_270b0c8,0), lVar19 != 0)) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar18 == (code *)0x0) {
                  uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar21,0);
                }
                DAT_1826cda70 = pcVar18;
              }
              lVar19 = (*DAT_1826cda70)(lVar19);
              if (lVar19 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar18 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar18 == (code *)0x0) {
                    uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar21,0);
                  }
                  DAT_1826ccce0 = pcVar18;
                }
                (*DAT_1826ccce0)(lVar19,0);
                local_48 = (ulonglong)(uint)configid;
                uStack_40 = pIVar15[1].monitor;
                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar6 = (pFVar5->fields).m_PlayerManager,
                    pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (pBVar7 = (pFVar6->fields).PlayerBuffSystem, pBVar7 != (BuffSystem_o *)0x0)) {
                  if (((pBVar7->fields)._iscuresick != false) &&
                     ((configid == 6 || (configid == 7)))) {
                    if ((uStack_40 == (void *)0x0) ||
                       ((lVar19 = UnityEngine_GameObject__get_transform(uStack_40,0), lVar19 == 0 ||
                        (lVar19 = UnityEngine_Transform__Find(lVar19,STR_cure_270b0c8,0),
                        lVar19 == 0)))) goto LAB_1808b3cac;
                    lVar19 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                       (lVar19,0);
                    if (lVar19 == 0) goto LAB_1808b3cac;
                    UnityEngine_GameObject__SetActive(lVar19,1,0);
                  }
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar6 = (pFVar5->fields).m_PlayerManager,
                      pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pBVar7 = (pFVar6->fields).PlayerBuffSystem, pBVar7 != (BuffSystem_o *)0x0)) {
                    if (((pBVar7->fields)._iscureinjured != false) &&
                       ((configid == 8 || (configid == 9)))) {
                      if ((pIVar15[1].monitor == (void *)0x0) ||
                         ((lVar19 = UnityEngine_GameObject__get_transform(pIVar15[1].monitor,0),
                          lVar19 == 0 ||
                          (lVar19 = UnityEngine_Transform__Find(lVar19,STR_cure_270b0c8,0),
                          lVar19 == 0)))) goto LAB_1808b3cac;
                      lVar19 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                         (lVar19,0);
                      if (lVar19 == 0) goto LAB_1808b3cac;
                      UnityEngine_GameObject__SetActive(lVar19,1,0);
                    }
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar6 = (pFVar5->fields).m_PlayerManager,
                        pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                       (pBVar7 = (pFVar6->fields).PlayerBuffSystem, pBVar7 != (BuffSystem_o *)0x0))
                    {
                      if (((pBVar7->fields)._iscureliji != false) && (configid == 0x2a)) {
                        if ((pIVar15[1].monitor == (void *)0x0) ||
                           ((lVar19 = UnityEngine_GameObject__get_transform(pIVar15[1].monitor,0),
                            lVar19 == 0 ||
                            (lVar19 = UnityEngine_Transform__Find(lVar19,STR_cure_270b0c8,0),
                            lVar19 == 0)))) goto LAB_1808b3cac;
                        lVar19 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                           (lVar19,0);
                        if (lVar19 == 0) goto LAB_1808b3cac;
                        UnityEngine_GameObject__SetActive(lVar19,1,0);
                      }
                      pSVar9 = (__this->fields).curBuffList;
                      if ((pSVar9 != (System_Collections_Generic_List_BuffInfo__o *)0x0) &&
                         (pBVar11 = (pSVar9->fields)._items, pBVar11 != (BuffInfo_array *)0x0)) {
                        iVar3 = (pSVar9->fields)._size;
                        if (iVar3 == (int)pBVar11->max_length) {
                          puVar12 = *(undefined8 **)
                                     (*(longlong *)
                                       (*(longlong *)
                                         (Method_System_Collections_Generic_List<BuffInfo>_Add__ +
                                         0x18) + 0xc0) + 0x60);
                          (*(code *)*puVar12)(pSVar9,iVar3 + 1,puVar12);
                        }
                        pBVar11 = (pSVar9->fields)._items;
                        uVar4 = (pSVar9->fields)._size;
                        (pSVar9->fields)._size = uVar4 + 1;
                        if (pBVar11 != (BuffInfo_array *)0x0) {
                          if ((uint)pBVar11->max_length <= uVar4) {
                            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar21,0);
                          }
                          pBVar2 = pBVar11->m_Items + (int)uVar4;
                          (pBVar2->fields).buffId = (int32_t)local_48;
                          (pBVar2->fields).buffState = local_48._4_4_;
                          *(undefined4 *)&(pBVar2->fields).buffObj = (undefined4)uStack_40;
                          *(undefined4 *)((longlong)&(pBVar2->fields).buffObj + 4) = uStack_40._4_4_
                          ;
                          piVar1 = &(pSVar9->fields)._version;
                          *piVar1 = *piVar1 + 1;
                          pvVar10 = pIVar15[1].monitor;
                          if (pvVar10 != (void *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar18 == (code *)0x0) {
                                uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar21,0);
                              }
                              DAT_1826cbf40 = pcVar18;
                            }
                            lVar19 = (*DAT_1826cbf40)(pvVar10);
                            if (((lVar19 != 0) &&
                                (lVar19 = UnityEngine_Transform__Find(lVar19,STR_Icon_270a490,0),
                                lVar19 != 0)) &&
                               (plVar20 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar19,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar20 != (longlong *)0x0)) {
                              local_48 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
                              uStack_40 = (void *)CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
                              (**(code **)(*plVar20 + 0x2a0))
                                        (plVar20,&local_48,*(undefined8 *)(*plVar20 + 0x2a8));
                              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                 (__this_01 = (pFVar5->fields).m_ResTools,
                                 pbVar16 != (bodyStateConfig_o *)0x0)) {
                                name = (pbVar16->fields).iconString;
                                action = (System_Action_Sprite__o *)
                                         FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                piVar13 = 
                                Method_GameMainPanel_<>c__DisplayClass82_0_<AddNewDebuff>b__0__;
                                (action->fields).super.super.method_ptr =
                                     *
                                     Method_GameMainPanel_<>c__DisplayClass82_0_<AddNewDebuff>b__0__
                                ;
                                (action->fields).super.super.method = (intptr_t)piVar13;
                                (action->fields).super.super.m_target = pIVar15;
                                if (__this_01 != (ResTools_o *)0x0) {
                                  ResTools__LoadSprite(__this_01,name,action,(MethodInfo *)0x0);
                                  GameMainPanel__SetBuffTips
                                            (__this,pIVar15[1].monitor,(pbVar16->fields).title,
                                             (pbVar16->fields).tips,(pbVar16->fields).tipColor,
                                             (MethodInfo *)0x0);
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
  }
LAB_1808b3cac:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$RemoveNewDebuff @ 1808b3d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__RemoveNewDebuff(GameMainPanel_o *__this,int32_t configid,MethodInfo *method)

{
  BuffInfo_o *pBVar1;
  uint uVar2;
  System_Collections_Generic_List_BuffInfo__o *pSVar3;
  BuffInfo_array *pBVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  UnityEngine_GameObject_o *pUStack_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c4c2f == '\0') {
    local_28 = 0;
    pUStack_20 = (UnityEngine_GameObject_o *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c2f = '\x01';
  }
  if (DAT_1826c4bf9 == '\0') {
    local_28 = 0;
    pUStack_20 = (UnityEngine_GameObject_o *)0x0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf9 = '\x01';
  }
  pSVar3 = (__this->fields).curBuffList;
  if (pSVar3 != (System_Collections_Generic_List_BuffInfo__o *)0x0) {
    uVar2 = (pSVar3->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar2 <= (int)uVar6) {
        return;
      }
      if (uVar2 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = (pSVar3->fields)._items;
      if (*(int *)((longlong)&(((BuffInfo_array *)(pBVar4->m_Items + -2))->obj).klass + lVar5) ==
          configid) break;
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x10;
    }
    if (uVar6 == 0xffffffff) {
      return;
    }
    pBVar1 = pBVar4->m_Items + (int)uVar6;
    local_28._0_4_ = (pBVar1->fields).buffId;
    local_28._4_4_ = (pBVar1->fields).buffState;
    pUStack_20 = (pBVar1->fields).buffObj;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(pUStack_20,0);
    if ((__this->fields).curBuffList != (System_Collections_Generic_List_BuffInfo__o *)0x0) {
      FUN_18001d850();
      GameMainPanel__SortCurBuffPos(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$SetDebuffPosAnim @ 1808b3e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__SetDebuffPosAnim
               (GameMainPanel_o *__this,UnityEngine_GameObject_o *go,bool isinit,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_List_BuffInfo__o *pSVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  DG_Tweening_Tween_o *pDVar8;
  DG_Tweening_TweenCallback_o *pDVar9;
  DG_Tweening_TweenCallback_o *pDVar10;
  float fVar11;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  pDVar10 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c4c50 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255dc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c50 = '\x01';
  }
  lVar4 = FUN_18011e230(GameMainPanel_<>c__DisplayClass84_0_TypeInfo);
  if (lVar4 != 0) {
    *(GameMainPanel_o **)(lVar4 + 0x10) = __this;
    *(UnityEngine_GameObject_o **)(lVar4 + 0x18) = go;
    if (isinit) {
      if (go != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar5;
        }
        lVar6 = (*DAT_1826cbf40)(go);
        pSVar1 = (__this->fields).curBuffList;
        if ((pSVar1 != (System_Collections_Generic_List_BuffInfo__o *)0x0) && (lVar6 != 0)) {
          local_38 = CONCAT44(DAT_182366398,
                              (float)(pSVar1->fields)._size * DAT_1823666d8 - DAT_182366168);
          local_30 = local_30 & 0xffffffff00000000;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ca9c0 = pcVar5;
          }
          (*DAT_1826ca9c0)(lVar6,&local_38);
          if ((*(longlong *)(lVar4 + 0x18) != 0) &&
             (lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                                (*(longlong *)(lVar4 + 0x18),
                                 Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar4 != 0
             )) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdea0 = pcVar5;
            }
            (*DAT_1826cdea0)(lVar4,0);
            return;
          }
        }
      }
    }
    else {
      pDVar8 = (__this->fields).tweenanim;
      if ((pDVar8 != (DG_Tweening_Tween_o *)0x0) &&
         ((pDVar8->fields)._active_k__BackingField != false)) {
        DG_Tweening_TweenExtensions__Kill(pDVar8,1,0);
      }
      lVar6 = *(longlong *)(lVar4 + 0x18);
      if (lVar6 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar5;
        }
        lVar6 = (*DAT_1826cbf40)(lVar6);
        if (DAT_1826c4c25 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25518 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2551c + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4c25 = '\x01';
        }
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (lVar6 != 0) {
          local_38 = CONCAT44(DAT_182366820,DAT_182366844);
          local_30 = local_30 & 0xffffffff00000000;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ca9c0 = pcVar5;
          }
          (*DAT_1826ca9c0)(lVar6,&local_38);
          if ((*(longlong *)(lVar4 + 0x18) != 0) &&
             (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                (*(longlong *)(lVar4 + 0x18),
                                 Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar6 != 0
             )) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdea0 = pcVar5;
            }
            (*DAT_1826cdea0)(lVar6,1);
            pSVar1 = (__this->fields).curBuffList;
            if (pSVar1 != (System_Collections_Generic_List_BuffInfo__o *)0x0) {
              fVar11 = (float)(pSVar1->fields)._size * DAT_1823666d8 - DAT_182366168;
              lVar6 = *(longlong *)(lVar4 + 0x18);
              if (lVar6 != 0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cbf40 = pcVar5;
                }
                uVar7 = (*DAT_1826cbf40)(lVar6);
                uVar2 = DAT_182365f50;
                local_38 = CONCAT44(DAT_182366398,fVar11);
                local_30 = local_30 & 0xffffffff00000000;
                lVar6 = DG_Tweening_ShortcutExtensions__DOLocalMove
                                  (uVar7,&local_38,DAT_182365f50,0,0);
                if ((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) {
                  *(undefined4 *)(lVar6 + 0xb4) = 1;
                  *(undefined8 *)(lVar6 + 0xb8) = 0;
                }
                pDVar8 = (DG_Tweening_Tween_o *)
                         DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                                   (lVar6,uVar2,
                                    Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Vector3,_Vector3,_VectorOptions>>__
                                   );
                if (((pDVar8 == (DG_Tweening_Tween_o *)0x0) ||
                    ((pDVar8->fields)._active_k__BackingField == false)) ||
                   ((pDVar8->fields).creationLocked != false)) {
                  (__this->fields).tweenanim = pDVar8;
                  if (pDVar8 == (DG_Tweening_Tween_o *)0x0) goto LAB_1808b435c;
                }
                else {
                  (pDVar8->fields).autoKill = true;
                  (__this->fields).tweenanim = pDVar8;
                }
                pDVar9 = (pDVar8->fields).onComplete;
                lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                puVar3 = Method_GameMainPanel_<>c__DisplayClass84_0_<SetDebuffPosAnim>b__0__;
                *(undefined8 *)(lVar6 + 0x10) =
                     *Method_GameMainPanel_<>c__DisplayClass84_0_<SetDebuffPosAnim>b__0__;
                *(undefined8 **)(lVar6 + 0x28) = puVar3;
                *(longlong *)(lVar6 + 0x20) = lVar4;
                pDVar9 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar9,lVar6,0);
                if (pDVar9 != (DG_Tweening_TweenCallback_o *)0x0) {
                  if (pDVar9->klass == DG_Tweening_TweenCallback_TypeInfo) {
                    pDVar10 = pDVar9;
                  }
                  if (pDVar10 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bf90(pDVar9);
                  }
                }
                (pDVar8->fields).onComplete = pDVar10;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1808b435c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$SetBuffTips @ 1808b4400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__SetBuffTips
               (GameMainPanel_o *__this,UnityEngine_GameObject_o *go,System_String_o *tips,
               System_String_o *desc,int32_t tipscolor,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined8 *puVar2;
  longlong lVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 uVar12;
  longlong *plVar13;
  
  plVar13 = (longlong *)0x0;
  if (DAT_1826c4bfc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bfc = '\x01';
  }
  lVar3 = FUN_18011e230(GameMainPanel_<>c__DisplayClass85_0_TypeInfo);
  if (lVar3 != 0) {
    *(GameMainPanel_o **)(lVar3 + 0x10) = __this;
    *(int32_t *)(lVar3 + 0x18) = tipscolor;
    *(UnityEngine_GameObject_o **)(lVar3 + 0x20) = go;
    *(System_String_o **)(lVar3 + 0x28) = tips;
    *(System_String_o **)(lVar3 + 0x30) = desc;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pIVar1 = *(Il2CppObject **)(lVar3 + 0x28);
    if (pSVar5 != (System_Object_array *)0x0) {
      if (pIVar1 != (Il2CppObject *)0x0) {
        lVar6 = FUN_18011e180(pIVar1,(((pSVar5->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
      }
      if ((int)pSVar5->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar5->m_Items[0] = pIVar1;
      if (pLVar4 != (LanguageTools_o *)0x0) {
        pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
        *(System_String_o **)(lVar3 + 0x28) = pSVar7;
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar1 = *(Il2CppObject **)(lVar3 + 0x30);
        if (pSVar5 != (System_Object_array *)0x0) {
          if (pIVar1 != (Il2CppObject *)0x0) {
            lVar6 = FUN_18011e180(pIVar1,(((pSVar5->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
          }
          if ((int)pSVar5->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar5->m_Items[0] = pIVar1;
          if (pLVar4 != (LanguageTools_o *)0x0) {
            pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
            *(System_String_o **)(lVar3 + 0x30) = pSVar7;
            lVar6 = *(longlong *)(lVar3 + 0x20);
            if (lVar6 != 0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cbf40 = pcVar8;
              }
              lVar6 = (*DAT_1826cbf40)(lVar6);
              if (lVar6 != 0) {
                lVar6 = UnityEngine_Transform__Find(lVar6,STR_Icon_270a490,0);
                if (lVar6 != 0) {
                  lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar6,
                                     Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
                  if (lVar6 != 0) {
                    *(undefined8 *)(lVar6 + 0x20) = 0;
                    lVar6 = *(longlong *)(lVar3 + 0x20);
                    if (lVar6 != 0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar8 == (code *)0x0) {
                          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar12,0);
                        }
                        DAT_1826cbf40 = pcVar8;
                      }
                      lVar6 = (*DAT_1826cbf40)(lVar6);
                      if (lVar6 != 0) {
                        lVar6 = UnityEngine_Transform__Find(lVar6,STR_Icon_270a490,0);
                        if (lVar6 != 0) {
                          lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                            (lVar6,
                                             Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                            );
                          if (lVar6 != 0) {
                            uVar12 = *(undefined8 *)(lVar6 + 0x20);
                            lVar9 = FUN_18011e230(System_Action_TypeInfo);
                            puVar2 = Method_GameMainPanel_<>c__DisplayClass85_0_<SetBuffTips>b__0__;
                            *(undefined8 *)(lVar9 + 0x10) =
                                 *Method_GameMainPanel_<>c__DisplayClass85_0_<SetBuffTips>b__0__;
                            *(undefined8 **)(lVar9 + 0x28) = puVar2;
                            *(longlong *)(lVar9 + 0x20) = lVar3;
                            plVar10 = (longlong *)System_Delegate__Combine(uVar12,lVar9,0);
                            plVar11 = (longlong *)0x0;
                            if (plVar10 != (longlong *)0x0) {
                              if ((System_Action_c *)*plVar10 == System_Action_TypeInfo) {
                                plVar11 = plVar10;
                              }
                              if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bf90();
                              }
                            }
                            *(longlong **)(lVar6 + 0x20) = plVar11;
                            lVar6 = *(longlong *)(lVar3 + 0x20);
                            if (lVar6 != 0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar8 == (code *)0x0) {
                                  uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar12,0);
                                }
                                DAT_1826cbf40 = pcVar8;
                              }
                              lVar6 = (*DAT_1826cbf40)(lVar6);
                              if (lVar6 != 0) {
                                lVar6 = UnityEngine_Transform__Find(lVar6,STR_Icon_270a490,0);
                                if (lVar6 != 0) {
                                  lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                                  );
                                  if (lVar6 != 0) {
                                    *(undefined8 *)(lVar6 + 0x28) = 0;
                                    lVar6 = *(longlong *)(lVar3 + 0x20);
                                    if (lVar6 != 0) {
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar8 == (code *)0x0) {
                                          uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar12,0);
                                        }
                                        DAT_1826cbf40 = pcVar8;
                                      }
                                      lVar6 = (*DAT_1826cbf40)(lVar6);
                                      if (lVar6 != 0) {
                                        lVar6 = UnityEngine_Transform__Find
                                                          (lVar6,STR_Icon_270a490,0);
                                        if (lVar6 != 0) {
                                          lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                                  );
                                          if (lVar6 != 0) {
                                            uVar12 = *(undefined8 *)(lVar6 + 0x28);
                                            lVar9 = FUN_18011e230(System_Action_TypeInfo);
                                            puVar2 = 
                                            Method_GameMainPanel_<>c__DisplayClass85_0_<SetBuffTips>b__1__
                                            ;
                                            *(undefined8 *)(lVar9 + 0x10) =
                                                 *
                                                 Method_GameMainPanel_<>c__DisplayClass85_0_<SetBuffTips>b__1__
                                            ;
                                            *(undefined8 **)(lVar9 + 0x28) = puVar2;
                                            *(longlong *)(lVar9 + 0x20) = lVar3;
                                            plVar11 = (longlong *)
                                                      System_Delegate__Combine(uVar12,lVar9,0);
                                            if (plVar11 != (longlong *)0x0) {
                                              if ((System_Action_c *)*plVar11 ==
                                                  System_Action_TypeInfo) {
                                                plVar13 = plVar11;
                                              }
                                              if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bf90(plVar11);
                                              }
                                            }
                                            *(longlong **)(lVar6 + 0x28) = plVar13;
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
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$SortCurBuffPos @ 1808b4910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__SortCurBuffPos(GameMainPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_BuffInfo__o *pSVar6;
  uint uVar7;
  longlong lVar8;
  float fVar9;
  float local_48 [16];
  
  uVar7 = 0;
  if (DAT_1826c4c74 == '\0') {
    local_48[0] = 0.0;
    local_48[1] = 0.0;
    local_48[2] = 0.0;
    local_48[3] = 0.0;
    local_48[4] = 0.0;
    local_48[5] = 0.0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25604 + DAT_1826bf490),local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c74 = '\x01';
  }
  fVar2 = DAT_1823666d8;
  fVar1 = DAT_182366168;
  pSVar6 = (__this->fields).curBuffList;
  if (pSVar6 != (System_Collections_Generic_List_BuffInfo__o *)0x0) {
    lVar8 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar7) {
        return;
      }
      if (pSVar6 == (System_Collections_Generic_List_BuffInfo__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x18);
      if (lVar4 == 0) break;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      fVar9 = (float)(int)uVar7 * fVar2 - fVar1;
      if (lVar4 == 0) break;
      local_48[1] = 4.5;
      local_48[2] = 0.0;
      local_48[0] = fVar9;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ca9c0 = pcVar3;
      }
      (*DAT_1826ca9c0)(lVar4,local_48);
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x10;
      pSVar6 = (__this->fields).curBuffList;
    } while (pSVar6 != (System_Collections_Generic_List_BuffInfo__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$AddDebuff @ 1808b4af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__AddDebuff(GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  BuffSystem_o *pBVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c4a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c4a = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pIVar2 = pars->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (DebuffEnum_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      iVar1 = *(int *)&pIVar2[1].klass;
      if (iVar1 == 0) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
          BuffSystem__AddNewDebuff(pBVar5,6,true,(MethodInfo *)0x0);
          return;
        }
      }
      else if (iVar1 == 1) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
          BuffSystem__AddNewDebuff(pBVar5,7,true,(MethodInfo *)0x0);
          return;
        }
      }
      else if (iVar1 == 2) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
          BuffSystem__AddNewDebuff(pBVar5,8,true,(MethodInfo *)0x0);
          return;
        }
      }
      else {
        if (iVar1 != 3) {
          return;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
          BuffSystem__AddNewDebuff(pBVar5,9,true,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$RemoveDebuff @ 1808b4cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__RemoveDebuff
               (GameMainPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  BuffSystem_o *pBVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4bec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bec = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pIVar2 = pars->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (DebuffEnum_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      iVar1 = *(int *)&pIVar2[1].klass;
      if (iVar1 == 0) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
          BuffSystem__RemoveNewDebuff(pBVar5,6,true,(MethodInfo *)0x0);
          return;
        }
      }
      else if (iVar1 == 1) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
          BuffSystem__RemoveNewDebuff(pBVar5,7,true,(MethodInfo *)0x0);
          return;
        }
      }
      else if (iVar1 == 2) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
          BuffSystem__RemoveNewDebuff(pBVar5,8,true,(MethodInfo *)0x0);
          return;
        }
      }
      else if (iVar1 == 3) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
          BuffSystem__RemoveNewDebuff(pBVar5,9,true,(MethodInfo *)0x0);
          return;
        }
      }
      else {
        if (iVar1 != 4) {
          return;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pBVar5 = (pFVar4->fields).PlayerBuffSystem, pBVar5 != (BuffSystem_o *)0x0)) {
          BuffSystem__RemoveNewDebuff(pBVar5,0x2a,true,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$GetIndexByBuffId @ 1808b4f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GameMainPanel__GetIndexByBuffId(GameMainPanel_o *__this,int32_t buffid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_BuffInfo__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826c4bf9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf9 = '\x01';
  }
  pSVar2 = (__this->fields).curBuffList;
  if (pSVar2 == (System_Collections_Generic_List_BuffInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  lVar3 = 0x20;
  while( true ) {
    if ((int)uVar1 <= (int)uVar4) {
      return -1;
    }
    if (uVar1 <= uVar4) break;
    if (*(int *)((longlong)
                 &(((BuffInfo_array *)(((pSVar2->fields)._items)->m_Items + -2))->obj).klass + lVar3
                ) == buffid) {
      return uVar4;
    }
    uVar4 = uVar4 + 1;
    lVar3 = lVar3 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== GameMainPanel$$Release @ 1808b5020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__Release(GameMainPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 *puVar2;
  int iVar3;
  System_Collections_Generic_List_BuffInfo__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  System_Collections_Generic_List_PlayerState__o *pSVar7;
  int64_t pID;
  FrameWork_CoroutineManager_o *__this_00;
  uint uVar8;
  longlong lVar9;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4c1f == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c1f = '\x01';
  }
  pSVar4 = (__this->fields).curBuffList;
  if (pSVar4 != (System_Collections_Generic_List_BuffInfo__o *)0x0) {
    iVar3 = (pSVar4->fields)._size;
    if ((0 < iVar3) && (uVar8 = iVar3 - 1, -1 < (int)uVar8)) {
      lVar9 = ((longlong)(int)uVar8 + 2) * 0x10;
      do {
        pSVar4 = (__this->fields).curBuffList;
        if (pSVar4 == (System_Collections_Generic_List_BuffInfo__o *)0x0) goto LAB_1808b51ec;
        if ((uint)(pSVar4->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        puVar2 = (undefined8 *)
                 ((longlong)
                  &(((BuffInfo_array *)(((pSVar4->fields)._items)->m_Items + -2))->obj).klass +
                 lVar9);
        local_28 = *puVar2;
        uStack_20 = puVar2[1];
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uStack_20,0);
        if ((__this->fields).curBuffList == (System_Collections_Generic_List_BuffInfo__o *)0x0)
        goto LAB_1808b51ec;
        FUN_18001d850();
        lVar9 = lVar9 + -0x10;
        uVar8 = uVar8 - 1;
      } while (-1 < (int)uVar8);
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pSVar7 = (pFVar6->fields).CurPlayerBuffList,
       pSVar7 != (System_Collections_Generic_List_PlayerState__o *)0x0)) {
      if (0 < (pSVar7->fields)._size) {
        System_Array__Clear((pSVar7->fields)._items,0);
        (pSVar7->fields)._size = 0;
      }
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pID = (__this->fields).coroutineid;
      if (pID != 0) {
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar5->fields).m_CoroutineManager,
           __this_00 == (FrameWork_CoroutineManager_o *)0x0)) goto LAB_1808b51ec;
        FrameWork_CoroutineManager__StopCoroutine(__this_00,pID,(MethodInfo *)0x0);
      }
      GameMainPanel__NoticePhoneOpen
                (__this,false,0,(UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1808b51ec:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$OpenBagPanel @ 1808b5200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__OpenBagPanel(GameMainPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  System_Object_array *objs;
  undefined8 uVar5;
  
  if (DAT_1826c4be3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4be3 = '\x01';
  }
  pUVar1 = (__this->fields).bagBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_mark_270e668);
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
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
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar2->fields).m_UIManager;
            objs = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,0x57,false,objs,(MethodInfo *)0x0);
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


// ==== GameMainPanel$$SetTempConf @ 1808b53d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__SetTempConf(GameMainPanel_o *__this,PlayerConf_o *conf,MethodInfo *method)

{
  staminaSlider_o *__this_00;
  MentailyShowDetail_o *__this_01;
  
  if ((conf != (PlayerConf_o *)0x0) &&
     (__this_00 = (__this->fields).StaminaSlider, __this_00 != (staminaSlider_o *)0x0)) {
    staminaSlider__ShowStamina(__this_00,(int)(conf->fields)._stamina,(MethodInfo *)0x0);
    __this_01 = (__this->fields).MentailyDetail;
    if (__this_01 != (MentailyShowDetail_o *)0x0) {
      MentailyShowDetail__ShowHealthy(__this_01,(int)(conf->fields)._healthy,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$UpdateDayData @ 1808b5430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__UpdateDayData(GameMainPanel_o *__this,PlayerConf_o *conf,MethodInfo *method)

{
  MainBottomDetail_o *__this_00;
  
  __this_00 = (__this->fields).BottomDetail;
  if (__this_00 == (MainBottomDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MainBottomDetail__UpdateDayData(__this_00,conf,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$UpdateTime @ 1808b5460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__UpdateTime
               (GameMainPanel_o *__this,int32_t seconds,bool isShowFMTip,MethodInfo *method)

{
  MainBottomDetail_o *__this_00;
  
  __this_00 = (__this->fields).BottomDetail;
  if (__this_00 == (MainBottomDetail_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MainBottomDetail__UpdateTime(__this_00,seconds,isShowFMTip,(MethodInfo *)0x0);
  GameMainPanel__CheckNightOverInfo(__this,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$SetisVoluteer @ 1808b54a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__SetisVoluteer(GameMainPanel_o *__this,bool isVoluteer,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_GameObject_o *pUVar3;
  undefined8 uVar4;
  
  if (DAT_1826c4c7f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x255ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c7f = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_Transform__Find(lVar2,STR_PlayerTarget_2702f28);
    if (lVar2 != 0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      pUVar3 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar2);
      Extension__SetVisable(pUVar3,!isVoluteer,(MethodInfo *)0x0);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar1;
      }
      lVar2 = (*DAT_1826cdc30)(__this);
      if (lVar2 != 0) {
        lVar2 = UnityEngine_Transform__Find(lVar2,STR_TaskParent__1__2702ca8);
        if (lVar2 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar1 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cda70 = pcVar1;
          }
          pUVar3 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar2);
          Extension__SetVisable(pUVar3,!isVoluteer,(MethodInfo *)0x0);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar1 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdc30 = pcVar1;
          }
          lVar2 = (*DAT_1826cdc30)(__this);
          if (lVar2 != 0) {
            lVar2 = UnityEngine_Transform__Find(lVar2,STR_volunteerparent_Info_2702c18);
            if (lVar2 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar1 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826cda70 = pcVar1;
              }
              pUVar3 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar2);
              Extension__SetVisable(pUVar3,isVoluteer,(MethodInfo *)0x0);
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


// ==== GameMainPanel$$CheckNightOverInfo @ 1808b5760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__CheckNightOverInfo(GameMainPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  PlayerDataSystem_o *__this_00;
  int32_t iVar5;
  int iVar6;
  UnityEngine_GameObject_o *obj;
  bool bVar7;
  
  if (DAT_1826c4be1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4be1 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)) {
LAB_1808b587e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pPVar4->fields).Seconds;
  __this_00 = (pFVar3->fields).GetPlayerDataSystem;
  if (__this_00 == (PlayerDataSystem_o *)0x0) goto LAB_1808b587e;
  iVar5 = PlayerDataSystem__GetAbilityValue(__this_00,0x409,(MethodInfo *)0x0);
  iVar6 = (iVar5 + 0x8a) * 600;
  if ((iVar1 < 0x12750) || (iVar6 < iVar1)) {
    obj = (__this->fields).JijiangNightOverObj;
    bVar7 = false;
    if (iVar6 < iVar1) {
      Extension__SetVisable(obj,false,(MethodInfo *)0x0);
      bVar7 = true;
      goto LAB_1808b5849;
    }
  }
  else {
    bVar7 = true;
    obj = (__this->fields).JijiangNightOverObj;
  }
  Extension__SetVisable(obj,bVar7,(MethodInfo *)0x0);
  bVar7 = false;
LAB_1808b5849:
  Extension__SetVisable((__this->fields).NightOverObj,bVar7,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$Update @ 1808b5890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__Update(GameMainPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  FrameWork_GameTimeManager_o *pFVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerMoveController_o *pPVar8;
  PlayerConf_o *pPVar9;
  PlayerDataSystem_o *pPVar10;
  PlayerDataModel_o *pPVar11;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar13;
  FriendInfo_o *__this_00;
  undefined8 *puVar14;
  char cVar15;
  code *pcVar16;
  longlong lVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_UI_Text_o *pUVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  System_String_o *pSVar22;
  System_String_o *pSVar23;
  undefined8 uVar24;
  UnityEngine_UI_Button_o *pUVar25;
  npcBriefConfig_o *pnVar26;
  Il2CppObject *pIVar27;
  MethodInfo *pMVar28;
  UnityEngine_UI_Text_c *pUVar29;
  float fVar30;
  
  if (DAT_1826c4c58 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25644 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c58 = '\x01';
  }
  if ((__this->fields).super.isFrozen != false) {
    return;
  }
  pFVar5 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (pFVar5 != (FrameWork_GameTimeManager_o *)0x0) {
    if ((pFVar5->fields).isPauseTime != false) {
      return;
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar8 = (pFVar7->fields).PlayerMove, pPVar8 != (PlayerMoveController_o *)0x0)) {
      bVar3 = (__this->fields).isDying;
      if ((pPVar8->fields).curstate == 0x10) {
        if (bVar3 == false) {
          (__this->fields).isDying = true;
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar9 = (pFVar7->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0))
          goto LAB_1808b61fa;
          (__this->fields).reduceHealthyPerMinute = (pPVar9->fields)._healthy / DAT_1823663e8;
        }
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_1808b61fa;
        pFVar7 = (pFVar6->fields).m_PlayerManager;
        fVar2 = (__this->fields).reduceHealthyPerMinute;
        fVar30 = (float)UnityEngine_Time__get_deltaTime(0);
        if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1808b61fa;
        FrameWork_PlayerManager__ModifyPlayerAttribute
                  (pFVar7,0xe,(float)((uint)fVar2 ^ DAT_182367740) * fVar30,false,(MethodInfo *)0x0)
        ;
      }
      else if (bVar3 != false) {
        (__this->fields).isDying = false;
      }
      fVar2 = (__this->fields).pertime;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar16 == (code *)0x0) {
          uVar24 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar24,0);
        }
        DAT_1826cb4a8 = pcVar16;
      }
      fVar30 = (float)(*DAT_1826cb4a8)();
      fVar30 = fVar30 + fVar2;
      (__this->fields).pertime = fVar30;
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      if (fVar30 < (float)OptionValue_TypeInfo->static_fields->GamePerMinuteByRealSecond) {
        return;
      }
      (__this->fields).pertime = 0.0;
      pFVar5 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
      if (pFVar5 != (FrameWork_GameTimeManager_o *)0x0) {
        FrameWork_GameTimeManager__TimeCallback(pFVar5,true,(MethodInfo *)0x0);
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar9 = (pFVar7->fields).PlayerConf, pPVar9 != (PlayerConf_o *)0x0)) {
          pfVar1 = &(pPVar9->fields)._healthy;
          if (*pfVar1 <= DAT_1823665fc && DAT_1823665fc != *pfVar1) {
            pPVar10 = (pFVar7->fields).GetPlayerDataSystem;
            if ((pPVar10 == (PlayerDataSystem_o *)0x0) ||
               (pPVar11 = (pPVar10->fields).model, pPVar11 == (PlayerDataModel_o *)0x0))
            goto LAB_1808b61fa;
            if ((pPVar11->fields).chenweihuaphoneCD == 0) {
              if ((pPVar9->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0)
              goto LAB_1808b61fa;
              cVar15 = FUN_180002540();
              if (cVar15 != '\0') {
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar7 = (pFVar6->fields).m_PlayerManager,
                    pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pPVar9 = (pFVar7->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0))
                goto LAB_1808b61fa;
                (__this->fields).phoneseconds = (pPVar9->fields).Seconds;
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar7 = (pFVar6->fields).m_PlayerManager,
                     pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                    (pPVar10 = (pFVar7->fields).GetPlayerDataSystem,
                    pPVar10 == (PlayerDataSystem_o *)0x0)) ||
                   (pPVar11 = (pPVar10->fields).model, pPVar11 == (PlayerDataModel_o *)0x0))
                goto LAB_1808b61fa;
                (pPVar11->fields).chenweihuaphoneCD = 1;
                Extension__SetVisable((__this->fields).phoneCallObj,true,(MethodInfo *)0x0);
                pUVar12 = (__this->fields).phoneCallObj;
                if ((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
                   (lVar17 = UnityEngine_GameObject__get_transform(pUVar12,0), lVar17 == 0))
                goto LAB_1808b61fa;
                pUVar18 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar17);
                pUVar19 = Extension__Text(pUVar18,(MethodInfo *)0x0);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar21 == (System_Object_array *)0x0) goto LAB_1808b61fa;
                if ((STR____2702d38 != (Il2CppObject *)0x0) &&
                   (lVar17 = FUN_18011e180(STR____2702d38,(((pSVar21->obj).klass)->_1).element_class
                                          ), lVar17 == 0)) {
                  uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar24,0);
                }
                if ((int)pSVar21->max_length == 0) {
                  uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar24,0);
                }
                pSVar21->m_Items[0] = STR____2702d38;
                if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1808b61fa;
                pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
                pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar21 == (System_Object_array *)0x0) goto LAB_1808b61fa;
                if ((STR___2702c20 != (Il2CppObject *)0x0) &&
                   (lVar17 = FUN_18011e180(STR___2702c20,(((pSVar21->obj).klass)->_1).element_class)
                   , lVar17 == 0)) {
                  uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar24,0);
                }
                if ((int)pSVar21->max_length == 0) {
                  uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar24,0);
                }
                pSVar21->m_Items[0] = STR___2702c20;
                if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1808b61fa;
                pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
                uVar24 = System_String__Concat(pSVar22,STR____26f54a0,pSVar23,0);
                if (pUVar19 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808b61fa;
                (*(pUVar19->klass->vtable)._75_set_text.methodPtr)
                          (pUVar19,uVar24,(pUVar19->klass->vtable)._75_set_text.method);
                pUVar12 = (__this->fields).phoneCallObj;
                if ((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
                   (lVar17 = UnityEngine_GameObject__get_transform(pUVar12,0), lVar17 == 0))
                goto LAB_1808b61fa;
                pUVar18 = (UnityEngine_Transform_o *)
                          UnityEngine_Transform__Find
                                    (lVar17,STR_order_TipsTitle_answerphoneBtn_2702d40,0);
                pUVar25 = Extension__Button(pUVar18,(MethodInfo *)0x0);
                if ((pUVar25 == (UnityEngine_UI_Button_o *)0x0) ||
                   (pUVar13 = (pUVar25->fields).m_OnClick,
                   pUVar13 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                goto LAB_1808b61fa;
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar13,0);
                pUVar13 = (pUVar25->fields).m_OnClick;
                lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar14 = Method_GameMainPanel_<Update>b__100_0__;
                *(undefined8 *)(lVar17 + 0x10) = *Method_GameMainPanel_<Update>b__100_0__;
                *(undefined8 **)(lVar17 + 0x28) = puVar14;
                *(GameMainPanel_o **)(lVar17 + 0x20) = __this;
                if (pUVar13 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                goto LAB_1808b61fa;
                UnityEngine_Events_UnityEvent__AddListener(pUVar13,lVar17,0);
                pUVar12 = (__this->fields).phoneCallObj;
                if ((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
                   (lVar17 = UnityEngine_GameObject__get_transform(pUVar12,0), lVar17 == 0))
                goto LAB_1808b61fa;
                pUVar18 = (UnityEngine_Transform_o *)
                          UnityEngine_Transform__Find
                                    (lVar17,STR_order_TipsTitle_offphoneBtn_2702d50,0);
                pUVar25 = Extension__Button(pUVar18,(MethodInfo *)0x0);
                if ((pUVar25 == (UnityEngine_UI_Button_o *)0x0) ||
                   (pUVar13 = (pUVar25->fields).m_OnClick,
                   pUVar13 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                goto LAB_1808b61fa;
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar13,0);
                pUVar13 = (pUVar25->fields).m_OnClick;
                lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar14 = Method_GameMainPanel_<Update>b__100_1__;
                *(undefined8 *)(lVar17 + 0x10) = *Method_GameMainPanel_<Update>b__100_1__;
                *(undefined8 **)(lVar17 + 0x28) = puVar14;
                *(GameMainPanel_o **)(lVar17 + 0x20) = __this;
                if (pUVar13 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                goto LAB_1808b61fa;
                UnityEngine_Events_UnityEvent__AddListener(pUVar13);
              }
            }
          }
          if (((__this->fields).friendBtn != (UnityEngine_UI_Button_o *)0x0) &&
             (lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(),
             lVar17 != 0)) {
            cVar15 = UnityEngine_GameObject__get_activeSelf(lVar17);
            if (cVar15 == '\0') {
              return;
            }
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar7 = (pFVar6->fields).m_PlayerManager,
                 pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                (pPVar10 = (pFVar7->fields).GetPlayerDataSystem,
                pPVar10 != (PlayerDataSystem_o *)0x0)) &&
               (pPVar11 = (pPVar10->fields).model, pPVar11 != (PlayerDataModel_o *)0x0)) {
              __this_00 = (pPVar11->fields).curFriend;
              if (__this_00 == (FriendInfo_o *)0x0) {
                return;
              }
              pnVar26 = FriendInfo__get_config(__this_00,(MethodInfo *)0x0);
              if (pnVar26 != (npcBriefConfig_o *)0x0) {
                if ((pnVar26->fields).closeTime == 0) {
                  pUVar19 = (__this->fields).friendState;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar21 != (System_Object_array *)0x0) {
                    if ((STR_____2702bc8 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(STR_____2702bc8,
                                               (((pSVar21->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar24,0);
                    }
                    if ((int)pSVar21->max_length == 0) {
                      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar24,0);
                    }
                    pSVar21->m_Items[0] = STR_____2702bc8;
                    if ((pLVar20 != (LanguageTools_o *)0x0) &&
                       (pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0),
                       pUVar19 != (UnityEngine_UI_Text_o *)0x0)) {
                      pUVar29 = pUVar19->klass;
                      pMVar28 = (pUVar29->vtable)._75_set_text.method;
LAB_1808b6107:
                      (*(pUVar29->vtable)._75_set_text.methodPtr)(pUVar19,pSVar22,pMVar28);
                      return;
                    }
                  }
                }
                else {
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar7 = (pFVar6->fields).m_PlayerManager,
                      pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pPVar9 = (pFVar7->fields).PlayerConf, pPVar9 != (PlayerConf_o *)0x0)) {
                    iVar4 = (pPVar9->fields).hour;
                    pnVar26 = FriendInfo__get_config(__this_00,(MethodInfo *)0x0);
                    if (pnVar26 != (npcBriefConfig_o *)0x0) {
                      pUVar19 = (__this->fields).friendState;
                      if (iVar4 < (pnVar26->fields).closeTime) {
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar21 == (System_Object_array *)0x0) goto LAB_1808b61fa;
                        if ((STR_____2702de0 != (Il2CppObject *)0x0) &&
                           (lVar17 = FUN_18011e180(STR_____2702de0,
                                                   (((pSVar21->obj).klass)->_1).element_class),
                           lVar17 == 0)) {
                          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar24,0);
                        }
                        pIVar27 = STR_____2702de0;
                        if ((int)pSVar21->max_length == 0) {
                          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar24,0);
                        }
                      }
                      else {
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar21 == (System_Object_array *)0x0) goto LAB_1808b61fa;
                        if ((STR_____2702bc8 != (Il2CppObject *)0x0) &&
                           (lVar17 = FUN_18011e180(STR_____2702bc8,
                                                   (((pSVar21->obj).klass)->_1).element_class),
                           lVar17 == 0)) {
                          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar24,0);
                        }
                        pIVar27 = STR_____2702bc8;
                        if ((int)pSVar21->max_length == 0) {
                          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar24,0);
                        }
                      }
                      pSVar21->m_Items[0] = pIVar27;
                      if ((pLVar20 != (LanguageTools_o *)0x0) &&
                         (pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0),
                         pUVar19 != (UnityEngine_UI_Text_o *)0x0)) {
                        pUVar29 = pUVar19->klass;
                        pMVar28 = (pUVar29->vtable)._75_set_text.method;
                        goto LAB_1808b6107;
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
LAB_1808b61fa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$answerPhone @ 1808b62a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__answerPhone
               (GameMainPanel_o *__this,System_String_o *npcwechat,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  System_String_o *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4c21 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25654 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c21 = '\x01';
  }
  local_54 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_30 = npcwechat;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808b6367;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808b6367:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_180c20980(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameMainPanel_<answerPhone>d__101>__
               );
  return;
}


// ==== GameMainPanel$$.ctor @ 1808b63d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel___ctor(GameMainPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  System_Collections_Generic_List_BuffInfo__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c1a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2564c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c1a = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_BuffInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BuffInfo>_TypeInfo);
  lVar2 = Method_System_Collections_Generic_List<BuffInfo>__ctor__;
  if (pSVar3 == (System_Collections_Generic_List_BuffInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = **(longlong **)
            (*(longlong *)(Method_System_Collections_Generic_List<BuffInfo>__ctor__ + 0x18) + 0xc0);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  if ((*(byte *)(lVar1 + 0x12f) & 2) != 0) {
    lVar1 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    if (*(int *)(lVar1 + 0xe0) == 0) {
      lVar1 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      FUN_180125050(lVar1);
    }
  }
  lVar2 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  (pSVar3->fields)._items = (BuffInfo_array *)**(undefined8 **)(lVar2 + 0xb8);
  (__this->fields).curBuffList = pSVar3;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GameMainPanel$$<ShowPanel>b__50_0 @ 1808b6540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__<ShowPanel>b__50_0
               (GameMainPanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  char cVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar5;
  
  if (DAT_1826c4bff == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2561c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bff = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(__this,0);
  if (cVar3 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).friendIcon;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,s);
    pUVar2 = (__this->fields).friendBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
      Extension__SetVisable(obj,true,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$<OnInit>b__53_9 @ 1808b6660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__<OnInit>b__53_9(GameMainPanel_o *__this,MethodInfo *method)

{
  GameMainPanel__EndDayFunction(__this,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel$$<ShowPickUpToBag>b__67_0 @ 1808b6670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__<ShowPickUpToBag>b__67_0
               (GameMainPanel_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  char cVar5;
  longlong lVar6;
  longlong *plVar7;
  code *pcVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  System_Action_o *pCallback;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c6d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25624 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c6d = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar5 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).PickUpObj;
  if ((pUVar1 == (UnityEngine_GameObject_o *)0x0) ||
     (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<Image>__), lVar6 == 0))
  goto LAB_1808b6b50;
  UnityEngine_UI_Image__set_sprite(lVar6,o,0);
  pUVar1 = (__this->fields).PickUpObj;
  if ((pUVar1 == (UnityEngine_GameObject_o *)0x0) ||
     (plVar7 = (longlong *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_GameObject_GetComponent<Image>__),
     plVar7 == (longlong *)0x0)) goto LAB_1808b6b50;
  (**(code **)(*plVar7 + 0x400))(plVar7,*(undefined8 *)(*plVar7 + 0x408));
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  lVar6 = (*DAT_1826cda70)(__this);
  if (lVar6 == 0) goto LAB_1808b6b50;
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cc9b8 = pcVar8;
  }
  cVar5 = (*DAT_1826cc9b8)(lVar6);
  if (cVar5 == '\0') {
    return;
  }
  pUVar1 = (__this->fields).PickUpObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808b6b50;
  UnityEngine_GameObject__SetActive(pUVar1,1,0);
  pUVar1 = (__this->fields).PickUpObj;
  if ((pUVar1 == (UnityEngine_GameObject_o *)0x0) ||
     (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
     lVar6 == 0)) goto LAB_1808b6b50;
  UnityEngine_RectTransform__set_anchoredPosition(lVar6,(ulonglong)DAT_182366748 << 0x20,0);
  pUVar1 = (__this->fields).PickUpObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808b6b50;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  lVar6 = (*DAT_1826cbf40)(pUVar1);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar9 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
  if (lVar6 == 0) goto LAB_1808b6b50;
  local_38 = *puVar9;
  local_30 = *(undefined4 *)(puVar9 + 1);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cae70 = pcVar8;
  }
  (*DAT_1826cae70)(lVar6,&local_38);
  pUVar1 = (__this->fields).PickUpObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808b6b50;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  uVar10 = (*DAT_1826cbf40)(pUVar1);
  pUVar2 = (__this->fields).bagBtn;
  if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808b6b50;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cdc30 = pcVar8;
  }
  lVar6 = (*DAT_1826cdc30)(pUVar2);
  if (lVar6 == 0) goto LAB_1808b6b50;
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240(
                            "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cb250 = pcVar8;
  }
  (*DAT_1826cb250)(lVar6,&local_38);
  local_28 = local_38;
  local_20 = CONCAT44(local_20._4_4_,local_30);
  lVar6 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar10,&local_28,DAT_182365df8,0,0);
  if (lVar6 != 0) {
    if (*(char *)(lVar6 + 0xe8) == '\0') {
      if (lVar6 == 0) goto LAB_1808b6a36;
    }
    else {
      *(undefined4 *)(lVar6 + 0xb4) = 1;
      *(undefined8 *)(lVar6 + 0xb8) = 0;
    }
    if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
      *(undefined1 *)(lVar6 + 0x9c) = 1;
    }
  }
LAB_1808b6a36:
  pUVar1 = (__this->fields).PickUpObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808b6b50;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cbf40 = pcVar8;
  }
  uVar10 = (*DAT_1826cbf40)(pUVar1);
  lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar10,DAT_182365db4,DAT_182365edc);
  if (lVar6 != 0) {
    if (*(char *)(lVar6 + 0xe8) == '\0') {
      if (lVar6 == 0) goto LAB_1808b6aca;
    }
    else {
      *(undefined4 *)(lVar6 + 0xb4) = 1;
      *(undefined8 *)(lVar6 + 0xb8) = 0;
    }
    if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
      *(undefined1 *)(lVar6 + 0x9c) = 1;
    }
  }
LAB_1808b6aca:
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar3->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar4 = Method_GameMainPanel_<ShowPickUpToBag>b__67_1__;
    (pCallback->fields).super.super.method_ptr = *Method_GameMainPanel_<ShowPickUpToBag>b__67_1__;
    (pCallback->fields).super.super.method = (intptr_t)piVar4;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365df8,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1808b6b50:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$<ShowPickUpToBag>b__67_1 @ 1808b6c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__<ShowPickUpToBag>b__67_1(GameMainPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  System_Object_array *pParam;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c75 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2562c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c75 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfaa,pParam,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).PickUpObj;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x0001808b6ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(pUVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$<NoticeBagAddItem>b__69_0 @ 1808b6d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__<NoticeBagAddItem>b__69_0(GameMainPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c01 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25614 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c01 = '\x01';
  }
  pUVar1 = (__this->fields).bagBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
    if (lVar2 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(lVar2,0);
      pUVar1 = (__this->fields).bagBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar2 = (*DAT_1826cdc30)(pUVar1);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar4 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
        if (lVar2 != 0) {
          local_38 = *puVar4;
          local_30 = *(undefined4 *)(puVar4 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cae70 = pcVar3;
          }
          (*DAT_1826cae70)(lVar2,&local_38);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel$$<Update>b__100_0 @ 1808b6ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__<Update>b__100_0(GameMainPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4c48 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25634 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c48 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
LAB_1808b70eb:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).phoneCallObj,false,(MethodInfo *)0x0);
  (__this->fields).phoneseconds = 0;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
       (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
      (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)))) goto LAB_1808b70eb;
  (pPVar4->fields).chenweihuaphoneCD = 5;
  uVar5 = STR_CSHPhoneCallA_2703310;
  if (DAT_1826c4c21 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25654 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c21 = '\x01';
  }
  local_54 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_30 = uVar5;
  lVar6 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar6 == 0) goto LAB_1808b70eb;
  if ((*(longlong *)(lVar6 + 0x40) == 0) ||
     (plVar7 = *(longlong **)(*(longlong *)(lVar6 + 0x40) + 0x18), plVar7 == (longlong *)0x0)) {
    plVar7 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar7 == (longlong *)0x0) goto LAB_1808b7095;
  }
  (**(code **)(*plVar7 + 400))(plVar7,*(undefined8 *)(*plVar7 + 0x198));
LAB_1808b7095:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar7,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar7 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar7;
  FUN_180c20980(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameMainPanel_<answerPhone>d__101>__
               );
  return;
}


// ==== GameMainPanel$$<Update>b__100_1 @ 1808b7100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel__<Update>b__100_1(GameMainPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4c60 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2563c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c60 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).phoneCallObj,false,(MethodInfo *)0x0);
  (__this->fields).phoneseconds = 0;
  return;
}


// ==== GameMainPanel.<>c$$.cctor @ 1808b71c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c___cctor(MethodInfo *method)

{
  GameMainPanel___c_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4be4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4be4 = '\x01';
  }
  pGVar1 = (GameMainPanel___c_o *)FUN_18011e230(GameMainPanel_<>c_TypeInfo);
  GameMainPanel_<>c_TypeInfo->static_fields->__9 = pGVar1;
  return;
}


// ==== GameMainPanel.<>c$$<Start>b__42_0 @ 1808b7240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<Start>b__42_0(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  char cVar7;
  System_Object_array *objs;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  FrameWork_UIManager_o *__this_01;
  int32_t panelName;
  bool isTip;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c2e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c2e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).holdtasklist,
     pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1808b74bc;
  cVar7 = System_Collections_Generic_List<Node>__Contains
                    (pSVar3,STR______27273f0,
                     Method_System_Collections_Generic_List<string>_Contains__);
  if (cVar7 != '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
        (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)))) goto LAB_1808b74bc;
    if ((pPVar6->fields).sunhuaiPhoneId == (pPVar6->fields)._phoneid) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR___________________________2702e80 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(STR___________________________2702e80,
                                  (((pars->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pars->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pars->m_Items[0] = STR___________________________2702e80;
        if ((__this_00 == (LanguageTools_o *)0x0) ||
           (pSVar9 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_1808b74bc;
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)objs->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar9;
        if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_1808b74bc;
        isTip = true;
        panelName = 0xc;
        goto LAB_1808b7451;
      }
      goto LAB_1808b74bc;
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_01 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_01 != (FrameWork_UIManager_o *)0x0) {
      isTip = false;
      panelName = 10;
LAB_1808b7451:
      FrameWork_UIManager__ShowPanel(__this_01,panelName,isTip,objs,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1808b74bc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c$$<NoticePhoneOpen>b__45_1 @ 1808b7500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<NoticePhoneOpen>b__45_1(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  char cVar7;
  System_Object_array *objs;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  FrameWork_UIManager_o *__this_01;
  int32_t panelName;
  bool isTip;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c07 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c07 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).holdtasklist,
     pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1808b777c;
  cVar7 = System_Collections_Generic_List<Node>__Contains
                    (pSVar3,STR______27273f0,
                     Method_System_Collections_Generic_List<string>_Contains__);
  if (cVar7 != '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
        (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)))) goto LAB_1808b777c;
    if ((pPVar6->fields).sunhuaiPhoneId == (pPVar6->fields)._phoneid) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR___________________________2702e80 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(STR___________________________2702e80,
                                  (((pars->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pars->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pars->m_Items[0] = STR___________________________2702e80;
        if ((__this_00 == (LanguageTools_o *)0x0) ||
           (pSVar9 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_1808b777c;
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)objs->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar9;
        if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_1808b777c;
        isTip = true;
        panelName = 0xc;
        goto LAB_1808b7711;
      }
      goto LAB_1808b777c;
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_01 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_01 != (FrameWork_UIManager_o *)0x0) {
      isTip = false;
      panelName = 10;
LAB_1808b7711:
      FrameWork_UIManager__ShowPanel(__this_01,panelName,isTip,objs,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1808b777c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c$$<OnInit>b__53_0 @ 1808b77c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<OnInit>b__53_0(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4c5c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c5c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0xa2,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c$$<OnInit>b__53_1 @ 1808b7880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<OnInit>b__53_1(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  NightEventSystem_o *pNVar3;
  NightLabel_o *pNVar4;
  NightLabelConfig_o *pNVar5;
  System_Object_array *objs;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  FrameWork_UIManager_o *__this_00;
  int32_t iVar12;
  bool isTip;
  undefined4 local_res18 [4];
  
  if (DAT_1826c4c2d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c2d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_1808b7c5f;
  if ((pFVar2->fields)._isvolunteer == false) {
    if ((pFVar2->fields)._istakeoutstate == false) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
          || (pNVar3 = (pFVar2->fields).nightSystem, pNVar3 == (NightEventSystem_o *)0x0)) ||
         ((pNVar4 = (pNVar3->fields)._curNightLabel, pNVar4 == (NightLabel_o *)0x0 ||
          (pNVar5 = (pNVar4->fields).config, pNVar5 == (NightLabelConfig_o *)0x0))))
      goto LAB_1808b7c5f;
      iVar12 = (pNVar5->fields).houseLevel;
      uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar7 = (Il2CppObject *)System_Number__FormatInt32(iVar12,0,uVar6,0);
      if (objs == (System_Object_array *)0x0) goto LAB_1808b7c5f;
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)objs->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      objs->m_Items[0] = pIVar7;
      local_res18[0] = 10;
      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      objs->m_Items[1] = pIVar7;
      if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_1808b7c5f;
      isTip = false;
      iVar12 = 0x9e;
      goto LAB_1808b7a54;
    }
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_1808b7c5f;
    if ((STR__________2702c48 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR__________2702c48,(((pSVar10->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pSVar10->m_Items[0] = STR__________2702c48;
    if ((pLVar9 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_1808b7c5f;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar11,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)objs->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  else {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_1808b7c5f;
    if ((STR___________26eaa08 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR___________26eaa08,(((pSVar10->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pSVar10->m_Items[0] = STR___________26eaa08;
    if ((pLVar9 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_1808b7c5f;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar11,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)objs->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar11;
  if (__this_00 == (FrameWork_UIManager_o *)0x0) {
LAB_1808b7c5f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  isTip = true;
  iVar12 = 0xc;
LAB_1808b7a54:
  FrameWork_UIManager__ShowPanel(__this_00,iVar12,isTip,objs,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel.<>c$$<OnInit>b__53_4 @ 1808b7d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<OnInit>b__53_4(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c4c16 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c16 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0xac,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c$$<OnInit>b__53_5 @ 1808b7e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<OnInit>b__53_5(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c4c76 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c76 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0x7b,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c$$<OnInit>b__53_6 @ 1808b7ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<OnInit>b__53_6(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c4c72 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c72 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0x53,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c$$<OnInit>b__53_7 @ 1808b7fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<OnInit>b__53_7(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4c3a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c3a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x51,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c$$<OnInit>b__53_8 @ 1808b80a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<OnInit>b__53_8(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4c15 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c15 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x7c,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c$$<EndDayFunction>b__54_0 @ 1808b8160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<EndDayFunction>b__54_0(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameTimeManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c04 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c04 = '\x01';
  }
  __this_00 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (FrameWork_GameTimeManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_GameTimeManager__ToJumpOneDay(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== GameMainPanel.<>c$$<EndDayFunction>b__54_1 @ 1808b81f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__<EndDayFunction>b__54_1(GameMainPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c7b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c7b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 1;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c__DisplayClass45_0$$<NoticePhoneOpen>b__0 @ 1808b8320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__DisplayClass45_0__<NoticePhoneOpen>b__0
               (GameMainPanel___c__DisplayClass45_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  GameMainPanel_o *__this_00;
  char cVar6;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  FrameWork_UIManager_o *__this_02;
  int32_t panelName;
  bool isTip;
  int32_t local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4c0a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5266c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c0a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0)) ||
     ((pFVar2->fields).holdtasklist == (System_Collections_Generic_List_string__o *)0x0))
  goto LAB_1808b861a;
  cVar6 = System_Collections_Generic_List<Node>__Contains();
  if (cVar6 != '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar1->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0 ||
        (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)))) goto LAB_1808b861a;
    if ((pPVar5->fields).sunhuaiPhoneId == (pPVar5->fields)._phoneid) {
      __this_02 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR___________________________2702e80 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR___________________________2702e80,
                                  (((pars->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pars->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pars->m_Items[0] = STR___________________________2702e80;
        if ((__this_01 == (LanguageTools_o *)0x0) ||
           (pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_1808b861a;
        if ((pSVar8 != (System_String_o *)0x0) &&
           (lVar7 = FUN_18011e180(pSVar8,(((objs->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)objs->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar8;
        if (__this_02 == (FrameWork_UIManager_o *)0x0) goto LAB_1808b861a;
        isTip = true;
        panelName = 0xc;
        goto LAB_1808b8539;
      }
      goto LAB_1808b861a;
    }
  }
  __this_00 = (__this->fields).__4__this;
  if (__this_00 != (GameMainPanel_o *)0x0) {
    GameMainPanel__NoticePhoneOpen
              (__this_00,false,0,(UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_02 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = (__this->fields).type;
      pIVar9 = (Il2CppObject *)FUN_18011de60(PhonePanel_PhoneType_TypeInfo,local_res18);
      if (objs != (System_Object_array *)0x0) {
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)objs->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        objs->m_Items[0] = pIVar9;
        if (__this_02 != (FrameWork_UIManager_o *)0x0) {
          isTip = false;
          panelName = 10;
LAB_1808b8539:
          FrameWork_UIManager__ShowPanel(__this_02,panelName,isTip,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1808b861a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c__DisplayClass82_0$$<AddNewDebuff>b__0 @ 1808b8670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__DisplayClass82_0__<AddNewDebuff>b__0
               (GameMainPanel___c__DisplayClass82_0_o *__this,UnityEngine_Sprite_o *sp,
               MethodInfo *method)

{
  GameMainPanel_o *pGVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4c68 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c68 = '\x01';
  }
  pGVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pGVar1,0,0);
  if (cVar3 == '\0') {
    pUVar2 = (__this->fields).debuff;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pUVar2,0,0);
    if (cVar3 == '\0') {
      pUVar2 = (__this->fields).debuff;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar5 = (*DAT_1826cbf40)(pUVar2);
        if (((lVar5 != 0) &&
            (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Icon_270a490,0), lVar5 != 0)) &&
           (lVar5 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar5,Method_UnityEngine_Component_GetComponent<Image>__), lVar5 != 0
           )) {
          UnityEngine_UI_Image__set_sprite(lVar5,sp,0);
          pUVar2 = (__this->fields).debuff;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cbf40 = pcVar4;
            }
            lVar5 = (*DAT_1826cbf40)(pUVar2);
            if (((lVar5 != 0) &&
                (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Icon_270a490,0), lVar5 != 0)) &&
               (plVar6 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar5,Method_UnityEngine_Component_GetComponent<Image>__),
               plVar6 != (longlong *)0x0)) {
              local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
              uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
              (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28,*(undefined8 *)(*plVar6 + 0x2a8));
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== GameMainPanel.<>c__DisplayClass84_0$$<SetDebuffPosAnim>b__0 @ 1808b88b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__DisplayClass84_0__<SetDebuffPosAnim>b__0
               (GameMainPanel___c__DisplayClass84_0_o *__this,MethodInfo *method)

{
  GameMainPanel_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar3;
  longlong lVar4;
  System_Action_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c18 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ccc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c18 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  if (__this_00 != (GameMainPanel_o *)0x0) {
    GameMainPanel__SortCurBuffPos(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).go;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if (lVar4 != 0) {
        UnityEngine_Animator__CrossFade(lVar4,STR_BuffStop_2703698,0,0xffffffff,DAT_182366b58,0,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar2->fields).m_CoroutineManager;
          pCallback = (__this->fields).__9__1;
          if (pCallback == (System_Action_o *)0x0) {
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar3 = Method_GameMainPanel_<>c__DisplayClass84_0_<SetDebuffPosAnim>b__1__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_GameMainPanel_<>c__DisplayClass84_0_<SetDebuffPosAnim>b__1__;
            (pCallback->fields).super.super.method = (intptr_t)piVar3;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            (__this->fields).__9__1 = pCallback;
          }
          if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay
                      (__this_01,DAT_182365f50,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameMainPanel.<>c__DisplayClass84_0$$<SetDebuffPosAnim>b__1 @ 1808b89f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__DisplayClass84_0__<SetDebuffPosAnim>b__1
               (GameMainPanel___c__DisplayClass84_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4bf2 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf2 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(lVar4,0);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar5 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
      if (lVar4 != 0) {
        local_38 = *puVar5;
        local_30 = *(undefined4 *)(puVar5 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(lVar4,&local_38);
        pUVar1 = (__this->fields).go;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar3;
          }
          lVar4 = (*DAT_1826cbf40)(pUVar1);
          if (lVar4 != 0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar3 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cac48 = pcVar3;
            }
            lVar4 = (*DAT_1826cac48)(lVar4,0);
            if ((lVar4 != 0) &&
               (plVar6 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
               plVar6 != (longlong *)0x0)) {
              local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
              uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
              (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28,*(undefined8 *)(*plVar6 + 0x2a8));
              pUVar1 = (__this->fields).go;
              if ((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
                 (lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar1,Method_UnityEngine_GameObject_GetComponent<Animator>__),
                 lVar4 != 0)) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cdea0 = pcVar3;
                }
                (*DAT_1826cdea0)(lVar4,0);
                return;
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


// ==== GameMainPanel.<>c__DisplayClass85_0$$<SetBuffTips>b__0 @ 1808b8d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMainPanel_<>c__DisplayClass85_0__<SetBuffTips>b__0
               (GameMainPanel___c__DisplayClass85_0_o *__this,MethodInfo *method)

{
  GameMainPanel_o *pGVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  BuffSystem_o *pBVar6;
  bool bVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  bodyStateConfig_o *pbVar14;
  System_String_o *pSVar15;
  System_String_o *pSVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  uint16_t *puVar19;
  int iVar20;
  uint16_t *puVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 local_res8;
  undefined8 local_res18;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4c54 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cdc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c54 = '\x01';
  }
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 == (GameMainPanel_o *)0x0) ||
     (pUVar2 = (pGVar1->fields).BuffTips, pUVar2 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_1808b9a77;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(pUVar2,1);
  pGVar1 = (__this->fields).__4__this;
  if ((__this->fields).tipscolor == 0) {
    if ((pGVar1 == (GameMainPanel_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).BuffTips, pUVar2 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_1808b9a77;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar2);
    if (((lVar9 == 0) ||
        (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Image_2704190,0), lVar9 == 0)) ||
       (plVar10 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_Component_GetComponent<Image>__),
       plVar10 == (longlong *)0x0)) goto LAB_1808b9a77;
    uVar22 = _DAT_182366eb0;
    uVar23 = _UNK_182366eb4;
    uVar24 = _UNK_182366eb8;
    uVar25 = _UNK_182366ebc;
  }
  else {
    if ((pGVar1 == (GameMainPanel_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).BuffTips, pUVar2 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_1808b9a77;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar2);
    if (((lVar9 == 0) ||
        (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Image_2704190,0), lVar9 == 0)) ||
       (plVar10 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_Component_GetComponent<Image>__),
       plVar10 == (longlong *)0x0)) goto LAB_1808b9a77;
    uVar22 = _DAT_182366ea0;
    uVar23 = _UNK_182366ea4;
    uVar24 = _UNK_182366ea8;
    uVar25 = _UNK_182366eac;
  }
  local_48 = CONCAT44(uVar23,uVar22);
  uStack_40 = CONCAT44(uVar25,uVar24);
  (**(code **)(*plVar10 + 0x2a0))(plVar10,&local_48);
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 == (GameMainPanel_o *)0x0) ||
     (pUVar2 = (pGVar1->fields).BuffTips, pUVar2 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_1808b9a77;
  lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                    (pUVar2,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
  pUVar2 = (__this->fields).go;
  if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
     (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar2,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
     lVar11 == 0)) goto LAB_1808b9a77;
  local_res8 = 0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar18 = FUN_180116240(
                            "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cec70 = pcVar8;
  }
  (*DAT_1826cec70)(lVar11,&local_res8);
  if (lVar9 == 0) goto LAB_1808b9a77;
  local_res18 = local_res8;
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar18 = FUN_180116240(
                            "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826ced28 = pcVar8;
  }
  (*DAT_1826ced28)(lVar9,&local_res18);
  pSVar17 = (__this->fields).tips;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
      (pbVar14 = FrameWork_DataManager__GetbodyConfigByID(pFVar4,6,(MethodInfo *)0x0),
      pbVar14 == (bodyStateConfig_o *)0x0)) ||
     (pSVar15 = (pbVar14->fields).title, pSVar13 == (System_Object_array *)0x0)) goto LAB_1808b9a77;
  if ((pSVar15 != (System_String_o *)0x0) &&
     (lVar9 = FUN_18011e180(pSVar15,(((pSVar13->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar13->m_Items[0] = (Il2CppObject *)pSVar15;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1808b9a77;
  pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar17 == pSVar15) goto LAB_1808b9430;
  if (((pSVar17 != (System_String_o *)0x0) && (pSVar15 != (System_String_o *)0x0)) &&
     (iVar20 = (pSVar17->fields).m_stringLength, iVar20 == (pSVar15->fields).m_stringLength)) {
    puVar19 = &(pSVar17->fields).m_firstChar;
    puVar21 = &(pSVar15->fields).m_firstChar;
    for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
      if (((*(longlong *)puVar19 != *(longlong *)puVar21) ||
          (*(longlong *)(puVar19 + 4) != *(longlong *)(puVar21 + 4))) ||
         (*(longlong *)(puVar19 + 8) != *(longlong *)(puVar21 + 8))) {
        bVar7 = false;
        goto LAB_1808b9158;
      }
      puVar19 = puVar19 + 0xc;
      puVar21 = puVar21 + 0xc;
    }
    if (0 < iVar20) {
      lVar9 = (longlong)puVar21 - (longlong)puVar19;
      do {
        if (*(int *)puVar19 != *(int *)((longlong)puVar19 + lVar9)) break;
        puVar19 = puVar19 + 2;
        iVar20 = iVar20 + -2;
      } while (0 < iVar20);
    }
    bVar7 = iVar20 < 1;
LAB_1808b9158:
    if (bVar7) goto LAB_1808b9430;
  }
  pSVar15 = (__this->fields).tips;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
     ((pbVar14 = FrameWork_DataManager__GetbodyConfigByID(pFVar4,7,(MethodInfo *)0x0),
      pbVar14 == (bodyStateConfig_o *)0x0 ||
      (pSVar16 = (pbVar14->fields).title, pSVar13 == (System_Object_array *)0x0))))
  goto LAB_1808b9a77;
  if ((pSVar16 != (System_String_o *)0x0) &&
     (lVar9 = FUN_18011e180(pSVar16,(((pSVar13->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar13->m_Items[0] = (Il2CppObject *)pSVar16;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1808b9a77;
  pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar15 == pSVar16) goto LAB_1808b9430;
  if (((pSVar15 != (System_String_o *)0x0) && (pSVar16 != (System_String_o *)0x0)) &&
     (iVar20 = (pSVar15->fields).m_stringLength, iVar20 == (pSVar16->fields).m_stringLength)) {
    puVar19 = &(pSVar15->fields).m_firstChar;
    puVar21 = &(pSVar16->fields).m_firstChar;
    for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
      if (((*(longlong *)puVar19 != *(longlong *)puVar21) ||
          (*(longlong *)(puVar19 + 4) != *(longlong *)(puVar21 + 4))) ||
         (*(longlong *)(puVar19 + 8) != *(longlong *)(puVar21 + 8))) {
        bVar7 = false;
        goto LAB_1808b92b8;
      }
      puVar19 = puVar19 + 0xc;
      puVar21 = puVar21 + 0xc;
    }
    if (0 < iVar20) {
      lVar9 = (longlong)puVar21 - (longlong)puVar19;
      do {
        if (*(int *)puVar19 != *(int *)((longlong)puVar19 + lVar9)) break;
        puVar19 = puVar19 + 2;
        iVar20 = iVar20 + -2;
      } while (0 < iVar20);
    }
    bVar7 = iVar20 < 1;
LAB_1808b92b8:
    if (bVar7) goto LAB_1808b9430;
  }
  pSVar15 = (__this->fields).tips;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
      (pbVar14 = FrameWork_DataManager__GetbodyConfigByID(pFVar4,0x2a,(MethodInfo *)0x0),
      pbVar14 == (bodyStateConfig_o *)0x0)) ||
     (pSVar16 = (pbVar14->fields).title, pSVar13 == (System_Object_array *)0x0)) goto LAB_1808b9a77;
  if ((pSVar16 != (System_String_o *)0x0) &&
     (lVar9 = FUN_18011e180(pSVar16,(((pSVar13->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar13->m_Items[0] = (Il2CppObject *)pSVar16;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1808b9a77;
  pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar15 == pSVar16) {
LAB_1808b9430:
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar6 = (pFVar5->fields).PlayerBuffSystem, pBVar6 == (BuffSystem_o *)0x0))
    goto LAB_1808b9a77;
    if (((pBVar6->fields)._iscuresick != false) || ((pBVar6->fields)._iscureliji != false)) {
      pSVar17 = (__this->fields).tips;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) goto LAB_1808b9a77;
      if ((STR_____27036a0 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR_____27036a0,(((pSVar13->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar13->m_Items[0] = STR_____27036a0;
      if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1808b9a77;
      pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      pSVar17 = (System_String_o *)
                System_String__Concat(pSVar17,STR_____2702c90,pSVar15,STR___27058c8,0);
    }
  }
  else if (((pSVar15 != (System_String_o *)0x0) && (pSVar16 != (System_String_o *)0x0)) &&
          (iVar20 = (pSVar15->fields).m_stringLength, iVar20 == (pSVar16->fields).m_stringLength)) {
    puVar19 = &(pSVar15->fields).m_firstChar;
    puVar21 = &(pSVar16->fields).m_firstChar;
    for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
      if (((*(longlong *)puVar19 != *(longlong *)puVar21) ||
          (*(longlong *)(puVar19 + 4) != *(longlong *)(puVar21 + 4))) ||
         (*(longlong *)(puVar19 + 8) != *(longlong *)(puVar21 + 8))) {
        bVar7 = false;
        goto LAB_1808b9428;
      }
      puVar19 = puVar19 + 0xc;
      puVar21 = puVar21 + 0xc;
    }
    if (0 < iVar20) {
      lVar9 = (longlong)puVar21 - (longlong)puVar19;
      do {
        if (*(int *)puVar19 != *(int *)((longlong)puVar19 + lVar9)) break;
        puVar19 = puVar19 + 2;
        iVar20 = iVar20 + -2;
      } while (0 < iVar20);
    }
    bVar7 = iVar20 < 1;
LAB_1808b9428:
    if (bVar7) goto LAB_1808b9430;
  }
  pSVar15 = (__this->fields).tips;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
      (pbVar14 = FrameWork_DataManager__GetbodyConfigByID(pFVar4,8,(MethodInfo *)0x0),
      pbVar14 == (bodyStateConfig_o *)0x0)) ||
     (pSVar16 = (pbVar14->fields).title, pSVar13 == (System_Object_array *)0x0)) goto LAB_1808b9a77;
  if ((pSVar16 != (System_String_o *)0x0) &&
     (lVar9 = FUN_18011e180(pSVar16,(((pSVar13->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar13->m_Items[0] = (Il2CppObject *)pSVar16;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1808b9a77;
  pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar15 == pSVar16) goto LAB_1808b9800;
  if (((pSVar15 != (System_String_o *)0x0) && (pSVar16 != (System_String_o *)0x0)) &&
     (iVar20 = (pSVar15->fields).m_stringLength, iVar20 == (pSVar16->fields).m_stringLength)) {
    puVar19 = &(pSVar15->fields).m_firstChar;
    puVar21 = &(pSVar16->fields).m_firstChar;
    for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
      if (((*(longlong *)puVar19 != *(longlong *)puVar21) ||
          (*(longlong *)(puVar19 + 4) != *(longlong *)(puVar21 + 4))) ||
         (*(longlong *)(puVar19 + 8) != *(longlong *)(puVar21 + 8))) {
        bVar7 = false;
        goto LAB_1808b9688;
      }
      puVar19 = puVar19 + 0xc;
      puVar21 = puVar21 + 0xc;
    }
    if (0 < iVar20) {
      lVar9 = (longlong)puVar21 - (longlong)puVar19;
      do {
        if (*(int *)puVar19 != *(int *)((longlong)puVar19 + lVar9)) break;
        puVar19 = puVar19 + 2;
        iVar20 = iVar20 + -2;
      } while (0 < iVar20);
    }
    bVar7 = iVar20 < 1;
LAB_1808b9688:
    if (bVar7) goto LAB_1808b9800;
  }
  pSVar15 = (__this->fields).tips;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
     ((pbVar14 = FrameWork_DataManager__GetbodyConfigByID(pFVar4,9,(MethodInfo *)0x0),
      pbVar14 == (bodyStateConfig_o *)0x0 ||
      (pSVar16 = (pbVar14->fields).title, pSVar13 == (System_Object_array *)0x0))))
  goto LAB_1808b9a77;
  if ((pSVar16 != (System_String_o *)0x0) &&
     (lVar9 = FUN_18011e180(pSVar16,(((pSVar13->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar13->m_Items[0] = (Il2CppObject *)pSVar16;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1808b9a77;
  pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  if (pSVar15 == pSVar16) {
LAB_1808b9800:
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar6 = (pFVar5->fields).PlayerBuffSystem, pBVar6 == (BuffSystem_o *)0x0))
    goto LAB_1808b9a77;
    if ((pBVar6->fields)._iscureinjured != false) {
      pSVar17 = (__this->fields).tips;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) goto LAB_1808b9a77;
      if ((STR_____27035d0 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR_____27035d0,(((pSVar13->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar13->m_Items[0] = STR_____27035d0;
      if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1808b9a77;
      pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      pSVar17 = (System_String_o *)
                System_String__Concat(pSVar17,STR_____2702c90,pSVar15,STR___27058c8,0);
    }
  }
  else if (((pSVar15 != (System_String_o *)0x0) && (pSVar16 != (System_String_o *)0x0)) &&
          (iVar20 = (pSVar15->fields).m_stringLength, iVar20 == (pSVar16->fields).m_stringLength)) {
    puVar19 = &(pSVar15->fields).m_firstChar;
    puVar21 = &(pSVar16->fields).m_firstChar;
    for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
      if (((*(longlong *)puVar19 != *(longlong *)puVar21) ||
          (*(longlong *)(puVar19 + 4) != *(longlong *)(puVar21 + 4))) ||
         (*(longlong *)(puVar19 + 8) != *(longlong *)(puVar21 + 8))) {
        bVar7 = false;
        goto LAB_1808b97f8;
      }
      puVar19 = puVar19 + 0xc;
      puVar21 = puVar21 + 0xc;
    }
    if (0 < iVar20) {
      lVar9 = (longlong)puVar21 - (longlong)puVar19;
      do {
        if (*(int *)puVar19 != *(int *)(lVar9 + (longlong)puVar19)) break;
        puVar19 = puVar19 + 2;
        iVar20 = iVar20 + -2;
      } while (0 < iVar20);
    }
    bVar7 = iVar20 < 1;
LAB_1808b97f8:
    if (bVar7) goto LAB_1808b9800;
  }
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 != (GameMainPanel_o *)0x0) &&
     (pUVar2 = (pGVar1->fields).BuffTips, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar2);
    if (((lVar9 != 0) &&
        (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Image_title_27208b8,0), lVar9 != 0)) &&
       (plVar10 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_Component_GetComponent<Text>__),
       plVar10 != (longlong *)0x0)) {
      (**(code **)(*plVar10 + 0x5e0))(plVar10,pSVar17,*(undefined8 *)(*plVar10 + 0x5e8));
      pGVar1 = (__this->fields).__4__this;
      if ((pGVar1 != (GameMainPanel_o *)0x0) &&
         (pUVar2 = (pGVar1->fields).BuffTips, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cbf40 = pcVar8;
        }
        lVar9 = (*DAT_1826cbf40)(pUVar2);
        if (((lVar9 != 0) &&
            (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Image_Text_2704768,0), lVar9 != 0)) &&
           (plVar10 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar9,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar10 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001808b9a36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar10 + 0x5e0))
                    (plVar10,(__this->fields).desc,*(undefined8 *)(*plVar10 + 0x5e8));
          return;
        }
      }
    }
  }
LAB_1808b9a77:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


