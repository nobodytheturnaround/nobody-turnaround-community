// ==== TravelPanel.<ClickOverHidePanel>d__29$$MoveNext @ 18000f390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel_<ClickOverHidePanel>d__29__MoveNext
               (TravelPanel__ClickOverHidePanel_d__29_o *__this,MethodInfo *method)

{
  FUN_180427290(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TravelPanel.<InitContent>d__24$$MoveNext @ 18000f3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel_<InitContent>d__24__MoveNext
               (TravelPanel__InitContent_d__24_o *__this,MethodInfo *method)

{
  FUN_180427c40(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TravelPanel.<SetMute>d__22$$MoveNext @ 18000f3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel_<SetMute>d__22__MoveNext(TravelPanel__SetMute_d__22_o *__this,MethodInfo *method)

{
  FUN_180428b30(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TravelPanel$$HidePanel @ 180425910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__HidePanel(TravelPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c30ac == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ac = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xb9,(MethodInfo *)0x0);
  return;
}


// ==== TravelPanel$$OnWillShowPanel @ 1804259c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__OnWillShowPanel(TravelPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FriendInfo_o *__this_00;
  UnityEngine_UI_Button_o *pUVar5;
  int iVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  LanguageTools_o *__this_02;
  System_Object_array *pars_00;
  npcBriefConfig_o *pnVar10;
  System_String_o *pSVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  TravelPanel_o *local_40;
  undefined8 local_38;
  
  if (DAT_1826c30a6 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30a6 = '\x01';
  }
  (__this->fields).isFrist = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    __this_00 = (pPVar4->fields).curFriend;
    pUVar5 = (__this->fields).fellowBtn;
    if (__this_00 == (FriendInfo_o *)0x0) {
      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pUVar5);
        if (lVar8 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(lVar8,0);
LAB_180425d7b:
          uVar13 = STR_TravalMute_2732610;
          if (DAT_1826cf108 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cf108 = pcVar7;
          }
          iVar6 = (*DAT_1826cf108)(uVar13,0);
          if (iVar6 == 0) {
            UnityEngine_PlayerPrefs__SetInt(STR_TravalMute_2732610,1);
            if (DAT_1826cefc8 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::Save()");
              if (pcVar7 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.PlayerPrefs::Save()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cefc8 = pcVar7;
            }
            (*DAT_1826cefc8)();
            iVar6 = 1;
          }
          TravelPanel__set_isMute(__this,iVar6 != 1,(MethodInfo *)0x0);
          if (DAT_1826c3061 == '\0') {
            local_88 = (longlong *)0x0;
            uStack_80 = 0;
            uStack_78 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2c8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2cc + DAT_1826bf490),
                          &local_88);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3061 = '\x01';
          }
          local_64 = 0;
          local_38 = 0;
          local_40 = __this;
          lVar8 = System_Threading_Thread__get_CurrentThread(0);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (((*(longlong *)(lVar8 + 0x40) != 0) &&
              (plVar9 = *(longlong **)(*(longlong *)(lVar8 + 0x40) + 0x18),
              plVar9 != (longlong *)0x0)) ||
             (plVar9 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0)
             , plVar9 != (longlong *)0x0)) {
            (**(code **)(*plVar9 + 400))(plVar9,*(undefined8 *)(*plVar9 + 0x198));
          }
          uStack_80 = 0;
          uStack_78 = 0;
          uStack_70 = 0;
          local_88._0_4_ = SUB84(plVar9,0);
          local_88._4_4_ = (undefined4)((ulonglong)plVar9 >> 0x20);
          local_60 = (undefined4)local_88;
          uStack_5c = local_88._4_4_;
          uStack_58 = 0;
          uStack_54 = 0;
          local_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          local_68 = 0xffffffff;
          local_88 = plVar9;
          FUN_181ca1ac0(&local_88,&local_68,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TravelPanel_<InitContent>d__24>__
                       );
          return;
        }
      }
    }
    else if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar5);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,1);
        pUVar5 = (__this->fields).fellowBtn;
        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          lVar8 = (*DAT_1826cdc30)(pUVar5);
          if (lVar8 != 0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar7 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cac48 = pcVar7;
            }
            lVar8 = (*DAT_1826cac48)(lVar8,0);
            if (lVar8 != 0) {
              plVar9 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              if (pars != (System_Object_array *)0x0) {
                if ((STR___0_____2732708 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR___0_____2732708,
                                          (((pars->obj).klass)->_1).element_class), lVar8 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if ((int)pars->max_length == 0) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                pars->m_Items[0] = STR___0_____2732708;
                __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars_00 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                pnVar10 = FriendInfo__get_config(__this_00,(MethodInfo *)0x0);
                if ((pnVar10 != (npcBriefConfig_o *)0x0) &&
                   (pSVar11 = (pnVar10->fields).npcName, pars_00 != (System_Object_array *)0x0)) {
                  if ((pSVar11 != (System_String_o *)0x0) &&
                     (lVar8 = FUN_18011e180(pSVar11,(((pars_00->obj).klass)->_1).element_class),
                     lVar8 == 0)) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if ((int)pars_00->max_length == 0) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  pars_00->m_Items[0] = (Il2CppObject *)pSVar11;
                  if (__this_02 != (LanguageTools_o *)0x0) {
                    pSVar11 = LanguageTools__GetLanguage(__this_02,pars_00,(MethodInfo *)0x0);
                    if ((pSVar11 != (System_String_o *)0x0) &&
                       (lVar8 = FUN_18011e180(pSVar11,(((pars->obj).klass)->_1).element_class),
                       lVar8 == 0)) {
                      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    if ((uint)pars->max_length < 2) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    pars->m_Items[1] = (Il2CppObject *)pSVar11;
                    if (__this_01 != (LanguageTools_o *)0x0) {
                      pSVar12 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
                      pSVar11 = STR__270fd88;
                      if (pSVar12 != (System_String_o *)0x0) {
                        pSVar11 = pSVar12;
                      }
                      if (plVar9 != (longlong *)0x0) {
                        (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar11);
                        goto LAB_180425d7b;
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


// ==== TravelPanel$$ShowPanel @ 180426040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__ShowPanel(TravelPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  System_Object_array *objs_00;
  
  if (DAT_1826c3081 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3081 = '\x01';
  }
  objs_00 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs_00,(MethodInfo *)0x0);
  return;
}


// ==== TravelPanel$$get_isMute @ 1804260d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TravelPanel__get_isMute(TravelPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isMute;
}


// ==== TravelPanel$$set_isMute @ 1804260e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__set_isMute(TravelPanel_o *__this,bool value,MethodInfo *method)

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
  TravelPanel_o *local_20;
  undefined1 local_18;
  undefined8 local_17;
  undefined4 local_f;
  undefined2 local_b;
  undefined1 local_9;
  
  (__this->fields)._isMute = value;
  if (DAT_1826c30f2 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2e4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f2 = '\x01';
  }
  local_44 = 0;
  local_17 = 0;
  local_f = 0;
  local_b = 0;
  local_9 = 0;
  local_20 = __this;
  local_18 = value;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804261bd;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804261bd:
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
  FUN_181ca1bb0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TravelPanel_<SetMute>d__22>__
               );
  return;
}


// ==== TravelPanel$$SetMute @ 180426220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__SetMute(TravelPanel_o *__this,bool _value,MethodInfo *method)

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
  TravelPanel_o *local_20;
  undefined1 local_18;
  undefined8 local_17;
  undefined4 local_f;
  undefined2 local_b;
  undefined1 local_9;
  
  if (DAT_1826c30f2 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2e4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f2 = '\x01';
  }
  local_44 = 0;
  local_17 = 0;
  local_f = 0;
  local_b = 0;
  local_9 = 0;
  local_20 = __this;
  local_18 = _value;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804262f7;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804262f7:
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
  FUN_181ca1bb0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TravelPanel_<SetMute>d__22>__
               );
  return;
}


// ==== TravelPanel$$InitContent @ 180426360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__InitContent(TravelPanel_o *__this,MethodInfo *method)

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
  TravelPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3061 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2cc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3061 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18042641b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18042641b:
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
  FUN_181ca1ac0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TravelPanel_<InitContent>d__24>__
               );
  return;
}


// ==== TravelPanel$$FriendClickToTravel @ 180426480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__FriendClickToTravel(TravelPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c308f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c308f = '\x01';
  }
  if ((__this->fields).isClick != false) {
    return;
  }
  (__this->fields).isClick = true;
  (__this->fields).isFriend = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_____________2731d68 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_____________2731d68,(((pars->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR_____________2731d68;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        pIVar5 = (Il2CppObject *)System_String__Concat(pSVar4,STR___2703fb8);
        if (objs != (System_Object_array *)0x0) {
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((int)objs->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[0] = pIVar5;
          pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_TravelPanel_ClickOverHidePanel__;
          pIVar5[1].klass = (Il2CppClass *)*Method_TravelPanel_ClickOverHidePanel__;
          pIVar5[2].monitor = puVar2;
          pIVar5[2].klass = (Il2CppClass *)__this;
          lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[1] = pIVar5;
          pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_TravelPanel_ResetClick__;
          pIVar5[1].klass = (Il2CppClass *)*Method_TravelPanel_ResetClick__;
          pIVar5[2].monitor = puVar2;
          pIVar5[2].klass = (Il2CppClass *)__this;
          lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((uint)objs->max_length < 3) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[2] = pIVar5;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TravelPanel$$Click @ 180426770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__Click(TravelPanel_o *__this,int32_t id,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  ResTools_o *pRVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_List_TravelAgencyConfig__o *pSVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_UI_Text_o *pUVar8;
  TravelAgencyConfig_o *pTVar9;
  intptr_t *piVar10;
  char cVar11;
  undefined8 uVar12;
  System_String_o *pSVar13;
  System_Action_AudioClip__o *action;
  TravelCom_o *pTVar14;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_Action_Sprite__o *action_00;
  longlong lVar15;
  uint uVar16;
  int32_t local_res8 [2];
  UnityEngine_Color_Fields local_48;
  undefined8 local_38;
  
  if (DAT_1826c30e4 == '\0') {
    local_48.r = 0.0;
    local_48.g = 0.0;
    local_48.b = 0.0;
    local_48.a = 0.0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30e4 = '\x01';
  }
  pTVar14 = (__this->fields).nowCfg;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Inequality(pTVar14,0,0);
  if (cVar11 != '\0') {
    pTVar14 = (__this->fields).nowCfg;
    if (pTVar14 == (TravelCom_o *)0x0) goto LAB_180426b75;
    local_48.r = _DAT_182367420;
    local_48.g = _UNK_182367424;
    local_48.b = _UNK_182367428;
    local_48.a = _UNK_18236742c;
    TravelCom__ChangeSprite
              (pTVar14,(__this->fields).mouseUpSprite,(UnityEngine_Color_o *)&local_48,
               (MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pRVar3 = (pFVar2->fields).m_ResTools;
    local_res8[0] = id;
    uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
    pSVar13 = (System_String_o *)System_String__Concat(STR_LvXing__2732e68,uVar12,0);
    action = (System_Action_AudioClip__o *)FUN_18011e230(System_Action<AudioClip>_TypeInfo);
    piVar10 = Method_TravelPanel_<Click>b__26_0__;
    (action->fields).super.super.method_ptr = *Method_TravelPanel_<Click>b__26_0__;
    (action->fields).super.super.method = (intptr_t)piVar10;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pRVar3 != (ResTools_o *)0x0) {
      ResTools__LoadAudio(pRVar3,pSVar13,action,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        pFVar4 = (pFVar2->fields).m_DataManager;
        lVar15 = 0x20;
        uVar16 = 0;
        if (pFVar4 != (FrameWork_DataManager_o *)0x0) {
LAB_180426901:
          pSVar5 = (pFVar4->fields).travelAgencyCfgs;
          if (pSVar5 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0)
          goto LAB_180426b75;
          uVar1 = (pSVar5->fields)._size;
          if ((int)uVar1 <= (int)uVar16) {
            return;
          }
          if (pFVar4 == (FrameWork_DataManager_o *)0x0) goto LAB_180426b75;
          if (uVar16 < uVar1) {
            lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar15 + -0x20);
            if (lVar6 == 0) goto LAB_180426b75;
            if (id != *(int *)(lVar6 + 0x10)) {
              uVar16 = uVar16 + 1;
              lVar15 = lVar15 + 8;
              goto LAB_180426901;
            }
            pUVar7 = (__this->fields).btnContent;
            if ((pUVar7 == (UnityEngine_Transform_o *)0x0) ||
               (lVar15 = UnityEngine_Transform__GetChild(pUVar7,uVar16), lVar15 == 0))
            goto LAB_180426b75;
            pTVar14 = (TravelCom_o *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar15,Method_UnityEngine_Component_GetComponent<TravelCom>__);
            (__this->fields).nowCfg = pTVar14;
            pUVar8 = (__this->fields).TipWordText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar2->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0))
               || (pSVar5 = (pFVar4->fields).travelAgencyCfgs,
                  pSVar5 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0))
            goto LAB_180426b75;
            if ((uint)(pSVar5->fields)._size <= uVar16) goto LAB_180426b6d;
            pTVar9 = ((pSVar5->fields)._items)->m_Items[(int)uVar16];
            if ((pTVar9 == (TravelAgencyConfig_o *)0x0) ||
               (pSVar13 = (pTVar9->fields).intro, pars == (System_Object_array *)0x0))
            goto LAB_180426b75;
            if ((pSVar13 != (System_String_o *)0x0) &&
               (lVar15 = FUN_18011e180(pSVar13,(((pars->obj).klass)->_1).element_class), lVar15 == 0
               )) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((int)pars->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pars->m_Items[0] = (Il2CppObject *)pSVar13;
            if ((__this_00 == (LanguageTools_o *)0x0) ||
               (pSVar13 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
               pUVar8 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180426b75;
            (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                      (pUVar8,pSVar13,(pUVar8->klass->vtable)._75_set_text.method);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180426b75;
            pRVar3 = (pFVar2->fields).m_ResTools;
            pFVar4 = (pFVar2->fields).m_DataManager;
            if ((pFVar4 == (FrameWork_DataManager_o *)0x0) ||
               (pSVar5 = (pFVar4->fields).travelAgencyCfgs,
               pSVar5 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0))
            goto LAB_180426b75;
            if (uVar16 < (uint)(pSVar5->fields)._size) {
              pTVar9 = ((pSVar5->fields)._items)->m_Items[(int)uVar16];
              if (pTVar9 != (TravelAgencyConfig_o *)0x0) {
                pSVar13 = (pTVar9->fields).backImage;
                action_00 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo)
                ;
                piVar10 = Method_TravelPanel_<Click>b__26_1__;
                (action_00->fields).super.super.method_ptr = *Method_TravelPanel_<Click>b__26_1__;
                (action_00->fields).super.super.method = (intptr_t)piVar10;
                (action_00->fields).super.super.m_target = (Il2CppObject *)__this;
                if (pRVar3 != (ResTools_o *)0x0) {
                  ResTools__LoadSprite(pRVar3,pSVar13,action_00,(MethodInfo *)0x0);
                  pTVar14 = (__this->fields).nowCfg;
                  if (pTVar14 != (TravelCom_o *)0x0) {
                    local_48.r = _DAT_1823674f0;
                    local_48.g = _UNK_1823674f4;
                    local_48.b = _UNK_1823674f8;
                    local_48.a = _UNK_1823674fc;
                    TravelCom__ChangeSprite
                              (pTVar14,(__this->fields).mouseDownSprite,
                               (UnityEngine_Color_o *)&local_48,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
              goto LAB_180426b75;
            }
          }
LAB_180426b6d:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
      }
    }
  }
LAB_180426b75:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TravelPanel$$ClickToTravel @ 180426ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__ClickToTravel(TravelPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c30be == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30be = '\x01';
  }
  if ((__this->fields).isClick != false) {
    return;
  }
  (__this->fields).isClick = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_____________2731d68 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_____________2731d68,(((pars->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR_____________2731d68;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        pIVar5 = (Il2CppObject *)System_String__Concat(pSVar4,STR___2703fb8);
        if (objs != (System_Object_array *)0x0) {
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((int)objs->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[0] = pIVar5;
          pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_TravelPanel_ClickOverHidePanel__;
          pIVar5[1].klass = (Il2CppClass *)*Method_TravelPanel_ClickOverHidePanel__;
          pIVar5[2].monitor = puVar2;
          pIVar5[2].klass = (Il2CppClass *)__this;
          lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[1] = pIVar5;
          pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_TravelPanel_ResetClick__;
          pIVar5[1].klass = (Il2CppClass *)*Method_TravelPanel_ResetClick__;
          pIVar5[2].monitor = puVar2;
          pIVar5[2].klass = (Il2CppClass *)__this;
          lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((uint)objs->max_length < 3) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[2] = pIVar5;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TravelPanel$$ResetClick @ 180426e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__ResetClick(TravelPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isFriend = false;
  (__this->fields).isClick = false;
  return;
}


// ==== TravelPanel$$ClickOverHidePanel @ 180426e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__ClickOverHidePanel(TravelPanel_o *__this,MethodInfo *method)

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
  TravelPanel_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c3089 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2a4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3089 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180426f4f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180426f4f:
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
  FUN_181ca19d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TravelPanel_<ClickOverHidePanel>d__29>__
               );
  return;
}


// ==== TravelPanel$$Over @ 180426fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__Over(TravelPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c30f7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xb9,(MethodInfo *)0x0);
  return;
}


// ==== TravelPanel$$<InitContent>b__24_0 @ 180427050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__<InitContent>b__24_0(TravelPanel_o *__this,MethodInfo *method)

{
  TravelPanel__set_isMute(__this,(__this->fields)._isMute == false,(MethodInfo *)0x0);
  return;
}


// ==== TravelPanel$$<Click>b__26_0 @ 180427070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__<Click>b__26_0
               (TravelPanel_o *__this,UnityEngine_AudioClip_o *o,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).audioBGM;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d4350 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4350 = pcVar2;
    }
    (*DAT_1826d4350)(pUVar1,o);
    pUVar1 = (__this->fields).audioBGM;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d4260 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180427101. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d4260)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TravelPanel$$<Click>b__26_1 @ 180427140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel__<Click>b__26_1(TravelPanel_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c305b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d2f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c305b = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).TipImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


// ==== TravelPanel.<>c$$.cctor @ 180427210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelPanel_<>c___cctor(MethodInfo *method)

{
  TravelPanel___c_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3083 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3083 = '\x01';
  }
  pTVar1 = (TravelPanel___c_o *)FUN_18011e230(TravelPanel_<>c_TypeInfo);
  TravelPanel_<>c_TypeInfo->static_fields->__9 = pTVar1;
  return;
}


