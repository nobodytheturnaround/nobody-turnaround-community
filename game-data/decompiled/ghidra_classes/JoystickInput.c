// ==== JoystickInput$$Awake @ 1809506a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoystickInput__Awake(JoystickInput_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fdb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b840 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b844 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fdb = '\x01';
  }
  JoystickInput_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== JoystickInput$$OnDestroy @ 180950720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoystickInput__OnDestroy(JoystickInput_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fcc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b86c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fcc = '\x01';
  }
  JoystickInput_TypeInfo->static_fields->SP = (JoystickInput_o *)0x0;
  return;
}


// ==== JoystickInput$$Start @ 1809507a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoystickInput__Start(JoystickInput_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_array *pSVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1826d4a98;
  (__this->fields).isJoy = true;
  (__this->fields).m_nowTrans = (UnityEngine_Transform_o *)0x0;
  if (pcVar1 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Input::GetJoystickNames()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetJoystickNames()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a98 = pcVar1;
  }
  pSVar2 = (System_String_array *)(*pcVar1)();
  (__this->fields).joystickNames = pSVar2;
  return;
}


// ==== JoystickInput$$get_nowTransform @ 180950800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
JoystickInput__get_nowTransform(JoystickInput_o *__this,MethodInfo *method)

{
  UnityEngine_Canvas_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Transform_o *m_t;
  UnityEngine_Transform_o *pUVar6;
  undefined8 uVar7;
  
  pUVar6 = (UnityEngine_Transform_o *)0x0;
  if (DAT_1826c5031 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b894 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5031 = '\x01';
  }
  pUVar1 = (__this->fields).m_Canvas;
  if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar3 = (*DAT_1826ca918)(lVar5);
      while( true ) {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return pUVar6;
        }
        pUVar1 = (__this->fields).m_Canvas;
        if (pUVar1 == (UnityEngine_Canvas_o *)0x0) break;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar1);
        if (lVar5 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5);
        if (lVar5 == 0) break;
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
        if (lVar5 == 0) break;
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cc9b8 = pcVar4;
        }
        cVar2 = (*DAT_1826cc9b8)(lVar5);
        if (cVar2 != '\0') {
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar2 = UnityEngine_Object__op_Equality(pUVar6,0);
          pUVar1 = (__this->fields).m_Canvas;
          if (cVar2 == '\0') {
            if (pUVar1 == (UnityEngine_Canvas_o *)0x0) break;
            lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar1,0);
            if (lVar5 == 0) break;
            m_t = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(lVar5,iVar3);
            JoystickInput__HideButton(__this,m_t,(MethodInfo *)0x0);
          }
          else {
            if (pUVar1 == (UnityEngine_Canvas_o *)0x0) break;
            lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar1,0);
            if (lVar5 == 0) break;
            pUVar6 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(lVar5);
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JoystickInput$$HideButton @ 180950b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoystickInput__HideButton
               (JoystickInput_o *__this,UnityEngine_Transform_o *m_t,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_UI_Selectable_o *pUVar6;
  undefined8 uVar7;
  int iVar8;
  
  if (DAT_1826c504a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b858 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b85c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c504a = '\x01';
  }
  iVar8 = 0;
  if (m_t != (UnityEngine_Transform_o *)0x0) {
    while( true ) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar2 = (*DAT_1826ca918)(m_t);
      if (iVar2 <= iVar8) {
        return;
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(m_t,iVar8);
      if (lVar5 == 0) break;
      pUVar6 = (UnityEngine_UI_Selectable_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar5,Method_UnityEngine_Component_GetComponent<Selectable>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar1 = UnityEngine_Object__op_Equality(pUVar6,0);
      if (cVar1 == '\0') {
        JoystickInput__OnHideSelectable(__this,pUVar6,(MethodInfo *)0x0);
      }
      else {
        iVar2 = 0;
        while( true ) {
          lVar5 = UnityEngine_Transform__GetChild(m_t);
          if (lVar5 == 0) goto LAB_180950d3d;
          iVar3 = UnityEngine_Transform__get_childCount(lVar5);
          if (iVar3 <= iVar2) break;
          lVar5 = UnityEngine_Transform__GetChild(m_t,iVar8);
          if (lVar5 == 0) goto LAB_180950d3d;
          lVar5 = UnityEngine_Transform__GetChild(lVar5,iVar2);
          if (lVar5 == 0) goto LAB_180950d3d;
          pUVar6 = (UnityEngine_UI_Selectable_o *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar5,Method_UnityEngine_Component_GetComponent<Selectable>__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar1 = UnityEngine_Object__op_Inequality(pUVar6,0);
          if (cVar1 != '\0') {
            JoystickInput__OnHideSelectable(__this,pUVar6,(MethodInfo *)0x0);
          }
          iVar2 = iVar2 + 1;
        }
      }
      iVar8 = iVar8 + 1;
    }
  }
LAB_180950d3d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JoystickInput$$OnHideSelectable @ 180950d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoystickInput__OnHideSelectable
               (JoystickInput_o *__this,UnityEngine_UI_Selectable_o *btn,MethodInfo *method)

{
  System_Collections_Generic_List_Selectable__o *pSVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4f9d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b874 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f9d = '\x01';
  }
  if (btn != (UnityEngine_UI_Selectable_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(btn);
    if (lVar4 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cc9b8 = pcVar3;
      }
      cVar2 = (*DAT_1826cc9b8)(lVar4);
      if ((cVar2 != '\0') && ((btn->fields).m_Navigation.fields.m_Mode != 0)) {
        if (DAT_1826cde70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cde70 = pcVar3;
        }
        cVar2 = (*DAT_1826cde70)(btn);
        if (cVar2 != '\0') {
          pSVar1 = (__this->fields).otherlistButton;
          if (pSVar1 == (System_Collections_Generic_List_Selectable__o *)0x0) goto LAB_180950ee1;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar1,btn,Method_System_Collections_Generic_List<Selectable>_Add__);
          UnityEngine_Behaviour__set_enabled(btn,0,0);
        }
      }
      return;
    }
  }
LAB_180950ee1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JoystickInput$$ShowButton @ 180950f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool JoystickInput__ShowButton
               (JoystickInput_o *__this,UnityEngine_UI_Selectable_o *btn,MethodInfo *method)

{
  System_Collections_Generic_List_Selectable__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f88 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b884 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f88 = '\x01';
  }
  pSVar1 = (__this->fields).otherlistButton;
  if (pSVar1 != (System_Collections_Generic_List_Selectable__o *)0x0) {
    cVar4 = System_Collections_Generic_List<Node>__Contains
                      (pSVar1,btn,Method_System_Collections_Generic_List<Selectable>_Contains__);
    if (cVar4 == '\0') {
      return false;
    }
    if (btn != (UnityEngine_UI_Selectable_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdea0 = pcVar6;
      }
      (*DAT_1826cdea0)(btn,1);
      lVar3 = Method_System_Collections_Generic_List<Selectable>_Remove__;
      pSVar1 = (__this->fields).otherlistButton;
      if (pSVar1 != (System_Collections_Generic_List_Selectable__o *)0x0) {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<Selectable>_Remove__ + 0x18) + 0xc0) +
                  0x110);
        iVar5 = (*(code *)*puVar2)(pSVar1,btn,puVar2);
        if (iVar5 < 0) {
          return true;
        }
        puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar2)(pSVar1,iVar5,puVar2);
        return true;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JoystickInput$$GetButton @ 180951080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Selectable_o *
JoystickInput__GetButton(JoystickInput_o *__this,UnityEngine_Transform_o *m_t,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  System_Collections_Generic_List_Selectable__o *pSVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_UI_Selectable_o *pUVar6;
  undefined8 uVar7;
  UnityEngine_UI_Selectable_o *pUVar8;
  int iVar9;
  
  pUVar8 = (UnityEngine_UI_Selectable_o *)0x0;
  if (DAT_1826c5051 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b84c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5051 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_Selectable__o *)
           FUN_18011e230(System_Collections_Generic_List<Selectable>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<Selectable>__ctor__);
  (__this->fields).nowlistBtn = pSVar3;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(m_t,0);
  if (cVar1 == '\0') {
    return (UnityEngine_UI_Selectable_o *)0x0;
  }
  if (m_t != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(m_t);
    if (lVar5 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cc9b8 = pcVar4;
      }
      cVar1 = (*DAT_1826cc9b8)(lVar5);
      if (cVar1 == '\0') {
        return (UnityEngine_UI_Selectable_o *)0x0;
      }
      iVar9 = 0;
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ca918 = pcVar4;
        }
        iVar2 = (*DAT_1826ca918)(m_t);
        if (iVar2 <= iVar9) {
          return pUVar8;
        }
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(m_t,iVar9);
        if (lVar5 == 0) break;
        pUVar6 = (UnityEngine_UI_Selectable_o *)UnityEngine_Component__GetComponent<Renderer>(lVar5)
        ;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar1 = UnityEngine_Object__op_Equality(pUVar6);
        if (cVar1 == '\0') {
LAB_1809513a1:
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar1 = UnityEngine_Object__op_Inequality(pUVar6);
          if (cVar1 != '\0') {
            pUVar6 = JoystickInput__GetShowButton(__this,pUVar6,(MethodInfo *)0x0);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar1 = UnityEngine_Object__op_Inequality(pUVar6);
            if (cVar1 != '\0') {
              pUVar8 = pUVar6;
            }
          }
LAB_180951412:
          iVar9 = iVar9 + 1;
        }
        else {
          lVar5 = UnityEngine_Transform__GetChild(m_t);
          if ((lVar5 == 0) ||
             (lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar5), lVar5 == 0)) break;
          cVar1 = UnityEngine_GameObject__get_activeSelf(lVar5);
          if (cVar1 == '\0') goto LAB_1809513a1;
          lVar5 = UnityEngine_Transform__GetChild(m_t);
          if (lVar5 == 0) break;
          iVar2 = UnityEngine_Transform__get_childCount(lVar5);
          iVar2 = iVar2 + -1;
          if (iVar2 < 0) goto LAB_180951412;
          do {
            lVar5 = UnityEngine_Transform__GetChild(m_t,iVar9);
            if ((lVar5 == 0) || (lVar5 = UnityEngine_Transform__GetChild(lVar5,iVar2), lVar5 == 0))
            goto LAB_180951437;
            pUVar6 = (UnityEngine_UI_Selectable_o *)
                     UnityEngine_Component__GetComponent<Renderer>(lVar5);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar1 = UnityEngine_Object__op_Inequality(pUVar6);
            if (cVar1 != '\0') {
              pUVar6 = JoystickInput__GetShowButton(__this,pUVar6,(MethodInfo *)0x0);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar1 = UnityEngine_Object__op_Inequality(pUVar6);
              if (cVar1 != '\0') {
                pUVar8 = pUVar6;
              }
            }
            iVar2 = iVar2 + -1;
          } while (-1 < iVar2);
          iVar9 = iVar9 + 1;
        }
      }
    }
  }
LAB_180951437:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JoystickInput$$GetShowButton @ 1809514a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Selectable_o *
JoystickInput__GetShowButton
          (JoystickInput_o *__this,UnityEngine_UI_Selectable_o *btn,MethodInfo *method)

{
  System_Collections_Generic_List_Selectable__o *pSVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_38;
  undefined8 local_30;
  UnityEngine_UI_Selectable_o *local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  UnityEngine_UI_Selectable_o *local_18;
  
  if (DAT_1826c501d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = (UnityEngine_UI_Selectable_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b854 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c501d = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(btn,0,0);
  if (cVar3 == '\0') {
    return (UnityEngine_UI_Selectable_o *)0x0;
  }
  if (btn != (UnityEngine_UI_Selectable_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(btn);
    if (lVar6 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cc9b8 = pcVar5;
      }
      cVar3 = (*DAT_1826cc9b8)(lVar6);
      if (cVar3 != '\0') {
        local_28 = (btn->fields).m_Navigation.fields.m_SelectOnDown;
        uStack_20 = *(undefined4 *)&(btn->fields).m_Navigation.fields.m_SelectOnLeft;
        uStack_1c = *(undefined4 *)((longlong)&(btn->fields).m_Navigation.fields.m_SelectOnLeft + 4)
        ;
        local_18 = (btn->fields).m_Navigation.fields.m_SelectOnRight;
        if (((btn->fields).m_Navigation.fields.m_Mode != 0) &&
           (cVar3 = UnityEngine_Behaviour__get_enabled(btn,0), cVar3 != '\0')) {
          if (DAT_1826c4f88 == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = (UnityEngine_UI_Selectable_o *)0x0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b880 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b884 + DAT_1826bf490),
                          &local_38);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4f88 = '\x01';
          }
          pSVar1 = (__this->fields).otherlistButton;
          if (pSVar1 != (System_Collections_Generic_List_Selectable__o *)0x0) {
            cVar3 = System_Collections_Generic_List<Node>__Contains
                              (pSVar1,btn,
                               Method_System_Collections_Generic_List<Selectable>_Contains__);
            if (cVar3 != '\0') {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdea0 = pcVar5;
              }
              (*DAT_1826cdea0)(btn,1);
              lVar6 = Method_System_Collections_Generic_List<Selectable>_Remove__;
              pSVar1 = (__this->fields).otherlistButton;
              if (pSVar1 == (System_Collections_Generic_List_Selectable__o *)0x0)
              goto LAB_18095172f;
              puVar2 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<Selectable>_Remove__ + 0x18) +
                          0xc0) + 0x110);
              iVar4 = (*(code *)*puVar2)(pSVar1,btn,puVar2);
              if (-1 < iVar4) {
                puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x120)
                ;
                (*(code *)*puVar2)(pSVar1,iVar4,puVar2);
              }
            }
            pSVar1 = (__this->fields).nowlistBtn;
            if (pSVar1 != (System_Collections_Generic_List_Selectable__o *)0x0) {
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar1,btn,Method_System_Collections_Generic_List<Selectable>_Add__);
              return btn;
            }
          }
          goto LAB_18095172f;
        }
      }
      return (UnityEngine_UI_Selectable_o *)0x0;
    }
  }
LAB_18095172f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== JoystickInput$$Update @ 180951770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoystickInput__Update(JoystickInput_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  UnityEngine_Transform_o *m_t;
  UnityEngine_UI_Selectable_o *select;
  
  if (DAT_1826c4fe3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b888 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fe3 = '\x01';
  }
  m_t = JoystickInput__get_nowTransform(__this,(MethodInfo *)0x0);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(m_t,0);
  if (cVar2 == '\0') {
LAB_180951851:
    pUVar1 = (__this->fields).m_nowTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar1);
    if (cVar2 == '\0') goto LAB_1809518d3;
  }
  else {
    pUVar1 = (__this->fields).m_nowTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(pUVar1,m_t);
    if (cVar2 == '\0') goto LAB_180951851;
    (__this->fields).m_nowTrans = m_t;
  }
  select = JoystickInput__GetButton(__this,m_t,(MethodInfo *)0x0);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(select);
  if (cVar2 != '\0') {
    JoystickInput__SetSelectUI(__this,select,(MethodInfo *)0x0);
  }
LAB_1809518d3:
  JoystickInput__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== JoystickInput$$Loading @ 1809518f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoystickInput__Loading(JoystickInput_o *__this,MethodInfo *method)

{
  UnityEngine_EventSystems_EventSystem_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  UnityEngine_Transform_o *m_t;
  longlong lVar5;
  UnityEngine_UI_Selectable_o *select;
  undefined8 uVar6;
  
  if (DAT_1826c4f86 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b860 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f86 = '\x01';
  }
  if ((__this->fields).isJoy == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4a60 = pcVar4;
    }
    cVar3 = (*DAT_1826d4a60)(0x14a);
    if (cVar3 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d4a60 = pcVar4;
      }
      cVar3 = (*DAT_1826d4a60)(0x14b);
      if ((((((cVar3 == '\0') && (cVar3 = UnityEngine_Input__GetKeyDown(0x14c), cVar3 == '\0')) &&
            (cVar3 = UnityEngine_Input__GetKeyDown(0x14d), cVar3 == '\0')) &&
           ((cVar3 = UnityEngine_Input__GetKeyDown(0x14e), cVar3 == '\0' &&
            (cVar3 = UnityEngine_Input__GetKeyDown(0x14f), cVar3 == '\0')))) &&
          ((cVar3 = UnityEngine_Input__GetKeyDown(0x150), cVar3 == '\0' &&
           ((cVar3 = UnityEngine_Input__GetKeyDown(0x151), cVar3 == '\0' &&
            (cVar3 = UnityEngine_Input__GetKeyDown(0x152), cVar3 == '\0')))))) &&
         ((cVar3 = UnityEngine_Input__GetKeyDown(0x153), cVar3 == '\0' &&
          ((((cVar3 = UnityEngine_Input__GetKeyDown(0x154), cVar3 == '\0' &&
             (cVar3 = UnityEngine_Input__GetKeyDown(0x155), cVar3 == '\0')) &&
            (cVar3 = UnityEngine_Input__GetKeyDown(0x156), cVar3 == '\0')) &&
           ((cVar3 = UnityEngine_Input__GetKeyDown(0x157), cVar3 == '\0' &&
            (cVar3 = UnityEngine_Input__GetKeyDown(0x158), cVar3 == '\0')))))))) {
        return;
      }
    }
    m_t = JoystickInput__get_nowTransform(__this,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).m_sys;
    if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_180951cc0;
    pUVar2 = (pUVar1->fields).m_FirstSelected;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pUVar2,0);
    if (cVar3 == '\0') {
      pUVar1 = (__this->fields).m_sys;
      if ((pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) ||
         (pUVar2 = (pUVar1->fields).m_FirstSelected, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
LAB_180951cc0:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cbf40 = pcVar4;
      }
      lVar5 = (*DAT_1826cbf40)(pUVar2);
      if (lVar5 == 0) goto LAB_180951cc0;
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cabe8 = pcVar4;
      }
      uVar6 = (*DAT_1826cabe8)(lVar5);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Inequality(uVar6,m_t);
      if (cVar3 == '\0') {
        return;
      }
    }
    select = JoystickInput__GetButton(__this,m_t,(MethodInfo *)0x0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(select,0);
    if (cVar3 != '\0') {
      JoystickInput__SetSelectUI(__this,select,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    if (DAT_1826d4af0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4af0 = pcVar4;
    }
    cVar3 = (*DAT_1826d4af0)(0);
    if (cVar3 == '\0') {
      if (DAT_1826d4af0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d4af0 = pcVar4;
      }
      cVar3 = (*DAT_1826d4af0)(1);
      if ((cVar3 == '\0') && (cVar3 = UnityEngine_Input__GetMouseButtonUp(2), cVar3 == '\0')) {
        return;
      }
    }
    (__this->fields).isJoy = false;
  }
  return;
}


// ==== JoystickInput$$SetSelectUI @ 180951d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JoystickInput__SetSelectUI
               (JoystickInput_o *__this,UnityEngine_UI_Selectable_o *select,MethodInfo *method)

{
  UnityEngine_EventSystems_EventSystem_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fd4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b87c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fd4 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(select,0,0);
  if (cVar2 != '\0') {
    return;
  }
  (__this->fields).m_nowSelec = select;
  pUVar1 = (__this->fields).m_sys;
  if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pUVar1 = (__this->fields).m_sys;
    if (select != (UnityEngine_UI_Selectable_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(select);
      if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
        (pUVar1->fields).m_FirstSelected = pUVar4;
        pUVar1 = (__this->fields).m_sys;
        if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdea0 = pcVar3;
          }
          (*DAT_1826cdea0)(pUVar1,1);
          pUVar1 = (__this->fields).m_sys;
          if ((pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) &&
             (plVar5 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar1,
                                  Method_UnityEngine_Component_GetComponent<StandaloneInputModule>__
                                 ), plVar5 != (longlong *)0x0)) {
            (**(code **)(*plVar5 + 0x2a0))(plVar5,*(undefined8 *)(*plVar5 + 0x2a8));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


