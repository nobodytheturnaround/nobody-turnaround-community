// ==== NetBarGameUIPanel$$ShowPanel @ 180507bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__ShowPanel
               (NetBarGameUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  NetBarGameUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== NetBarGameUIPanel$$SetTrans @ 180507bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__SetTrans(NetBarGameUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c3711 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34840 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34844 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3711 = '\x01';
  }
  pSVar4 = (__this->fields).StartTrans;
  if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,isShow);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).StartTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$SetNeedTextTime @ 180507d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__SetNeedTextTime(NetBarGameUIPanel_o *__this,float number,MethodInfo *method)

{
  (__this->fields).needTextTime = number;
  return;
}


// ==== NetBarGameUIPanel$$get_Player @ 180507d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetBarMainPlayer_o * NetBarGameUIPanel__get_Player(NetBarGameUIPanel_o *__this,MethodInfo *method)

{
  NetBarGameManager_o *pNVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36cf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34884 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36cf = '\x01';
  }
  pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
  if (pNVar1 == (NetBarGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pNVar1->fields).player;
}


// ==== NetBarGameUIPanel$$Update @ 180507e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__Update(NetBarGameUIPanel_o *__this,MethodInfo *method)

{
  NetBarGameManager_o *pNVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3716 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3487c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3716 = '\x01';
  }
  pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
  if (pNVar1 == (NetBarGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pNVar1->fields).enable == false) {
    return;
  }
  NetBarGameUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== NetBarGameUIPanel$$ShowExplainText @ 180507ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__ShowExplainText
               (NetBarGameUIPanel_o *__this,System_String_o *word1,System_String_o *word2,
               MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).ExplainTexts;
  if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
    if ((int)pUVar1->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar2 = pUVar1->m_Items[0];
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,word1,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).ExplainTexts;
      if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
        if ((uint)pUVar1->max_length < 2) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        pUVar2 = pUVar1->m_Items[1];
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180507f27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,word2,(pUVar2->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$ResetUI @ 180507f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__ResetUI(NetBarGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  GeneralUIFollow_o *pGVar2;
  System_Collections_Generic_List_NetBarUIGuestNeeds__o *pSVar3;
  System_Collections_Generic_List_GeneralUIFillAmount__o *pSVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34834 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36c3 = '\x01';
  }
  pUVar1 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1,0);
  (__this->fields).isTask = false;
  (__this->fields).namecnt = 0;
  pSVar3 = (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)
           FUN_18011e230(System_Collections_Generic_List<NetBarUIGuestNeeds>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<NetBarUIGuestNeeds>__ctor__);
  (__this->fields).nowNeeds = pSVar3;
  pSVar4 = (System_Collections_Generic_List_GeneralUIFillAmount__o *)
           FUN_18011e230(System_Collections_Generic_List<GeneralUIFillAmount>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GeneralUIFillAmount>__ctor__);
  (__this->fields).nowFillAmount = pSVar4;
  pGVar2 = (__this->fields).playerXLTip;
  if (pGVar2 != (GeneralUIFollow_o *)0x0) {
    uVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (pGVar2,Method_UnityEngine_Component_GetComponent<GeneralUIFillAmount>__);
    if (pSVar4 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar4,uVar5,Method_System_Collections_Generic_List<GeneralUIFillAmount>_Add__);
      pSVar4 = (__this->fields).nowFillAmount;
      pGVar2 = (__this->fields).playerPMTip;
      if (pGVar2 != (GeneralUIFollow_o *)0x0) {
        uVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pGVar2,Method_UnityEngine_Component_GetComponent<GeneralUIFillAmount>__);
        if (pSVar4 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar4,uVar5,Method_System_Collections_Generic_List<GeneralUIFillAmount>_Add__)
          ;
          pSVar4 = (__this->fields).nowFillAmount;
          pGVar2 = (__this->fields).playerXFTip;
          if (pGVar2 != (GeneralUIFollow_o *)0x0) {
            uVar5 = UnityEngine_Component__GetComponent<Renderer>
                              (pGVar2,
                               Method_UnityEngine_Component_GetComponent<GeneralUIFillAmount>__);
            if (pSVar4 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0) {
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar4,uVar5,
                         Method_System_Collections_Generic_List<GeneralUIFillAmount>_Add__);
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


// ==== NetBarGameUIPanel$$ShowTime @ 180508110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__ShowTime(NetBarGameUIPanel_o *__this,float time,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float local_res10 [6];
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
  
  if (DAT_1826c3671 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34874 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3671 = '\x01';
  }
  pUVar1 = (__this->fields).countdownText;
  local_res10[0] = time;
  uVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  uVar3 = STR__0_N0__271ac18;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(&local_58,uVar2);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar3 = System_String__FormatHelper(0,uVar3,&local_38,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180508210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== NetBarGameUIPanel$$Loading @ 180508220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__Loading(NetBarGameUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  NetBarGameManager_o *pNVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Color_o *pUVar8;
  code *pcVar9;
  float fVar10;
  float local_res8 [2];
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826c36d8 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34804 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36d8 = '\x01';
  }
  pUVar2 = (__this->fields).countdownImg;
  pNVar3 = NetBarGameManager_TypeInfo->static_fields->SP;
  if (pNVar3 != (NetBarGameManager_o *)0x0) {
    NetBarGameManager__get_NowTime(pNVar3,(MethodInfo *)0x0);
    if ((NetBarGameManager_TypeInfo->static_fields->SP != (NetBarGameManager_o *)0x0) &&
       (pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_fillAmount(pUVar2,NetBarGameManager_TypeInfo->static_fields,0);
      pUVar4 = (__this->fields).countdownText;
      pNVar3 = NetBarGameManager_TypeInfo->static_fields->SP;
      if (pNVar3 != (NetBarGameManager_o *)0x0) {
        local_res8[0] = NetBarGameManager__get_NowTime(pNVar3,(MethodInfo *)0x0);
        uVar6 = FUN_18011de60(float_TypeInfo,local_res8);
        uVar7 = STR__0_N0__271ac18;
        local_58.r = 0.0;
        local_58.g = 0.0;
        local_58.b = 0.0;
        local_58.a = 0.0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694ea0(&local_58,uVar6);
        local_38 = local_58.r;
        fStack_34 = local_58.g;
        fStack_30 = local_58.b;
        fStack_2c = local_58.a;
        local_28 = local_48;
        uStack_20 = uStack_40;
        uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,uVar7,(pUVar4->klass->vtable)._75_set_text.method);
          pUVar2 = (__this->fields).countdownImg;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar8 = UnityEngine_Color__HSVToRGB
                               ((UnityEngine_Color_o *)&local_58,
                                ((pUVar2->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                                DAT_182365f50,DAT_182365f50,true,(MethodInfo *)0x0);
            uVar7._0_4_ = (pUVar8->fields).r;
            uVar7._4_4_ = (pUVar8->fields).g;
            uVar6._0_4_ = (pUVar8->fields).b;
            uVar6._4_4_ = (pUVar8->fields).a;
            pUVar4 = (__this->fields).countdownText;
            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
              local_58._0_8_ = uVar7;
              local_58._8_8_ = uVar6;
              (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                        (pUVar4,&local_58,(pUVar4->klass->vtable)._23_set_color.method);
              pUVar2 = (__this->fields).countdownImg;
              if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                local_58._0_8_ = uVar7;
                local_58._8_8_ = uVar6;
                (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                          (pUVar2,&local_58,(pUVar2->klass->vtable)._23_set_color.method);
                pNVar3 = NetBarGameManager_TypeInfo->static_fields->SP;
                if (pNVar3 != (NetBarGameManager_o *)0x0) {
                  fVar10 = NetBarGameManager__get_NowTime(pNVar3,(MethodInfo *)0x0);
                  iVar1 = (__this->fields).overtime;
                  if ((float)iVar1 < fVar10) {
                    return;
                  }
                  (__this->fields).overtime = iVar1 + -1;
                  pUVar5 = (__this->fields).countdownAnima;
                  if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cdea0 = pcVar9;
                    }
                    (*DAT_1826cdea0)(pUVar5,1);
                    pUVar5 = (__this->fields).countdownAnima;
                    if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__Play(pUVar5,STR__270fd88,0,0,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$StopCountdownAnimator @ 180508520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__StopCountdownAnimator
               (NetBarGameUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).countdownAnima;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,CONCAT71(in_register_00000011,isShow));
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018050856e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,isShow);
  return;
}


// ==== NetBarGameUIPanel$$ShowTask @ 180508590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__ShowTask
               (NetBarGameUIPanel_o *__this,int32_t count,int32_t number,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  NetBarGameManager_o *pNVar2;
  longlong *plVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c3695 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3486c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3695 = '\x01';
  }
  pUVar1 = (__this->fields).TaskText;
  if (count < number) {
    plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,8);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR______2710cb0,(((pSVar5->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar5->m_Items[0] = STR______2710cb0;
      if ((pLVar4 != (LanguageTools_o *)0x0) &&
         (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
         plVar3 != (longlong *)0x0)) {
        if ((pSVar7 != (System_String_o *)0x0) &&
           (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)plVar3[3] == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        plVar3[4] = (longlong)pSVar7;
        if ((STR_____26dc0e0 != 0) &&
           (lVar6 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if (*(uint *)(plVar3 + 3) < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        plVar3[5] = STR_____26dc0e0;
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar5 != (System_Object_array *)0x0) {
          if ((STR____0________2710b48 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR____0________2710b48,
                                    (((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pSVar5->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar5->m_Items[0] = STR____0________2710b48;
          local_res10[0] = (float)number;
          pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar8 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(pIVar8,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0))
          {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((uint)pSVar5->max_length < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar5->m_Items[1] = pIVar8;
          if (pLVar4 != (LanguageTools_o *)0x0) {
            pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if (*(uint *)(plVar3 + 3) < 3) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            plVar3[6] = (longlong)pSVar7;
            if ((STR____26d6710 != 0) &&
               (lVar6 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0))
            {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if (*(uint *)(plVar3 + 3) < 4) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            plVar3[7] = STR____26d6710;
            local_res10[0] = (float)count;
            lVar6 = FUN_18011de60(int_TypeInfo,local_res10);
            if ((lVar6 != 0) &&
               (lVar9 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar9 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if (*(uint *)(plVar3 + 3) < 5) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            plVar3[8] = lVar6;
            if ((STR___2712dd8 != 0) &&
               (lVar6 = FUN_18011e180(STR___2712dd8,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if (*(uint *)(plVar3 + 3) < 6) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            plVar3[9] = STR___2712dd8;
            local_res10[0] = (float)number;
            lVar6 = FUN_18011de60(int_TypeInfo,local_res10);
            if ((lVar6 != 0) &&
               (lVar9 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar9 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if (*(uint *)(plVar3 + 3) < 7) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            plVar3[10] = lVar6;
            if ((STR___27058c8 != 0) &&
               (lVar6 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if (*(uint *)(plVar3 + 3) < 8) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            plVar3[0xb] = STR___27058c8;
            uVar10 = System_String__Concat(plVar3,0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar10,(pUVar1->klass->vtable)._75_set_text.method);
              pUVar1 = (__this->fields).wagesText;
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                          (pUVar1,STR_0_26d6b90,(pUVar1->klass->vtable)._75_set_text.method);
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
    (__this->fields).isTask = true;
    plVar3 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR______2710cb0,(((pSVar5->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar5->m_Items[0] = STR______2710cb0;
      if ((pLVar4 != (LanguageTools_o *)0x0) &&
         (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
         plVar3 != (longlong *)0x0)) {
        if ((pSVar7 != (System_String_o *)0x0) &&
           (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)plVar3[3] == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        plVar3[4] = (longlong)pSVar7;
        if ((STR_____26dc0e0 != 0) &&
           (lVar6 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if (*(uint *)(plVar3 + 3) < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        plVar3[5] = STR_____26dc0e0;
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar5 != (System_Object_array *)0x0) {
          if ((STR____0________2710b48 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR____0________2710b48,
                                    (((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pSVar5->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar5->m_Items[0] = STR____0________2710b48;
          local_res10[0] = (float)number;
          pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar8 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(pIVar8,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0))
          {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((uint)pSVar5->max_length < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar5->m_Items[1] = pIVar8;
          if (pLVar4 != (LanguageTools_o *)0x0) {
            pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if (*(uint *)(plVar3 + 3) < 3) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            plVar3[6] = (longlong)pSVar7;
            if ((STR____26d6710 != 0) &&
               (lVar6 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0))
            {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if (*(uint *)(plVar3 + 3) < 4) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            plVar3[7] = STR____26d6710;
            pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar5 != (System_Object_array *)0x0) {
              if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                 (lVar6 = FUN_18011e180(STR_____2711230,(((pSVar5->obj).klass)->_1).element_class),
                 lVar6 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)pSVar5->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar5->m_Items[0] = STR_____2711230;
              if (pLVar4 != (LanguageTools_o *)0x0) {
                pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
                if ((pSVar7 != (System_String_o *)0x0) &&
                   (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if (*(uint *)(plVar3 + 3) < 5) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                plVar3[8] = (longlong)pSVar7;
                if ((STR___27058c8 != 0) &&
                   (lVar6 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0
                   )) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if (*(uint *)(plVar3 + 3) < 6) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                plVar3[9] = STR___27058c8;
                uVar10 = System_String__Concat(plVar3,0);
                if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                            (pUVar1,uVar10,(pUVar1->klass->vtable)._75_set_text.method);
                  pUVar1 = (__this->fields).wagesText;
                  pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
                  if (pNVar2 != (NetBarGameManager_o *)0x0) {
                    local_res10[0] =
                         SmallBaseManager__GetBaseMoney
                                   ((pNVar2->fields).super.workID,(MethodInfo *)0x0);
                    uVar11 = FUN_18011de60(float_TypeInfo,local_res10);
                    uVar10 = STR__0_N0__271ac18;
                    local_68 = 0;
                    uStack_60 = 0;
                    local_58 = 0;
                    uStack_50 = 0;
                    FUN_181694ea0(&local_68,uVar11);
                    local_48 = (undefined4)local_68;
                    uStack_44 = local_68._4_4_;
                    uStack_40 = (undefined4)uStack_60;
                    uStack_3c = uStack_60._4_4_;
                    local_38 = (undefined4)local_58;
                    uStack_34 = local_58._4_4_;
                    uStack_30 = (undefined4)uStack_50;
                    uStack_2c = uStack_50._4_4_;
                    uVar10 = System_String__FormatHelper(0,uVar10,&local_48,0);
                    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                (pUVar1,uVar10,(pUVar1->klass->vtable)._75_set_text.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$PlayTaskTips @ 180509060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__PlayTaskTips
               (NetBarGameUIPanel_o *__this,int32_t state,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  System_String_array *pSVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar6;
  undefined8 uVar7;
  
  if (DAT_1826c3681 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3481c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3681 = '\x01';
  }
  pUVar1 = (__this->fields).TaskTips;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180509429;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(pUVar1);
  if (lVar4 == 0) goto LAB_180509429;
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
  if (lVar4 == 0) goto LAB_180509429;
  plVar5 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
  if (state == 0) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar2 = (__this->fields).taskTipsWords;
    if (pSVar2 == (System_String_array *)0x0) goto LAB_180509429;
    if ((int)pSVar2->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pSVar6 = pSVar2->m_Items[0];
    if (pars == (System_Object_array *)0x0) goto LAB_180509429;
    if ((pSVar6 != (System_String_o *)0x0) &&
       (lVar4 = FUN_18011e180(pSVar6,(((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((int)pars->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
LAB_18050932c:
    pars->m_Items[0] = (Il2CppObject *)pSVar6;
    if ((__this_00 == (LanguageTools_o *)0x0) ||
       (pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
       plVar5 == (longlong *)0x0)) goto LAB_180509429;
    (**(code **)(*plVar5 + 0x5e0))(plVar5,pSVar6,*(undefined8 *)(*plVar5 + 0x5e8));
  }
  else {
    if (state == 1) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar2 = (__this->fields).taskTipsWords;
      if (pSVar2 == (System_String_array *)0x0) goto LAB_180509429;
      if ((uint)pSVar2->max_length < 2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar6 = pSVar2->m_Items[1];
      if (pars == (System_Object_array *)0x0) goto LAB_180509429;
      if ((pSVar6 != (System_String_o *)0x0) &&
         (lVar4 = FUN_18011e180(pSVar6,(((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pars->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      goto LAB_18050932c;
    }
    if (state == 2) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar2 = (__this->fields).taskTipsWords;
      if (pSVar2 == (System_String_array *)0x0) goto LAB_180509429;
      if ((uint)pSVar2->max_length < 3) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar6 = pSVar2->m_Items[2];
      if (pars == (System_Object_array *)0x0) goto LAB_180509429;
      if ((pSVar6 != (System_String_o *)0x0) &&
         (lVar4 = FUN_18011e180(pSVar6,(((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pars->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      goto LAB_18050932c;
    }
  }
  pUVar1 = (__this->fields).TaskTips;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x0001805093ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar4,isShow);
      return;
    }
  }
LAB_180509429:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$PlayTaskOperationTip @ 1805094f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__PlayTaskOperationTip
               (NetBarGameUIPanel_o *__this,int32_t state,int32_t flow,bool isShow,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (flow == 0) {
    if ((state != 0) && (state == -1)) {
      uVar5 = 6;
    }
  }
  else if (flow == 1) {
    if (state == 0) {
      uVar5 = 2;
    }
    else if (state == 1) {
      uVar5 = 4;
    }
    else if (state == 2) {
      uVar5 = 5;
    }
  }
  else if (flow == 2) {
    if (state == 0) {
      uVar5 = 1;
    }
    else if (state == 1) {
      uVar5 = 3;
    }
  }
  pUVar1 = (__this->fields).TaskOperationTips;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cac48 = pcVar2;
    }
    lVar3 = (*DAT_1826cac48)(pUVar1,uVar5);
    if (lVar3 != 0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(lVar3);
      if (lVar3 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x00018050960d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar3,isShow);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$ShowAddKPIAnima @ 180509660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__ShowAddKPIAnima
               (NetBarGameUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Il2CppClass *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  System_Action_o *pCallback;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int32_t local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c36a1 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3484c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36a1 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(NetBarGameUIPanel_<>c__DisplayClass60_0_TypeInfo);
  pUVar1 = (__this->fields).kpiText;
  local_res10[0] = money;
  uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar8 = STR__0__26dbc50;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar7);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).EffObj;
    pUVar3 = (__this->fields).EffTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar9 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6[1].klass = pIVar9, pIVar9 != (Il2CppClass *)0x0))
    {
      if (addmoney < 1) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_180509bf6;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_180509bf6;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        local_res10[0] = addmoney;
        uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar8 = STR__0__26dbc50;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_181694ea0(&local_68,uVar7);
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
        if (plVar12 == (longlong *)0x0) goto LAB_180509bf6;
        (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
        pIVar9 = pIVar6[1].klass;
        if (pIVar9 == (Il2CppClass *)0x0) goto LAB_180509bf6;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_180509bf6;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_180509bf6;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar12 == (longlong *)0x0) goto LAB_180509bf6;
        fVar13 = (__this->fields).subColor.fields.r;
        fVar14 = (__this->fields).subColor.fields.g;
        fVar15 = (__this->fields).subColor.fields.b;
        fVar16 = (__this->fields).subColor.fields.a;
      }
      else {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_180509bf6;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_180509bf6;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        local_res10[0] = addmoney;
        uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar8 = STR___0__2721e20;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_181694ea0(&local_68,uVar7);
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
        if (plVar12 == (longlong *)0x0) goto LAB_180509bf6;
        (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
        pIVar9 = pIVar6[1].klass;
        if (pIVar9 == (Il2CppClass *)0x0) goto LAB_180509bf6;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_180509bf6;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_180509bf6;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar12 == (longlong *)0x0) goto LAB_180509bf6;
        fVar13 = (__this->fields).addColor.fields.r;
        fVar14 = (__this->fields).addColor.fields.g;
        fVar15 = (__this->fields).addColor.fields.b;
        fVar16 = (__this->fields).addColor.fields.a;
      }
      local_68 = CONCAT44(fVar14,fVar13);
      uStack_60 = CONCAT44(fVar16,fVar15);
      (**(code **)(*plVar12 + 0x2a0))(plVar12,&local_68,*(undefined8 *)(*plVar12 + 0x2a8));
      if (pIVar6[1].klass != (Il2CppClass *)0x0) {
        lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pIVar6[1].klass,Method_UnityEngine_GameObject_GetComponent<Animator>__);
        if (lVar11 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdea0 = pcVar10;
          }
          (*DAT_1826cdea0)(lVar11,1);
          UnityEngine_Animator__Play(lVar11,STR__270fd88,0,0,0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar4->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar5 = Method_NetBarGameUIPanel_<>c__DisplayClass60_0_<ShowAddKPIAnima>b__0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_NetBarGameUIPanel_<>c__DisplayClass60_0_<ShowAddKPIAnima>b__0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar5;
            (pCallback->fields).super.super.m_target = pIVar6;
            if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180509bf6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$ShowEventTips @ 180509cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__ShowEventTips
               (NetBarGameUIPanel_o *__this,NetBarNpcTable_o *npc,int32_t state,
               UnityEngine_Camera_o *m_camera,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_GameObject_o *pUVar2;
  System_Collections_Generic_List_NetBarUIGuestNeeds__o *pSVar3;
  System_String_array *pSVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  NetBarUIGuestNeeds_o *__this_00;
  code *pcVar9;
  UnityEngine_Transform_o *pUVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  System_String_o *word;
  System_String_o *pSVar13;
  UnityEngine_Sprite_o *sprite;
  float _desTime;
  float time;
  UnityEngine_Transform_o *local_res8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (DAT_1826c3677 == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34854 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3677 = '\x01';
  }
  piVar1 = &(__this->fields).namecnt;
  *piVar1 = *piVar1 + 1;
  pUVar2 = (__this->fields).GuestNeeds;
  pUVar10 = (__this->fields).GuestNeedsTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar5 = UnityEngine_Object__Instantiate<object>
                    (pUVar2,pUVar10,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar5 != 0) {
    uVar6 = UnityEngine_Object__get_name(lVar5,0);
    local_res8 = (UnityEngine_Transform_o *)CONCAT44(local_res8._4_4_,(__this->fields).namecnt);
    uVar7 = FUN_18011de60(int_TypeInfo,&local_res8);
    uVar8 = STR__0___1__271b5d8;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    FUN_181694f60(&local_98,uVar6,uVar7);
    local_78 = (undefined4)local_98;
    uStack_74 = local_98._4_4_;
    uStack_70 = (undefined4)uStack_90;
    uStack_6c = uStack_90._4_4_;
    local_68 = (undefined4)local_88;
    uStack_64 = local_88._4_4_;
    uStack_60 = (undefined4)uStack_80;
    uStack_5c = uStack_80._4_4_;
    uVar8 = System_String__FormatHelper(0,uVar8,&local_78,0);
    UnityEngine_Object__set_name(lVar5,uVar8,0);
    __this_00 = (NetBarUIGuestNeeds_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar5,Method_UnityEngine_GameObject_GetComponent<NetBarUIGuestNeeds>__);
    if (npc != (NetBarNpcTable_o *)0x0) {
      if (DAT_1826c36cd == '\0') {
        local_98 = 0;
        uStack_90 = 0;
        local_88 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34900 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34904 + DAT_1826bf490),
                      &local_98);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c36cd = '\x01';
      }
      if (__this_00 != (NetBarUIGuestNeeds_o *)0x0) {
        (__this_00->fields).npc = npc;
        (npc->fields).uineed = __this_00;
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (npc,Method_UnityEngine_Component_GetComponent<NetBarNeedTable>__);
        if (lVar5 != 0) {
          *(int32_t *)(lVar5 + 0x1c) = state;
          lVar5 = UnityEngine_Component__GetComponent<Renderer>
                            (npc,Method_UnityEngine_Component_GetComponent<NetBarNeedTable>__);
          if (lVar5 != 0) {
            *(undefined4 *)(lVar5 + 0x18) = 1;
            pSVar3 = (__this->fields).nowNeeds;
            if (pSVar3 != (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0) {
              System_Collections_Generic_List<lossItemInfo>__Add(pSVar3,__this_00);
              (__this_00->fields).npcState = state;
              if (state == 0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar9;
                }
                local_res8 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(npc);
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar9;
                }
                lVar5 = (*DAT_1826cdc30)(__this);
                if (lVar5 == 0) goto LAB_18050a506;
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cabe8 = pcVar9;
                }
                pUVar10 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar5);
                _desTime = (__this->fields).needTextTime;
                time = (__this->fields).needIconTime;
                sprite = (__this->fields).PaoMian;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar12 == (System_Object_array *)0x0) goto LAB_18050a506;
                if ((STR_________2710aa0 != (Il2CppObject *)0x0) &&
                   (lVar5 = FUN_18011e180(STR_________2710aa0,
                                          (((pSVar12->obj).klass)->_1).element_class), lVar5 == 0))
                {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pSVar12->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar12->m_Items[0] = STR_________2710aa0;
                if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_18050a506;
                word = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pSVar4 = (__this->fields).tipsWord;
                if (pSVar4 == (System_String_array *)0x0) goto LAB_18050a506;
                if ((int)pSVar4->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar13 = pSVar4->m_Items[0];
                if (pSVar12 == (System_Object_array *)0x0) goto LAB_18050a506;
                if ((pSVar13 != (System_String_o *)0x0) &&
                   (lVar5 = FUN_18011e180(pSVar13,(((pSVar12->obj).klass)->_1).element_class),
                   lVar5 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pSVar12->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
              }
              else if (state == 1) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar9;
                }
                local_res8 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(npc);
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar9;
                }
                lVar5 = (*DAT_1826cdc30)(__this);
                if (lVar5 == 0) goto LAB_18050a506;
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cabe8 = pcVar9;
                }
                pUVar10 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar5);
                _desTime = (__this->fields).needTextTime;
                time = (__this->fields).needIconTime;
                sprite = (__this->fields).XuFei;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar12 == (System_Object_array *)0x0) goto LAB_18050a506;
                if ((STR_________2710ac0 != (Il2CppObject *)0x0) &&
                   (lVar5 = FUN_18011e180(STR_________2710ac0,
                                          (((pSVar12->obj).klass)->_1).element_class), lVar5 == 0))
                {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pSVar12->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar12->m_Items[0] = STR_________2710ac0;
                if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_18050a506;
                word = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pSVar4 = (__this->fields).tipsWord;
                if (pSVar4 == (System_String_array *)0x0) goto LAB_18050a506;
                if ((uint)pSVar4->max_length < 2) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar13 = pSVar4->m_Items[1];
                if (pSVar12 == (System_Object_array *)0x0) goto LAB_18050a506;
                if ((pSVar13 != (System_String_o *)0x0) &&
                   (lVar5 = FUN_18011e180(pSVar13,(((pSVar12->obj).klass)->_1).element_class),
                   lVar5 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pSVar12->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
              }
              else {
                if (state != 2) {
                  return;
                }
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar9;
                }
                local_res8 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(npc);
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar9;
                }
                lVar5 = (*DAT_1826cdc30)(__this);
                if (lVar5 == 0) goto LAB_18050a506;
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cabe8 = pcVar9;
                }
                pUVar10 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar5);
                _desTime = (__this->fields).needTextTime;
                time = (__this->fields).needIconTime;
                sprite = (__this->fields).XiuLi;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar12 == (System_Object_array *)0x0) goto LAB_18050a506;
                if ((STR_________270fbb0 != (Il2CppObject *)0x0) &&
                   (lVar5 = FUN_18011e180(STR_________270fbb0,
                                          (((pSVar12->obj).klass)->_1).element_class), lVar5 == 0))
                {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pSVar12->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar12->m_Items[0] = STR_________270fbb0;
                if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_18050a506;
                word = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pSVar4 = (__this->fields).tipsWord;
                if (pSVar4 == (System_String_array *)0x0) goto LAB_18050a506;
                if ((uint)pSVar4->max_length < 3) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar13 = pSVar4->m_Items[2];
                if (pSVar12 == (System_Object_array *)0x0) goto LAB_18050a506;
                if ((pSVar13 != (System_String_o *)0x0) &&
                   (lVar5 = FUN_18011e180(pSVar13,(((pSVar12->obj).klass)->_1).element_class),
                   lVar5 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pSVar12->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
              }
              pSVar12->m_Items[0] = (Il2CppObject *)pSVar13;
              if (pLVar11 != (LanguageTools_o *)0x0) {
                pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                NetBarUIGuestNeeds__Init
                          (__this_00,__this,local_res8,pUVar10,m_camera,_desTime,time,sprite,word,
                           pSVar13,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18050a506:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$RemoveUINeeds @ 18050a6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__RemoveUINeeds
               (NetBarGameUIPanel_o *__this,NetBarUIGuestNeeds_o *need,int32_t addScore,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_NetBarUIGuestNeeds__o *pSVar2;
  undefined8 *puVar3;
  NetBarGameManager_o *pNVar4;
  NetBarGameUIPanel_o *pNVar5;
  longlong lVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3482c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36a3 = '\x01';
  }
  lVar6 = Method_System_Collections_Generic_List<NetBarUIGuestNeeds>_Remove__;
  pSVar2 = (__this->fields).nowNeeds;
  if (pSVar2 != (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_List<NetBarUIGuestNeeds>_Remove__ + 0x18) +
                0xc0) + 0x110);
    iVar7 = (*(code *)*puVar3)(pSVar2,need,puVar3);
    if (-1 < iVar7) {
      puVar3 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x120);
      (*(code *)*puVar3)(pSVar2,iVar7,puVar3);
    }
    if (need != (NetBarUIGuestNeeds_o *)0x0) {
      NetBarUIGuestNeeds__DestroyThis(need,(MethodInfo *)0x0);
      if (addScore == 1) {
        pNVar4 = NetBarGameManager_TypeInfo->static_fields->SP;
        if (pNVar4 != (NetBarGameManager_o *)0x0) {
          iVar7 = (pNVar4->fields).m_add + 1;
          (pNVar4->fields).m_add = iVar7;
          pNVar5 = (pNVar4->fields).UIPanel;
          if (pNVar5 != (NetBarGameUIPanel_o *)0x0) {
            iVar1 = (pNVar4->fields).addMoney;
            NetBarGameUIPanel__ShowAddKPIAnima
                      (pNVar5,(pNVar4->fields).m_sub * (pNVar4->fields).subMoney + iVar1 * iVar7,
                       iVar1,(MethodInfo *)0x0);
            pNVar5 = (pNVar4->fields).UIPanel;
            if (pNVar5 != (NetBarGameUIPanel_o *)0x0) {
              NetBarGameUIPanel__ShowTask
                        (pNVar5,(pNVar4->fields).m_add,(pNVar4->fields).achieveNumber,
                         (MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      else {
        if (addScore != 0) {
          return;
        }
        pNVar4 = NetBarGameManager_TypeInfo->static_fields->SP;
        if (pNVar4 != (NetBarGameManager_o *)0x0) {
          iVar7 = (pNVar4->fields).m_sub + 1;
          (pNVar4->fields).m_sub = iVar7;
          pNVar5 = (pNVar4->fields).UIPanel;
          if (pNVar5 != (NetBarGameUIPanel_o *)0x0) {
            iVar1 = (pNVar4->fields).subMoney;
            NetBarGameUIPanel__ShowAddKPIAnima
                      (pNVar5,(pNVar4->fields).m_add * (pNVar4->fields).addMoney + iVar1 * iVar7,
                       iVar1,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$RemoveOtherUINeeds @ 18050a880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__RemoveOtherUINeeds
               (NetBarGameUIPanel_o *__this,NetBarUIGuestNeeds_o *need,MethodInfo *method)

{
  NetBarUIGuestNeeds_o *__this_00;
  NetBarNpcTable_o *pNVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  System_Collections_Generic_List_NetBarUIGuestNeeds__o *pSVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  longlong *plVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c36e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34824 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36e3 = '\x01';
  }
  pSVar6 = (__this->fields).nowNeeds;
  if (pSVar6 != (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0) {
    lVar8 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar9) {
        return;
      }
      if (pSVar6 == (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar9) goto LAB_18050aa9c;
      if ((*(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20) == 0) ||
         (lVar3 = UnityEngine_Object__get_name(), need == (NetBarUIGuestNeeds_o *)0x0)) break;
      lVar4 = UnityEngine_Object__get_name(need);
      if (lVar3 != lVar4) {
        if (((lVar3 != 0) && (lVar4 != 0)) &&
           (iVar7 = *(int *)(lVar3 + 0x10), iVar7 == *(int *)(lVar4 + 0x10))) {
          plVar5 = (longlong *)(lVar3 + 0x14);
          plVar10 = (longlong *)(lVar4 + 0x14);
          for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
            if (((*plVar5 != *plVar10) || (plVar5[1] != plVar10[1])) || (plVar5[2] != plVar10[2])) {
              bVar2 = false;
              goto LAB_18050a9e8;
            }
            plVar5 = plVar5 + 3;
            plVar10 = plVar10 + 3;
          }
          if (0 < iVar7) {
            lVar3 = (longlong)plVar10 - (longlong)plVar5;
            do {
              if ((int)*plVar5 != *(int *)(lVar3 + (longlong)plVar5)) break;
              plVar5 = (longlong *)((longlong)plVar5 + 4);
              iVar7 = iVar7 + -2;
            } while (0 < iVar7);
          }
          bVar2 = iVar7 < 1;
LAB_18050a9e8:
          if (bVar2) goto LAB_18050aa5e;
        }
        pSVar6 = (__this->fields).nowNeeds;
        if (pSVar6 == (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0) break;
        if ((uint)(pSVar6->fields)._size <= uVar9) {
LAB_18050aa9c:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(NetBarUIGuestNeeds_o **)
                     ((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
        if ((__this_00 == (NetBarUIGuestNeeds_o *)0x0) ||
           (pNVar1 = (__this_00->fields).npc, pNVar1 == (NetBarNpcTable_o *)0x0)) break;
        NetBarNpcTable__ChangeStateToIdle(pNVar1,(MethodInfo *)0x0);
        pNVar1 = (__this_00->fields).npc;
        if (pNVar1 == (NetBarNpcTable_o *)0x0) break;
        NetBarNpcTable__ResetNeed(pNVar1,(MethodInfo *)0x0);
        pSVar6 = (__this->fields).nowNeeds;
        if (pSVar6 == (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0) break;
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar6,uVar9,
                   Method_System_Collections_Generic_List<NetBarUIGuestNeeds>_RemoveAt__);
        NetBarUIGuestNeeds__DestroyThis(__this_00,(MethodInfo *)0x0);
      }
LAB_18050aa5e:
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 8;
      pSVar6 = (__this->fields).nowNeeds;
    } while (pSVar6 != (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$ShowGoodDisplayTip @ 18050aab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__ShowGoodDisplayTip
               (NetBarGameUIPanel_o *__this,int32_t cnt,UnityEngine_Transform_o *trans,
               UnityEngine_Camera_o *m_camera,MethodInfo *method)

{
  GeneralUIFollow_array *pGVar1;
  GeneralUIFollow_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Transform_o *_canvas;
  undefined8 uVar4;
  
  pGVar1 = (__this->fields).Icons;
  if (pGVar1 != (GeneralUIFollow_array *)0x0) {
    if ((uint)pGVar1->max_length <= (uint)cnt) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    __this_00 = pGVar1->m_Items[cnt];
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cabe8 = pcVar2;
      }
      _canvas = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar3);
      if (__this_00 != (GeneralUIFollow_o *)0x0) {
        GeneralUIFollow__Init(__this_00,trans,_canvas,m_camera,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$OnStop @ 18050abd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__OnStop(NetBarGameUIPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_Collections_Generic_List_GeneralUIFillAmount__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3707 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34814 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3707 = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields).nowFillAmount;
  if (pSVar2 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0) {
    lVar3 = 0x20;
    do {
      if ((pSVar2->fields)._size <= (int)uVar4) {
        return;
      }
      if (pSVar2 == (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0) break;
      if ((uint)(pSVar2->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar3 + -0x20);
      if (lVar1 == 0) break;
      *(undefined1 *)(lVar1 + 0x28) = 0;
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 8;
      pSVar2 = (__this->fields).nowFillAmount;
    } while (pSVar2 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$OnContinue @ 18050acb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__OnContinue(NetBarGameUIPanel_o *__this,float addTime,MethodInfo *method)

{
  longlong lVar1;
  System_Collections_Generic_List_NetBarUIGuestNeeds__o *pSVar2;
  System_Collections_Generic_List_GeneralUIFillAmount__o *pSVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar5 = 0;
  if (DAT_1826c3667 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3480c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3667 = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields).nowNeeds;
  if (pSVar2 != (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0) {
    lVar6 = 0x20;
    lVar7 = 0x20;
    do {
      if ((pSVar2->fields)._size <= (int)uVar4) {
        pSVar3 = (__this->fields).nowFillAmount;
        if (pSVar3 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0)
        goto LAB_18050ada1;
        break;
      }
      if (pSVar2 == (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0) break;
      if ((uint)(pSVar2->fields)._size <= uVar4) goto LAB_18050adf7;
      lVar1 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar1 == 0) break;
      *(float *)(lVar1 + 0x6c) = addTime + *(float *)(lVar1 + 0x6c);
      uVar4 = uVar4 + 1;
      lVar7 = lVar7 + 8;
      pSVar2 = (__this->fields).nowNeeds;
    } while (pSVar2 != (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0);
  }
  goto LAB_18050adff;
LAB_18050ada1:
  do {
    if ((pSVar3->fields)._size <= (int)uVar5) {
      return;
    }
    if (pSVar3 == (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0) break;
    if ((uint)(pSVar3->fields)._size <= uVar5) {
LAB_18050adf7:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar7 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar6 + -0x20);
    if (lVar7 == 0) break;
    *(float *)(lVar7 + 0x20) = addTime + *(float *)(lVar7 + 0x20);
    *(undefined1 *)(lVar7 + 0x28) = 1;
    uVar5 = uVar5 + 1;
    lVar6 = lVar6 + 8;
    pSVar3 = (__this->fields).nowFillAmount;
  } while (pSVar3 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0);
LAB_18050adff:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$ShowPlayerWordTip @ 18050ae10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__ShowPlayerWordTip(NetBarGameUIPanel_o *__this,MethodInfo *method)

{
  GeneralUIFollow_o *pGVar1;
  NetBarGameManager_o *pNVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  NetBarMainPlayer_o *pNVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Transform_o *_canvas;
  UnityEngine_Vector2_o UVar10;
  System_Action_o *pCallback;
  undefined8 uVar11;
  UnityEngine_Vector2_o local_res8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c365c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34860 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34864 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c365c = '\x01';
  }
  pGVar1 = (__this->fields).playerWordTip;
  if (pGVar1 != (GeneralUIFollow_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pGVar1);
    if (lVar7 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar7);
      pGVar1 = (__this->fields).playerWordTip;
      if (pGVar1 != (GeneralUIFollow_o *)0x0) {
        pUVar9 = (pGVar1->fields).target;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Equality(pUVar9,0,0);
        if (cVar5 != '\0') {
          pGVar1 = (__this->fields).playerWordTip;
          pNVar8 = NetBarGameUIPanel__get_Player(__this,(MethodInfo *)0x0);
          if (pNVar8 == (NetBarMainPlayer_o *)0x0) goto LAB_18050b122;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          pUVar9 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pNVar8);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar7 = (*DAT_1826cdc30)(__this);
          if (lVar7 == 0) goto LAB_18050b122;
          if (DAT_1826cabe8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
            if (pcVar6 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cabe8 = pcVar6;
          }
          _canvas = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar7);
          pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
          if ((pNVar2 == (NetBarGameManager_o *)0x0) || (pGVar1 == (GeneralUIFollow_o *)0x0))
          goto LAB_18050b122;
          GeneralUIFollow__Init(pGVar1,pUVar9,_canvas,(pNVar2->fields).m_camera,(MethodInfo *)0x0);
        }
        if ((__this->fields).playerWordTip != (GeneralUIFollow_o *)0x0) {
          lVar7 = UnityEngine_Component__GetComponent<Renderer>();
          pGVar1 = (__this->fields).playerWordTip;
          if (pGVar1 != (GeneralUIFollow_o *)0x0) {
            UVar10 = GeneralUIFollow__GetVector2(pGVar1,(MethodInfo *)0x0);
            if (lVar7 != 0) {
              local_res8 = UVar10;
              if (DAT_1826ced28 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ced28 = pcVar6;
              }
              (*DAT_1826ced28)(lVar7,&local_res8);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar3->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar4 = Method_NetBarGameUIPanel_<ShowPlayerWordTip>b__68_0__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_NetBarGameUIPanel_<ShowPlayerWordTip>b__68_0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar4;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18050b122:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$ShowPlayerWaitWordTip @ 18050b1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__ShowPlayerWaitWordTip(NetBarGameUIPanel_o *__this,MethodInfo *method)

{
  GeneralUIFollow_o *pGVar1;
  NetBarGameManager_o *pNVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  NetBarMainPlayer_o *pNVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Transform_o *_canvas;
  UnityEngine_Vector2_o UVar10;
  System_Action_o *pCallback;
  undefined8 uVar11;
  UnityEngine_Vector2_o local_res8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c366e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34858 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3485c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c366e = '\x01';
  }
  pGVar1 = (__this->fields).playerWaitTip;
  if (pGVar1 != (GeneralUIFollow_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pGVar1);
    if (lVar7 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar7);
      pGVar1 = (__this->fields).playerWaitTip;
      if (pGVar1 != (GeneralUIFollow_o *)0x0) {
        pUVar9 = (pGVar1->fields).target;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Equality(pUVar9,0,0);
        if (cVar5 != '\0') {
          pGVar1 = (__this->fields).playerWaitTip;
          pNVar8 = NetBarGameUIPanel__get_Player(__this,(MethodInfo *)0x0);
          if (pNVar8 == (NetBarMainPlayer_o *)0x0) goto LAB_18050b4b2;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          pUVar9 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pNVar8);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar7 = (*DAT_1826cdc30)(__this);
          if (lVar7 == 0) goto LAB_18050b4b2;
          if (DAT_1826cabe8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
            if (pcVar6 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cabe8 = pcVar6;
          }
          _canvas = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar7);
          pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
          if ((pNVar2 == (NetBarGameManager_o *)0x0) || (pGVar1 == (GeneralUIFollow_o *)0x0))
          goto LAB_18050b4b2;
          GeneralUIFollow__Init(pGVar1,pUVar9,_canvas,(pNVar2->fields).m_camera,(MethodInfo *)0x0);
        }
        if ((__this->fields).playerWaitTip != (GeneralUIFollow_o *)0x0) {
          lVar7 = UnityEngine_Component__GetComponent<Renderer>();
          pGVar1 = (__this->fields).playerWaitTip;
          if (pGVar1 != (GeneralUIFollow_o *)0x0) {
            UVar10 = GeneralUIFollow__GetVector2(pGVar1,(MethodInfo *)0x0);
            if (lVar7 != 0) {
              local_res8 = UVar10;
              if (DAT_1826ced28 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ced28 = pcVar6;
              }
              (*DAT_1826ced28)(lVar7,&local_res8);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar3->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar4 = Method_NetBarGameUIPanel_<ShowPlayerWaitWordTip>b__69_0__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_NetBarGameUIPanel_<ShowPlayerWaitWordTip>b__69_0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar4;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18050b4b2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel$$SetPlayerWorkTips @ 18050b530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__SetPlayerWorkTips
               (NetBarGameUIPanel_o *__this,UnityEngine_Transform_o *trans,int32_t state,float _time
               ,MethodInfo *method)

{
  if (state == 0) {
    NetBarGameUIPanel__SetFollow(__this,(__this->fields).playerPMTip,trans,_time,(MethodInfo *)0x0);
    return;
  }
  if (state == 1) {
    NetBarGameUIPanel__SetFollow(__this,(__this->fields).playerXFTip,trans,_time,(MethodInfo *)0x0);
    return;
  }
  if (state == 2) {
    NetBarGameUIPanel__SetFollow(__this,(__this->fields).playerXLTip,trans,_time,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== NetBarGameUIPanel$$SetFollow @ 18050b590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__SetFollow
               (NetBarGameUIPanel_o *__this,GeneralUIFollow_o *follow,UnityEngine_Transform_o *trans
               ,float _time,MethodInfo *method)

{
  NetBarGameManager_o *pNVar1;
  UnityEngine_Camera_o *_curCamera;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Transform_o *_canvas;
  UnityEngine_Vector2_o UVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  UnityEngine_Vector2_o local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c36ba == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34838 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3483c + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ba = '\x01';
  }
  pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
  if (pNVar1 != (NetBarGameManager_o *)0x0) {
    _curCamera = (pNVar1->fields).m_camera;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cabe8 = pcVar2;
      }
      _canvas = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar3);
      if (follow != (GeneralUIFollow_o *)0x0) {
        GeneralUIFollow__Init(follow,trans,_canvas,_curCamera,(MethodInfo *)0x0);
        lVar3 = UnityEngine_Component__GetComponent<Renderer>(follow);
        UVar4 = GeneralUIFollow__GetVector2(follow,(MethodInfo *)0x0);
        if (lVar3 != 0) {
          local_38 = UVar4;
          if (DAT_1826ced28 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ced28 = pcVar2;
          }
          (*DAT_1826ced28)(lVar3,&local_38);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          lVar3 = (*DAT_1826cda70)(follow);
          if (lVar3 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar2 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ccce0 = pcVar2;
            }
            (*DAT_1826ccce0)(lVar3,1);
            lVar3 = UnityEngine_Component__GetComponent<Renderer>
                              (follow,
                               Method_UnityEngine_Component_GetComponent<GeneralUIFillAmount>__);
            if (lVar3 != 0) {
              if (DAT_1826cb258 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                if (pcVar2 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cb258 = pcVar2;
              }
              uVar6 = (*DAT_1826cb258)();
              *(undefined4 *)(lVar3 + 0x20) = uVar6;
              *(float *)(lVar3 + 0x24) = _time;
              *(undefined1 *)(lVar3 + 0x28) = 1;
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


// ==== NetBarGameUIPanel$$.ctor @ 18050b880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel___ctor(NetBarGameUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== NetBarGameUIPanel$$<ShowPlayerWordTip>b__68_0 @ 18050b8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel__<ShowPlayerWordTip>b__68_0(NetBarGameUIPanel_o *__this,MethodInfo *method)

{
  GeneralUIFollow_o *pGVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pGVar1 = (__this->fields).playerWordTip;
  if (pGVar1 != (GeneralUIFollow_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pGVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x00018050b911. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameUIPanel.<>c__DisplayClass60_0$$<ShowAddKPIAnima>b__0 @ 18050ba00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameUIPanel_<>c__DisplayClass60_0__<ShowAddKPIAnima>b__0
               (NetBarGameUIPanel___c__DisplayClass60_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36f4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36f4 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


