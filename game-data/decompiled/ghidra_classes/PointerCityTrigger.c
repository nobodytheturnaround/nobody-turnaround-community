// ==== PointerCityTrigger$$Awake @ 1806a1f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PointerCityTrigger__Awake(PointerCityTrigger_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40a2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x397f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x397f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40a2 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  (__this->fields).frame = pUVar1;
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
    lVar3 = (*DAT_1826cabe8)(lVar3);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Name_Image_26e2fd8,0);
      if (lVar3 != 0) {
        pUVar1 = (UnityEngine_UI_Image_o *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar3,Method_UnityEngine_Component_GetComponent<Image>__);
        (__this->fields).icon = pUVar1;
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
          lVar3 = (*DAT_1826cabe8)(lVar3);
          if (lVar3 != 0) {
            lVar3 = UnityEngine_Transform__Find(lVar3,STR_arrow_26e2f98,0);
            if (lVar3 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar2 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cda70 = pcVar2;
              }
              pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar3);
              (__this->fields).arrow = pUVar4;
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


// ==== PointerCityTrigger$$OnEnable @ 1806a21d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PointerCityTrigger__OnEnable(PointerCityTrigger_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c407b == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x397f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x397fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c407b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pUVar3 = (__this->fields).frame;
    if ((__this->fields)._curMapType == (pFVar2->fields)._curmaptype) {
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        local_28 = CONCAT44(_UNK_1823671b4,_DAT_1823671b0);
        uStack_20 = CONCAT44(_UNK_1823671bc,_UNK_1823671b8);
        (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                  (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
        pUVar3 = (__this->fields).icon;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          local_28 = CONCAT44(_UNK_1823671b4,_DAT_1823671b0);
          uStack_20 = CONCAT44(_UNK_1823671bc,_UNK_1823671b8);
          (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                    (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
          pUVar4 = (__this->fields).arrow;
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
                    /* WARNING: Could not recover jumptable at 0x0001806a2398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(pUVar4,1);
            return;
          }
        }
      }
    }
    else if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      local_28 = CONCAT44(_UNK_182367384,_DAT_182367380);
      uStack_20 = CONCAT44(_UNK_18236738c,_UNK_182367388);
      (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
      pUVar3 = (__this->fields).icon;
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        local_28 = CONCAT44(s___O___O___O__182367530._4_4_,s___O___O___O__182367530._0_4_);
        uStack_20 = CONCAT44(ram0x00018236753c,s___O___O___O__182367530._8_4_);
        (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                  (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
        pUVar4 = (__this->fields).arrow;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
                    /* WARNING: Could not recover jumptable at 0x0001806a2308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(pUVar4,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PointerCityTrigger$$OnPointerEnter @ 1806a23d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PointerCityTrigger__OnPointerEnter
               (PointerCityTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Image_o *pUVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4040 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3980c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4040 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
LAB_1806a2490:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((__this->fields)._curMapType != (pFVar2->fields)._curmaptype) {
    pUVar3 = (__this->fields).frame;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806a2490;
    local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
              (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
  }
  return;
}


// ==== PointerCityTrigger$$OnPointerExit @ 1806a24a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PointerCityTrigger__OnPointerExit
               (PointerCityTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Image_o *pUVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4035 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39814 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4035 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
LAB_1806a2560:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((__this->fields)._curMapType != (pFVar2->fields)._curmaptype) {
    pUVar3 = (__this->fields).frame;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806a2560;
    local_28 = CONCAT44(_UNK_182367384,_DAT_182367380);
    uStack_20 = CONCAT44(_UNK_18236738c,_UNK_182367388);
    (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
              (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
  }
  return;
}


// ==== PointerCityTrigger$$OnPointerClick @ 1806a2570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PointerCityTrigger__OnPointerClick
               (PointerCityTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_TimerCallback_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  
  if (DAT_1826c405e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39804 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c405e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
LAB_1806a2747:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((__this->fields)._curMapType != (pFVar2->fields)._curmaptype) {
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).ClickAction;
    if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR_____________26e2950 != (Il2CppObject *)0x0) &&
           (lVar3 = FUN_18011e180(STR_____________26e2950,(((pars->obj).klass)->_1).element_class),
           lVar3 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)pars->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pars->m_Items[0] = STR_____________26e2950;
        if ((__this_02 != (LanguageTools_o *)0x0) &&
           (pSVar4 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar4 != (System_String_o *)0x0) &&
             (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((int)objs->max_length == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar4;
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
      goto LAB_1806a2747;
    }
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return;
}


