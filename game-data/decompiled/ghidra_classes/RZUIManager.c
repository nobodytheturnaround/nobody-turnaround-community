// ==== RZUIManager$$get_Instance @ 1805be450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RZUIManager_o * RZUIManager__get_Instance(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3adf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3adf = '\x01';
  }
  return RZUIManager_TypeInfo->static_fields->_Instance_k__BackingField;
}


// ==== RZUIManager$$set_Instance @ 1805be4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__set_Instance(RZUIManager_o *value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ad0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ad0 = '\x01';
  }
  RZUIManager_TypeInfo->static_fields->_Instance_k__BackingField = value;
  return;
}


// ==== RZUIManager$$ShowZD @ 1805be550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__ShowZD(RZUIManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).zdTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
                    /* WARNING: Could not recover jumptable at 0x0001805be5be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$HideZD @ 1805be600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__HideZD(RZUIManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).zdTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
                    /* WARNING: Could not recover jumptable at 0x0001805be66e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$Init @ 1805be6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__Init(RZUIManager_o *__this,bool isShow,int32_t _number,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).TipTextTrans;
  (__this->fields).number = _number;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()",
                                     CONCAT71(in_register_00000011,isShow));
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
                    /* WARNING: Could not recover jumptable at 0x0001805be730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$Awake @ 1805be770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__Awake(RZUIManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ac8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c45c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ac8 = '\x01';
  }
  RZUIManager_TypeInfo->static_fields->_Instance_k__BackingField = __this;
  return;
}


// ==== RZUIManager$$ShowTip @ 1805be7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__ShowTip(RZUIManager_o *__this,System_String_o *str,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  
  if (DAT_1826c3ad9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c41c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ad9 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if (str != (System_String_o *)0x0) {
      lVar2 = FUN_18011e180(str,(((pars->obj).klass)->_1).element_class);
      if (lVar2 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pars->m_Items[0] = (Il2CppObject *)str;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar3 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).tipUIText;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805be901. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,pSVar3,(pUVar1->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$ShowImgToRad @ 1805be930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__ShowImgToRad(RZUIManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Image_o *pUVar2;
  RZGameManager_o *pRVar3;
  undefined8 uVar4;
  UnityEngine_Sprite_array *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a94 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a94 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pUVar2 = (__this->fields).tipUIImage;
    pRVar3 = (__this->fields).gameManager;
    if ((pFVar1->fields).CurLanguage == 1) {
      if ((pRVar3 == (RZGameManager_o *)0x0) ||
         (pUVar5 = (pRVar3->fields).sprites, pUVar5 == (UnityEngine_Sprite_array *)0x0))
      goto LAB_1805bea16;
      if ((uint)pUVar5->max_length < 8) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    else {
      if ((pRVar3 == (RZGameManager_o *)0x0) ||
         (pUVar5 = (pRVar3->fields).sprites_english, pUVar5 == (UnityEngine_Sprite_array *)0x0))
      goto LAB_1805bea16;
      if ((uint)pUVar5->max_length < 8) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar2,pUVar5->m_Items[7],0);
      return;
    }
  }
LAB_1805bea16:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$ShowImgToBlack @ 1805bea20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__ShowImgToBlack(RZUIManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Image_o *pUVar2;
  RZGameManager_o *pRVar3;
  undefined8 uVar4;
  UnityEngine_Sprite_array *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3af5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c40c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pUVar2 = (__this->fields).tipUIImage;
    pRVar3 = (__this->fields).gameManager;
    if ((pFVar1->fields).CurLanguage == 1) {
      if ((pRVar3 == (RZGameManager_o *)0x0) ||
         (pUVar5 = (pRVar3->fields).sprites, pUVar5 == (UnityEngine_Sprite_array *)0x0))
      goto LAB_1805beb06;
      if ((int)pUVar5->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    else {
      if ((pRVar3 == (RZGameManager_o *)0x0) ||
         (pUVar5 = (pRVar3->fields).sprites_english, pUVar5 == (UnityEngine_Sprite_array *)0x0))
      goto LAB_1805beb06;
      if ((int)pUVar5->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar2,pUVar5->m_Items[0],0);
      return;
    }
  }
LAB_1805beb06:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$ShowImgToNull @ 1805beb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__ShowImgToNull(RZUIManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).tipUIImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,0,0);
    pUVar1 = (__this->fields).tipUIImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x0001805beb63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$ShowImgToStart @ 1805beb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__ShowImgToStart(RZUIManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  RZGameManager_o *pRVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  RZUIManager__ShowImgToRad(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).tipUIImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pRVar2 = (__this->fields).gameManager;
    if ((pRVar2 != (RZGameManager_o *)0x0) &&
       (pUVar3 = (pRVar2->fields).EndTipPlane, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0001805bec1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$ReturnThis @ 1805bec60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__ReturnThis(RZUIManager_o *__this,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  undefined8 *puVar3;
  System_Object_array *objs;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3ae8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ae8 = '\x01';
  }
  pRVar1 = (__this->fields).gameManager;
  if (pRVar1 != (RZGameManager_o *)0x0) {
    if ((pRVar1->fields).chessMove == false) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar5 != (System_Object_array *)0x0) {
          if ((STR_____________26fbf18 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR_____________26fbf18,
                                    (((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar5->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar5->m_Items[0] = STR_____________26fbf18;
          if ((pLVar4 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar7,(((objs->obj).klass)->_1).element_class), lVar6 == 0))
            {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)objs->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar7;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) goto LAB_1805beea4;
          }
        }
      }
    }
    else {
      if ((__this->fields).ESC != false) {
        return;
      }
      (__this->fields).ESC = true;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar5 != (System_Object_array *)0x0) {
          if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR_________26dc600,(((pSVar5->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar5->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar5->m_Items[0] = STR_________26dc600;
          if ((pLVar4 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar7,(((objs->obj).klass)->_1).element_class), lVar6 == 0))
            {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)objs->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar7;
            pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_RZUIManager_<ReturnThis>b__23_0__;
            pIVar8[1].klass = (Il2CppClass *)*Method_RZUIManager_<ReturnThis>b__23_0__;
            pIVar8[2].monitor = puVar3;
            pIVar8[2].klass = (Il2CppClass *)__this;
            lVar6 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[1] = pIVar8;
            pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_RZUIManager_<ReturnThis>b__23_1__;
            pIVar8[1].klass = (Il2CppClass *)*Method_RZUIManager_<ReturnThis>b__23_1__;
            pIVar8[2].monitor = puVar3;
            pIVar8[2].klass = (Il2CppClass *)__this;
            lVar6 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((uint)objs->max_length < 3) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[2] = pIVar8;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
LAB_1805beea4:
              FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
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


// ==== RZUIManager$$SetChessState @ 1805bf0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__SetChessState(RZUIManager_o *__this,int32_t cnt,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  ChessData_o *pCVar7;
  System_Int32_array *pSVar8;
  System_Boolean_array *pSVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b0c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b0c = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
      ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
       (pCVar7 = (pPVar6->fields).chessData, pCVar7 != (ChessData_o *)0x0)))) &&
     (pSVar8 = (pCVar7->fields).VictoryCount, pSVar8 != (System_Int32_array *)0x0)) {
    if ((uint)pSVar8->max_length <= (uint)cnt) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar8->m_Items[cnt] = pSVar8->m_Items[cnt] + 1;
    piVar1 = &(pCVar7->fields).nowVic;
    *piVar1 = *piVar1 + 1;
    (pCVar7->fields).oldCnt = cnt;
    (pCVar7->fields).nowFail = 0;
    if (2 < (pCVar7->fields).nowVic) {
      iVar2 = (pCVar7->fields).level;
      iVar10 = iVar2 + 1;
      if (3 < iVar10) {
        iVar10 = iVar2;
      }
      (pCVar7->fields).level = iVar10;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0 &&
        ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
         (pSVar9 = (pPVar6->fields).ChessState, pSVar9 != (System_Boolean_array *)0x0)))))) {
      if ((uint)pSVar9->max_length <= (uint)cnt) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar9->m_Items[cnt] = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$SetAllChessVictory @ 1805bf220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__SetAllChessVictory(RZUIManager_o *__this,MethodInfo *method)

{
  ChessData_Fields *pCVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  ChessData_o *pCVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aae = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
      (pCVar6 = (pPVar5->fields).chessData, pCVar6 == (ChessData_o *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pCVar1 = &pCVar6->fields;
  pCVar1->allVictory = pCVar1->allVictory + 1;
  return;
}


// ==== RZUIManager$$������ @ 1805bf2d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager________(RZUIManager_o *__this,MethodInfo *method)

{
  ChessData_Fields *pCVar1;
  int32_t *piVar2;
  uint uVar3;
  int iVar4;
  RZGameManager_o *pRVar5;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  ChessData_o *pCVar11;
  System_Int32_array *pSVar12;
  System_Boolean_array *pSVar13;
  System_Collections_Generic_Dictionary_int__string__o *pSVar14;
  PlayerConf_o *pPVar15;
  undefined8 *puVar16;
  EmotionSystem_o *pEVar17;
  FrameWork_UIManager_o *__this_00;
  char cVar18;
  int iVar19;
  int32_t iVar20;
  code *pcVar21;
  longlong lVar22;
  longlong *plVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  System_String_o *pSVar26;
  Il2CppObject *pIVar27;
  System_String_o *pSVar28;
  TransitionPanel_o *pTVar29;
  undefined8 uVar30;
  longlong lVar31;
  undefined8 uVar32;
  int32_t local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826c3ac6 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c434 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ac6 = '\x01';
  }
  pRVar5 = (__this->fields).gameManager;
  if ((pRVar5 != (RZGameManager_o *)0x0) &&
     (pUVar6 = (pRVar5->fields).EndTipPlane, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar21 == (code *)0x0) {
        uVar32 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar32,0);
      }
      DAT_1826ccce0 = pcVar21;
    }
    (*DAT_1826ccce0)(pUVar6,1);
    pRVar5 = (__this->fields).gameManager;
    if ((pRVar5 != (RZGameManager_o *)0x0) &&
       (pUVar6 = (pRVar5->fields).EndTipPlane, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar21 == (code *)0x0) {
          uVar32 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar32,0);
        }
        DAT_1826cbf40 = pcVar21;
      }
      lVar22 = (*DAT_1826cbf40)(pUVar6);
      if (lVar22 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar21 == (code *)0x0) {
            uVar32 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar32,0);
          }
          DAT_1826cac48 = pcVar21;
        }
        lVar22 = (*DAT_1826cac48)(lVar22,0);
        if (lVar22 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar21 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar21 == (code *)0x0) {
              uVar32 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar32,0);
            }
            DAT_1826cac48 = pcVar21;
          }
          lVar22 = (*DAT_1826cac48)(lVar22,0);
          if (lVar22 != 0) {
            plVar23 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((__this->fields).isAll == false) {
              uVar3 = (__this->fields).chessCnt;
              if (DAT_1826c3b0c == '\0') {
                local_58 = 0;
                uStack_50 = 0;
                local_48 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c400 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c404 + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c3b0c = '\x01';
              }
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar8 = (pFVar7->fields).m_PlayerManager,
                   pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pPVar9 = (pFVar8->fields).GetPlayerDataSystem,
                  pPVar9 == (PlayerDataSystem_o *)0x0)) ||
                 (((pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0 ||
                   (pCVar11 = (pPVar10->fields).chessData, pCVar11 == (ChessData_o *)0x0)) ||
                  (pSVar12 = (pCVar11->fields).VictoryCount, pSVar12 == (System_Int32_array *)0x0)))
                 ) goto LAB_1805bfdbd;
              if ((uint)pSVar12->max_length <= uVar3) {
                uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar32,0);
              }
              pSVar12->m_Items[(int)uVar3] = pSVar12->m_Items[(int)uVar3] + 1;
              piVar2 = &(pCVar11->fields).nowVic;
              *piVar2 = *piVar2 + 1;
              (pCVar11->fields).oldCnt = uVar3;
              (pCVar11->fields).nowFail = 0;
              if (2 < (pCVar11->fields).nowVic) {
                iVar4 = (pCVar11->fields).level;
                iVar19 = iVar4 + 1;
                if (3 < iVar19) {
                  iVar19 = iVar4;
                }
                (pCVar11->fields).level = iVar19;
              }
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar8 = (pFVar7->fields).m_PlayerManager,
                  pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pPVar9 = (pFVar8->fields).GetPlayerDataSystem,
                  pPVar9 == (PlayerDataSystem_o *)0x0 ||
                  ((pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0 ||
                   (pSVar13 = (pPVar10->fields).ChessState, pSVar13 == (System_Boolean_array *)0x0))
                  )))) goto LAB_1805bfdbd;
              if ((uint)pSVar13->max_length <= uVar3) {
                uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar32,0);
              }
              pSVar13->m_Items[(int)uVar3] = true;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar25 == (System_Object_array *)0x0) goto LAB_1805bfdbd;
              if ((STR___________26fbde0 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(STR___________26fbde0,
                                         (((pSVar25->obj).klass)->_1).element_class), lVar22 == 0))
              {
                uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar32,0);
              }
              if ((int)pSVar25->max_length == 0) {
                uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar32,0);
              }
              pSVar25->m_Items[0] = STR___________26fbde0;
              if ((pLVar24 == (LanguageTools_o *)0x0) ||
                 (pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
                 plVar23 == (longlong *)0x0)) goto LAB_1805bfdbd;
              (**(code **)(*plVar23 + 0x5e0))(plVar23,pSVar26,*(undefined8 *)(*plVar23 + 0x5e8));
            }
            else {
              if (DAT_1826c3aae == '\0') {
                local_58 = 0;
                uStack_50 = 0;
                local_48 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3f8 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3fc + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c3aae = '\x01';
              }
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar8 = (pFVar7->fields).m_PlayerManager,
                   pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pPVar9 = (pFVar8->fields).GetPlayerDataSystem,
                  pPVar9 == (PlayerDataSystem_o *)0x0)) ||
                 ((pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0 ||
                  (pCVar11 = (pPVar10->fields).chessData, pCVar11 == (ChessData_o *)0x0))))
              goto LAB_1805bfdbd;
              pCVar1 = &pCVar11->fields;
              pCVar1->allVictory = pCVar1->allVictory + 1;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar25 == (System_Object_array *)0x0) goto LAB_1805bfdbd;
              if ((STR_________26fba38 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(STR_________26fba38,
                                         (((pSVar25->obj).klass)->_1).element_class), lVar22 == 0))
              {
                uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar32,0);
              }
              if ((int)pSVar25->max_length == 0) {
                uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar32,0);
              }
              pSVar25->m_Items[0] = STR_________26fba38;
              if ((pLVar24 == (LanguageTools_o *)0x0) ||
                 (pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
                 plVar23 == (longlong *)0x0)) goto LAB_1805bfdbd;
              (**(code **)(*plVar23 + 0x5e0))(plVar23,pSVar26,*(undefined8 *)(*plVar23 + 0x5e8));
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                 (((pFVar8 = (pFVar7->fields).m_PlayerManager,
                   pFVar8 == (FrameWork_PlayerManager_o *)0x0 ||
                   (pPVar9 = (pFVar8->fields).GetPlayerDataSystem,
                   pPVar9 == (PlayerDataSystem_o *)0x0)) ||
                  (pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0))))
              goto LAB_1805bfdbd;
              pCVar11 = (pPVar10->fields).chessData;
              pRVar5 = (__this->fields).gameManager;
              if ((pRVar5 == (RZGameManager_o *)0x0) || (pCVar11 == (ChessData_o *)0x0))
              goto LAB_1805bfdbd;
              (pCVar11->fields).allOldLevel = (pRVar5->fields).currentLevel;
            }
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar18 = UnityEngine_Object__op_Inequality(plVar23,0,0);
            if (cVar18 != '\0') {
              local_58 = CONCAT44(_UNK_1823674f4,_DAT_1823674f0);
              uStack_50 = CONCAT44(_UNK_1823674fc,_UNK_1823674f8);
              (**(code **)(*plVar23 + 0x2a0))(plVar23,&local_58,*(undefined8 *)(*plVar23 + 0x2a8));
            }
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar8 = (pFVar7->fields).m_PlayerManager,
                 pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
                (pPVar9 = (pFVar8->fields).GetPlayerDataSystem, pPVar9 != (PlayerDataSystem_o *)0x0)
                ) && ((pPVar10 = (pPVar9->fields).model, pPVar10 != (PlayerDataModel_o *)0x0 &&
                      (pSVar14 = (pPVar10->fields).GameRecordDic,
                      pSVar14 != (System_Collections_Generic_Dictionary_int__string__o *)0x0)))) {
              iVar19 = (*(code *)**(undefined8 **)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                                       + 0x18) + 0xc0) + 0x88))(pSVar14,2);
              if (iVar19 < 0) {
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                if (pSVar25 == (System_Object_array *)0x0) goto LAB_1805bfdbd;
                if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
                   (lVar22 = FUN_18011e180(STR__0___1___2706d98,
                                           (((pSVar25->obj).klass)->_1).element_class), lVar22 == 0)
                   ) {
                  uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar32,0);
                }
                if ((int)pSVar25->max_length == 0) {
                  uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar32,0);
                }
                pSVar25->m_Items[0] = STR__0___1___2706d98;
                pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar8 = (pFVar7->fields).m_PlayerManager,
                    pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pPVar15 = (pFVar8->fields).PlayerConf, pPVar15 == (PlayerConf_o *)0x0))
                goto LAB_1805bfdbd;
                local_res8[0] = FUN_18149a4a0(&(pPVar15->fields).NowTime,2);
                pIVar27 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if ((pIVar27 != (Il2CppObject *)0x0) &&
                   (lVar22 = FUN_18011e180(pIVar27,(((pSVar25->obj).klass)->_1).element_class),
                   lVar22 == 0)) {
                  uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar32,0);
                }
                if ((uint)pSVar25->max_length < 2) {
                  uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar32,0);
                }
                pSVar25->m_Items[1] = pIVar27;
                pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar8 = (pFVar7->fields).m_PlayerManager,
                    pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pPVar15 = (pFVar8->fields).PlayerConf, pPVar15 == (PlayerConf_o *)0x0))
                goto LAB_1805bfdbd;
                local_res8[0] = FUN_18149a4a0(&(pPVar15->fields).NowTime,3);
                pIVar27 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if ((pIVar27 != (Il2CppObject *)0x0) &&
                   (lVar22 = FUN_18011e180(pIVar27,(((pSVar25->obj).klass)->_1).element_class),
                   lVar22 == 0)) {
                  uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar32,0);
                }
                if ((uint)pSVar25->max_length < 3) {
                  uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar32,0);
                }
                pSVar25->m_Items[2] = pIVar27;
                if (pLVar24 == (LanguageTools_o *)0x0) goto LAB_1805bfdbd;
                pSVar28 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
                pSVar26 = STR__270fd88;
                if (pSVar28 != (System_String_o *)0x0) {
                  pSVar26 = pSVar28;
                }
                pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar8 = (pFVar7->fields).m_PlayerManager,
                     pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                    (pPVar9 = (pFVar8->fields).GetPlayerDataSystem,
                    pPVar9 == (PlayerDataSystem_o *)0x0)) ||
                   ((pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0 ||
                    (pSVar14 = (pPVar10->fields).GameRecordDic,
                    pSVar14 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))
                goto LAB_1805bfdbd;
                puVar16 = *(undefined8 **)
                           (*(longlong *)
                             (*(longlong *)
                               (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ +
                               0x18) + 0xc0) + 0x90);
                (*(code *)*puVar16)(pSVar14,2,pSVar26,2,puVar16);
              }
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar8 = (pFVar7->fields).m_PlayerManager,
                  pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pEVar17 = (pFVar8->fields).emotionSystem, pEVar17 != (EmotionSystem_o *)0x0)) {
                iVar20 = EmotionSystem__GetFunWorkEmotion
                                   (pEVar17,0xb,DAT_182366598,(MethodInfo *)0x0);
                pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                   (__this_00 = (pFVar7->fields).m_UIManager,
                   __this_00 != (FrameWork_UIManager_o *)0x0)) {
                  pTVar29 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__)
                  ;
                  plVar23 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar25 != (System_Object_array *)0x0) {
                    if ((STR____2705998 != (Il2CppObject *)0x0) &&
                       (lVar22 = FUN_18011e180(STR____2705998,
                                               (((pSVar25->obj).klass)->_1).element_class),
                       lVar22 == 0)) {
                      uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar32,0);
                    }
                    if ((int)pSVar25->max_length == 0) {
                      uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar32,0);
                    }
                    pSVar25->m_Items[0] = STR____2705998;
                    if (pLVar24 != (LanguageTools_o *)0x0) {
                      pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
                      local_res8[0] = iVar20;
                      uVar30 = FUN_18011de60(int_TypeInfo,local_res8);
                      uVar32 = STR__0___1__2703e10;
                      local_58 = 0;
                      uStack_50 = 0;
                      local_48 = 0;
                      uStack_40 = 0;
                      FUN_181694f60(&local_58,pSVar26,uVar30);
                      local_38 = (undefined4)local_58;
                      uStack_34 = local_58._4_4_;
                      uStack_30 = (undefined4)uStack_50;
                      uStack_2c = uStack_50._4_4_;
                      local_28 = local_48;
                      uStack_20 = uStack_40;
                      lVar22 = System_String__FormatHelper(0,uVar32,&local_38,0);
                      if (plVar23 != (longlong *)0x0) {
                        if ((lVar22 != 0) &&
                           (lVar31 = FUN_18011e180(lVar22,*(undefined8 *)(*plVar23 + 0x40)),
                           lVar31 == 0)) {
                          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        if ((int)plVar23[3] == 0) {
                          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        plVar23[4] = lVar22;
                        local_res8[0] = 1;
                        lVar22 = FUN_18011de60(int_TypeInfo,local_res8);
                        if ((lVar22 != 0) &&
                           (lVar31 = FUN_18011e180(lVar22,*(undefined8 *)(*plVar23 + 0x40)),
                           lVar31 == 0)) {
                          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        if (*(uint *)(plVar23 + 3) < 2) {
                          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        plVar23[5] = lVar22;
                        if (pTVar29 != (TransitionPanel_o *)0x0) {
                          (*(pTVar29->klass->vtable)._10_ShowPanel.methodPtr)(pTVar29,plVar23);
                          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                              (pFVar8 = (pFVar7->fields).m_PlayerManager,
                              pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
                             (pEVar17 = (pFVar8->fields).emotionSystem,
                             pEVar17 != (EmotionSystem_o *)0x0)) {
                            EmotionSystem__ChangeEmotion(pEVar17,(float)iVar20,(MethodInfo *)0x0);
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
LAB_1805bfdbd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$LoseTip @ 1805bff30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__LoseTip(RZUIManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  ChessData_o *pCVar8;
  RZGameManager_o *pRVar9;
  System_Int32_array *pSVar10;
  UnityEngine_GameObject_o *pUVar11;
  char cVar12;
  int iVar13;
  code *pcVar14;
  longlong lVar15;
  longlong *plVar16;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar17;
  undefined8 uVar18;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3b18 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b18 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields).isAll == false) {
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)) goto LAB_1805c02d2;
    pCVar8 = (pPVar7->fields).chessData;
    uVar2 = (__this->fields).chessCnt;
    if ((pCVar8 == (ChessData_o *)0x0) ||
       (pSVar10 = (pCVar8->fields).FailCount, pSVar10 == (System_Int32_array *)0x0))
    goto LAB_1805c02d2;
    if ((uint)pSVar10->max_length <= uVar2) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar10->m_Items[(int)uVar2] = pSVar10->m_Items[(int)uVar2] + 1;
    piVar1 = &(pCVar8->fields).nowFail;
    *piVar1 = *piVar1 + 1;
    (pCVar8->fields).oldCnt = uVar2;
    (pCVar8->fields).nowVic = 0;
    if (4 < (pCVar8->fields).nowFail) {
      iVar3 = (pCVar8->fields).level;
      iVar13 = iVar3 + -1;
      if (iVar13 < 1) {
        iVar13 = iVar3;
      }
      (pCVar8->fields).level = iVar13;
    }
  }
  else {
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
        (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)))) goto LAB_1805c02d2;
    pCVar8 = (pPVar7->fields).chessData;
    pRVar9 = (__this->fields).gameManager;
    if ((pRVar9 == (RZGameManager_o *)0x0) || (pCVar8 == (ChessData_o *)0x0)) goto LAB_1805c02d2;
    (pCVar8->fields).allOldLevel = (pRVar9->fields).currentLevel;
  }
  pRVar9 = (__this->fields).gameManager;
  if ((pRVar9 != (RZGameManager_o *)0x0) &&
     (pUVar11 = (pRVar9->fields).EndTipPlane, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826ccce0 = pcVar14;
    }
    (*DAT_1826ccce0)(pUVar11,1);
    pRVar9 = (__this->fields).gameManager;
    if ((pRVar9 != (RZGameManager_o *)0x0) &&
       (pUVar11 = (pRVar9->fields).EndTipPlane, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cbf40 = pcVar14;
      }
      lVar15 = (*DAT_1826cbf40)(pUVar11);
      if (lVar15 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar14 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cac48 = pcVar14;
        }
        lVar15 = (*DAT_1826cac48)(lVar15,0);
        if (lVar15 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar14 == (code *)0x0) {
              uVar18 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar18,0);
            }
            DAT_1826cac48 = pcVar14;
          }
          lVar15 = (*DAT_1826cac48)(lVar15,0);
          if (lVar15 != 0) {
            plVar16 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar12 = UnityEngine_Object__op_Equality(plVar16,0);
            if (cVar12 != '\0') {
              return;
            }
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR________26fbae8 != (Il2CppObject *)0x0) &&
                 (lVar15 = FUN_18011e180(STR________26fbae8,(((pars->obj).klass)->_1).element_class)
                 , lVar15 == 0)) {
                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              if ((int)pars->max_length == 0) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              pars->m_Items[0] = STR________26fbae8;
              if ((__this_00 != (LanguageTools_o *)0x0) &&
                 (pSVar17 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                 plVar16 != (longlong *)0x0)) {
                (**(code **)(*plVar16 + 0x5e0))(plVar16,pSVar17,*(undefined8 *)(*plVar16 + 0x5e8));
                local_28 = CONCAT44(_UNK_1823670c4,_DAT_1823670c0);
                uStack_20 = CONCAT44(_UNK_1823670cc,_UNK_1823670c8);
                (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_28,*(undefined8 *)(*plVar16 + 0x2a8))
                ;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1805c02d2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$GameWin @ 1805c0360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__GameWin(RZUIManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  RZGameManager_o *pRVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  ChessData_o *pCVar7;
  System_Int32_array *pSVar8;
  FrameWork_TaskManager_o *__this_01;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  VariableDelayAction_o *__this_02;
  intptr_t *piVar12;
  
  iVar11 = 0;
  if (DAT_1826c3af0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3d0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af0 = '\x01';
  }
  RZUIManager________(__this,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_1805c0544;
  FrameWork_AudioManager__PlaySound(__this_00,STR_chess_Win_26fbba0,(MethodInfo *)0x0);
  if ((__this->fields).number - 1U < 2) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
        (pCVar7 = (pPVar6->fields).chessData, pCVar7 == (ChessData_o *)0x0)))) goto LAB_1805c0544;
    uVar10 = 0;
    pSVar8 = (pCVar7->fields).VictoryCount;
    if (pSVar8 == (System_Int32_array *)0x0) goto LAB_1805c0544;
    uVar1 = (uint)pSVar8->max_length;
    for (; (int)uVar10 < (int)uVar1; uVar10 = uVar10 + 1) {
      if (uVar1 <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      iVar11 = iVar11 + pSVar8->m_Items[(int)uVar10];
    }
    if (iVar11 == 3) {
      __this_01 = (pFVar2->fields).m_TaskManager;
      if (__this_01 == (FrameWork_TaskManager_o *)0x0) goto LAB_1805c0544;
      FrameWork_TaskManager__AddTaskToList(__this_01,STR______26fbbb8,(MethodInfo *)0x0);
    }
    pRVar3 = (__this->fields).gameManager;
    if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_1805c0544;
    __this_02 = (pRVar3->fields).Delay_aciton;
    _action = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar12 = Method_RZUIManager_<GameWin>b__28_0__;
  }
  else {
    pRVar3 = (__this->fields).gameManager;
    if (pRVar3 == (RZGameManager_o *)0x0) goto LAB_1805c0544;
    __this_02 = (pRVar3->fields).Delay_aciton;
    _action = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar12 = Method_RZUIManager_<GameWin>b__28_1__;
  }
  (_action->fields).super.super.method_ptr = *piVar12;
  (_action->fields).super.super.method = (intptr_t)piVar12;
  (_action->fields).super.super.m_target = (Il2CppObject *)__this;
  if (__this_02 != (VariableDelayAction_o *)0x0) {
    VariableDelayAction__SetEvent(__this_02,DAT_18236609c,_action,(MethodInfo *)0x0);
    return;
  }
LAB_1805c0544:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$Number12Over @ 1805c0550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__Number12Over(RZUIManager_o *__this,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  FrameWork_MessageManager_o *pFVar7;
  FrameWork_UIManager_o *__this_00;
  char cVar8;
  code *pcVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  undefined8 uVar13;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3aa5 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa5 = '\x01';
  }
  pRVar1 = (__this->fields).gameManager;
  if (pRVar1 != (RZGameManager_o *)0x0) {
    if ((pRVar1->fields).IsCkReturn != false) {
      return;
    }
    pUVar2 = (pRVar1->fields).EndTipPlane;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(pUVar2);
      pRVar1 = (__this->fields).gameManager;
      if (pRVar1 != (RZGameManager_o *)0x0) {
        RZGameManager__ResetGrid(pRVar1,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) &&
           (pSVar6 = (pPVar5->fields).unlabellist,
           pSVar6 != (System_Collections_Generic_List_int__o *)0x0)) {
          cVar8 = FUN_180002540(pSVar6,0x3fe);
          if (cVar8 != '\0') {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1805c093b;
            pFVar7 = (pFVar3->fields).m_MessageManager;
            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res8[0] = 0x12;
            pIVar11 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
            if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c093b;
            if ((pIVar11 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)pSVar10->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar10->m_Items[0] = pIVar11;
            uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar11 = (Il2CppObject *)System_Number__FormatSingle(DAT_1823663b4,0,uVar13);
            if ((pIVar11 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((uint)pSVar10->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar10->m_Items[1] = pIVar11;
            if (pFVar7 == (FrameWork_MessageManager_o *)0x0) goto LAB_1805c093b;
            FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xbb9,pSVar10,(MethodInfo *)0x0);
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar7 = (pFVar3->fields).m_MessageManager;
            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res8[0] = 0;
            pIVar11 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
            if (pSVar10 != (System_Object_array *)0x0) {
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                 lVar12 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pSVar10->m_Items[0] = pIVar11;
              if ((STR_50_26fbb28 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(STR_50_26fbb28,(((pSVar10->obj).klass)->_1).element_class),
                 lVar12 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((uint)pSVar10->max_length < 2) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pSVar10->m_Items[1] = STR_50_26fbb28;
              if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar7,0xbb9,pSVar10,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                  __this_00 = (pFVar3->fields).m_UIManager;
                  pSVar10 = (System_Object_array *)
                            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                      (Method_System_Array_Empty<object>__);
                  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(__this_00,7,false,pSVar10,(MethodInfo *)0x0);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                      pFVar7 = (pFVar3->fields).m_MessageManager;
                      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      local_res8[0] = (__this->fields).PerTime;
                      pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                      if (pSVar10 != (System_Object_array *)0x0) {
                        if ((pIVar11 != (Il2CppObject *)0x0) &&
                           (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).
                                                           element_class), lVar12 == 0)) {
                          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar13,0);
                        }
                        if ((int)pSVar10->max_length == 0) {
                          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar13,0);
                        }
                        pSVar10->m_Items[0] = pIVar11;
                        if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (pFVar7,0xbbd,pSVar10,(MethodInfo *)0x0);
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
LAB_1805c093b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$Number34Over @ 1805c09f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__Number34Over(RZUIManager_o *__this,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  FrameWork_MessageManager_o *pFVar7;
  FrameWork_UIManager_o *__this_00;
  char cVar8;
  code *pcVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  undefined8 uVar13;
  int32_t local_res8 [2];
  
  if (DAT_1826c3a7d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3e8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a7d = '\x01';
  }
  pRVar1 = (__this->fields).gameManager;
  if (pRVar1 != (RZGameManager_o *)0x0) {
    if ((pRVar1->fields).IsCkReturn != false) {
      return;
    }
    pUVar2 = (pRVar1->fields).EndTipPlane;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(pUVar2);
      pRVar1 = (__this->fields).gameManager;
      if (pRVar1 != (RZGameManager_o *)0x0) {
        RZGameManager__ResetGrid(pRVar1,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) &&
           (pSVar6 = (pPVar5->fields).unlabellist,
           pSVar6 != (System_Collections_Generic_List_int__o *)0x0)) {
          cVar8 = FUN_180002540(pSVar6,0x3fe);
          if (cVar8 != '\0') {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1805c0d0a;
            pFVar7 = (pFVar3->fields).m_MessageManager;
            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res8[0] = 0x12;
            pIVar11 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
            if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c0d0a;
            if ((pIVar11 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)pSVar10->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar10->m_Items[0] = pIVar11;
            uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar11 = (Il2CppObject *)System_Number__FormatSingle(DAT_1823663b4,0,uVar13);
            if ((pIVar11 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((uint)pSVar10->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar10->m_Items[1] = pIVar11;
            if (pFVar7 == (FrameWork_MessageManager_o *)0x0) goto LAB_1805c0d0a;
            FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xbb9,pSVar10,(MethodInfo *)0x0);
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar3->fields).m_UIManager;
            pSVar10 = (System_Object_array *)
                      Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                (Method_System_Array_Empty<object>__);
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,7,false,pSVar10,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                pFVar7 = (pFVar3->fields).m_MessageManager;
                pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res8[0] = (__this->fields).PerTime;
                pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if (pSVar10 != (System_Object_array *)0x0) {
                  if ((pIVar11 != (Il2CppObject *)0x0) &&
                     (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                     lVar12 == 0)) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if ((int)pSVar10->max_length == 0) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  pSVar10->m_Items[0] = pIVar11;
                  if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (pFVar7,0xbbd,pSVar10,(MethodInfo *)0x0);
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
LAB_1805c0d0a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$GameLose @ 1805c0d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__GameLose(RZUIManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  RZGameManager_o *pRVar2;
  VariableDelayAction_o *__this_01;
  intptr_t *piVar3;
  UnityEngine_Events_UnityAction_o *_action;
  
  if (DAT_1826c3af1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af1 = '\x01';
  }
  RZUIManager__LoseTip(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_chess_Lost_26fbaf8,(MethodInfo *)0x0);
    pRVar2 = (__this->fields).gameManager;
    if (pRVar2 != (RZGameManager_o *)0x0) {
      __this_01 = (pRVar2->fields).Delay_aciton;
      _action = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar3 = Method_RZUIManager_<GameLose>b__31_0__;
      (_action->fields).super.super.method_ptr = *Method_RZUIManager_<GameLose>b__31_0__;
      (_action->fields).super.super.method = (intptr_t)piVar3;
      (_action->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_01 != (VariableDelayAction_o *)0x0) {
        VariableDelayAction__SetEvent(__this_01,DAT_18236609c,_action,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$Update @ 1805c0e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__Update(RZUIManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).ESC == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x1b);
    if (cVar1 != '\0') {
      RZUIManager__ReturnThis(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== RZUIManager$$.ctor @ 1805c0ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager___ctor(RZUIManager_o *__this,MethodInfo *method)

{
  (__this->fields).PerTime = 0xf;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZUIManager$$<ReturnThis>b__23_0 @ 1805c0f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__<ReturnThis>b__23_0(RZUIManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  ChessData_o *pCVar8;
  RZGameManager_o *pRVar9;
  System_Int32_array *pSVar10;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  int iVar11;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  longlong lVar14;
  undefined8 uVar15;
  int32_t local_res8 [2];
  
  if (DAT_1826c3b06 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c428 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b06 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields).isAll == false) {
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)) goto LAB_1805c11ba;
    pCVar8 = (pPVar7->fields).chessData;
    uVar2 = (__this->fields).chessCnt;
    if (pCVar8 == (ChessData_o *)0x0) goto LAB_1805c11ba;
    piVar1 = &(pCVar8->fields).nowFail;
    *piVar1 = *piVar1 + 1;
    (pCVar8->fields).nowVic = 0;
    (pCVar8->fields).oldCnt = uVar2;
    if (2 < (pCVar8->fields).nowFail) {
      iVar3 = (pCVar8->fields).level;
      iVar11 = iVar3 + -1;
      if (iVar11 < 1) {
        iVar11 = iVar3;
      }
      (pCVar8->fields).level = iVar11;
    }
    pSVar10 = (pCVar8->fields).AbandonCount;
    if (pSVar10 == (System_Int32_array *)0x0) goto LAB_1805c11ba;
    if ((uint)pSVar10->max_length <= uVar2) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar10->m_Items[(int)uVar2] = pSVar10->m_Items[(int)uVar2] + 1;
  }
  else {
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
        (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)))) goto LAB_1805c11ba;
    pCVar8 = (pPVar7->fields).chessData;
    pRVar9 = (__this->fields).gameManager;
    if ((pRVar9 == (RZGameManager_o *)0x0) || (pCVar8 == (ChessData_o *)0x0)) goto LAB_1805c11ba;
    (pCVar8->fields).allOldLevel = (pRVar9->fields).currentLevel;
  }
  pRVar9 = (__this->fields).gameManager;
  if (pRVar9 != (RZGameManager_o *)0x0) {
    (pRVar9->fields).IsCkReturn = true;
    pRVar9 = (__this->fields).gameManager;
    if (pRVar9 != (RZGameManager_o *)0x0) {
      RZGameManager__ResetGrid(pRVar9,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar4->fields).m_UIManager;
          pSVar12 = (System_Object_array *)
                    Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                              (Method_System_Array_Empty<object>__);
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,7,false,pSVar12,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              __this_02 = (pFVar4->fields).m_MessageManager;
              pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res8[0] = (__this->fields).PerTime;
              pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
              if (pSVar12 != (System_Object_array *)0x0) {
                if (pIVar13 != (Il2CppObject *)0x0) {
                  lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class);
                  if (lVar14 == 0) {
                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                }
                if ((int)pSVar12->max_length == 0) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                pSVar12->m_Items[0] = pIVar13;
                if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_02,0xbbd,pSVar12,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1805c11ba:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIManager$$<GameWin>b__28_0 @ 1805c11f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__<GameWin>b__28_0(RZUIManager_o *__this,MethodInfo *method)

{
  RZUIManager__Number12Over(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZUIManager$$<GameWin>b__28_1 @ 1805c1200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__<GameWin>b__28_1(RZUIManager_o *__this,MethodInfo *method)

{
  RZUIManager__Number34Over(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZUIManager$$<GameLose>b__31_0 @ 1805c1210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIManager__<GameLose>b__31_0(RZUIManager_o *__this,MethodInfo *method)

{
  RZGameManager_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  code *pcVar4;
  System_Object_array *pSVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  int32_t local_res8 [2];
  
  if (DAT_1826c3aad == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c420 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aad = '\x01';
  }
  pRVar1 = (__this->fields).gameManager;
  if (pRVar1 != (RZGameManager_o *)0x0) {
    if ((pRVar1->fields).IsCkReturn != false) {
      return;
    }
    pUVar2 = (pRVar1->fields).EndTipPlane;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar2);
      pRVar1 = (__this->fields).gameManager;
      if (pRVar1 != (RZGameManager_o *)0x0) {
        RZGameManager__ResetGrid(pRVar1,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_UIManager;
          pSVar5 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,7,false,pSVar5,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar3->fields).m_MessageManager;
              pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res8[0] = (__this->fields).PerTime;
              pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
              if (pSVar5 != (System_Object_array *)0x0) {
                if ((pIVar6 != (Il2CppObject *)0x0) &&
                   (lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class),
                   lVar7 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pSVar5->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar5->m_Items[0] = pIVar6;
                if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_01,0xbbd,pSVar5,(MethodInfo *)0x0);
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


