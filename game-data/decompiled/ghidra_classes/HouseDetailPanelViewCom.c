// ==== HouseDetailPanelViewCom$$get_UTitle_Transform @ 180686e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UTitle_Transform(HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f71 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f71 = '\x01';
  }
  pUVar3 = (__this->fields).m_UTitle_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180686fb8:
    return (__this->fields).m_UTitle_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_Title_UTitle_26e5228;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UTitle_Transform = pUVar3;
        goto LAB_180686fb8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UTitle_Text @ 180687020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
HouseDetailPanelViewCom__get_UTitle_Text(HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fec = '\x01';
  }
  pUVar1 = (__this->fields).m_UTitle_Text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_Title_UTitle_26e5228,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UTitle_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UTitle_Text;
}


// ==== HouseDetailPanelViewCom$$get_URentText_Transform @ 1806871c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_URentText_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fd6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fd6 = '\x01';
  }
  pUVar3 = (__this->fields).m_URentText_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180687358:
    return (__this->fields).m_URentText_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_URentText_26e6608;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_URentText_Transform = pUVar3;
        goto LAB_180687358;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_URentText_Text @ 1806873c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
HouseDetailPanelViewCom__get_URentText_Text(HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ff4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ff4 = '\x01';
  }
  pUVar1 = (__this->fields).m_URentText_Text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_URentText_26e6608,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_URentText_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_URentText_Text;
}


// ==== HouseDetailPanelViewCom$$get_UDaysRemainText_Transform @ 180687560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UDaysRemainText_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f95 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f95 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDaysRemainText_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_1806876f8:
    return (__this->fields).m_UDaysRemainText_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_UDaysRemainText_26e6600;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UDaysRemainText_Transform = pUVar3;
        goto LAB_1806876f8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UDaysRemainText_Text @ 180687760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
HouseDetailPanelViewCom__get_UDaysRemainText_Text
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27ba4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fce = '\x01';
  }
  pUVar1 = (__this->fields).m_UDaysRemainText_Text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_UDaysRemainText_26e6600,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UDaysRemainText_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UDaysRemainText_Text;
}


// ==== HouseDetailPanelViewCom$$get_URentHouseButton_Transform @ 180687900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_URentHouseButton_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f5d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f5d = '\x01';
  }
  pUVar3 = (__this->fields).m_URentHouseButton_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180687a98:
    return (__this->fields).m_URentHouseButton_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_URentHouseButton_26e4d48;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_URentHouseButton_Transform = pUVar3;
        goto LAB_180687a98;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_URentHouseButton_Button @ 180687b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
HouseDetailPanelViewCom__get_URentHouseButton_Button
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f97 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f97 = '\x01';
  }
  pUVar1 = (__this->fields).m_URentHouseButton_Button;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_URentHouseButton_26e4d48,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_URentHouseButton_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_URentHouseButton_Button;
}


// ==== HouseDetailPanelViewCom$$get_URentHouseButton_Image @ 180687ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
HouseDetailPanelViewCom__get_URentHouseButton_Image
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fd7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fd7 = '\x01';
  }
  pUVar1 = (__this->fields).m_URentHouseButton_Image;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_URentHouseButton_26e4d48,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_URentHouseButton_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_URentHouseButton_Image;
}


// ==== HouseDetailPanelViewCom$$get_UElectricalExpenses_Transform @ 180687e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UElectricalExpenses_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fcf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fcf = '\x01';
  }
  pUVar3 = (__this->fields).m_UElectricalExpenses_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180687fd8:
    return (__this->fields).m_UElectricalExpenses_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_UElectricalExpenses_26e4d60;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UElectricalExpenses_Transform = pUVar3;
        goto LAB_180687fd8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UElectricalExpenses_Text @ 180688040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
HouseDetailPanelViewCom__get_UElectricalExpenses_Text
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fad = '\x01';
  }
  pUVar1 = (__this->fields).m_UElectricalExpenses_Text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_UElectricalExpenses_26e4d60,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UElectricalExpenses_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UElectricalExpenses_Text;
}


// ==== HouseDetailPanelViewCom$$get_UElectFeetsText_Transform @ 1806881e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UElectFeetsText_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3faf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3faf = '\x01';
  }
  pUVar3 = (__this->fields).m_UElectFeetsText_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180688378:
    return (__this->fields).m_UElectFeetsText_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_UElectFeetsText_26e6680;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UElectFeetsText_Transform = pUVar3;
        goto LAB_180688378;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UElectFeetsText_Text @ 1806883e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
HouseDetailPanelViewCom__get_UElectFeetsText_Text
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fe8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fe8 = '\x01';
  }
  pUVar1 = (__this->fields).m_UElectFeetsText_Text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_UElectFeetsText_26e6680,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UElectFeetsText_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UElectFeetsText_Text;
}


// ==== HouseDetailPanelViewCom$$get_URechargeButton_Transform @ 180688580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_URechargeButton_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f84 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27c04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f84 = '\x01';
  }
  pUVar3 = (__this->fields).m_URechargeButton_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18068871e:
    return (__this->fields).m_URechargeButton_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_URechargeButton_26e5f18;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_URechargeButton_Transform = pUVar3;
        goto LAB_18068871e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_URechargeButton_Button @ 180688780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
HouseDetailPanelViewCom__get_URechargeButton_Button
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fd4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fd4 = '\x01';
  }
  pUVar1 = (__this->fields).m_URechargeButton_Button;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_URechargeButton_26e5f18,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_URechargeButton_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_URechargeButton_Button;
}


// ==== HouseDetailPanelViewCom$$get_URechargeButton_Image @ 180688930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
HouseDetailPanelViewCom__get_URechargeButton_Image
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fed = '\x01';
  }
  pUVar1 = (__this->fields).m_URechargeButton_Image;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_URechargeButton_26e5f18,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_URechargeButton_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_URechargeButton_Image;
}


// ==== HouseDetailPanelViewCom$$get_UAttValue_Transform @ 180688ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UAttValue_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f5b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f5b = '\x01';
  }
  pUVar3 = (__this->fields).m_UAttValue_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180688c7e:
    return (__this->fields).m_UAttValue_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_HouseBuff_UAttValue_26e5b30;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UAttValue_Transform = pUVar3;
        goto LAB_180688c7e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UAttValue_Text @ 180688ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
HouseDetailPanelViewCom__get_UAttValue_Text(HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f9b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f9b = '\x01';
  }
  pUVar1 = (__this->fields).m_UAttValue_Text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_HouseBuff_UAttValue_26e5b30,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UAttValue_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UAttValue_Text;
}


// ==== HouseDetailPanelViewCom$$get_UEmotionValue_Transform @ 180688e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UEmotionValue_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fa7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fa7 = '\x01';
  }
  pUVar3 = (__this->fields).m_UEmotionValue_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18068902e:
    return (__this->fields).m_UEmotionValue_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_HouseBuff_UEmotionValue_26e51c0;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UEmotionValue_Transform = pUVar3;
        goto LAB_18068902e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UEmotionValue_Text @ 180689090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
HouseDetailPanelViewCom__get_UEmotionValue_Text
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fb6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fb6 = '\x01';
  }
  pUVar1 = (__this->fields).m_UEmotionValue_Text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_HouseBuff_UEmotionValue_26e51c0,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UEmotionValue_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UEmotionValue_Text;
}


// ==== HouseDetailPanelViewCom$$get_UDCleanValue_Transform @ 180689240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UDCleanValue_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fb1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fb1 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDCleanValue_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_1806893de:
    return (__this->fields).m_UDCleanValue_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_HouseBuff_UDCleanValue_26e52b0;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UDCleanValue_Transform = pUVar3;
        goto LAB_1806893de;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UDCleanValue_Text @ 180689440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
HouseDetailPanelViewCom__get_UDCleanValue_Text(HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fac = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCleanValue_Text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_HouseBuff_UDCleanValue_26e52b0,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UDCleanValue_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UDCleanValue_Text;
}


// ==== HouseDetailPanelViewCom$$get_UHygieneValue_Transform @ 1806895f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UHygieneValue_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f7a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27bec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f7a = '\x01';
  }
  pUVar3 = (__this->fields).m_UHygieneValue_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18068978e:
    return (__this->fields).m_UHygieneValue_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_HouseBuff_UHygieneValue_26e6a78;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UHygieneValue_Transform = pUVar3;
        goto LAB_18068978e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UHygieneValue_Text @ 1806897f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
HouseDetailPanelViewCom__get_UHygieneValue_Text
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27be4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fae = '\x01';
  }
  pUVar1 = (__this->fields).m_UHygieneValue_Text;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_HouseBuff_UHygieneValue_26e6a78,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UHygieneValue_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UHygieneValue_Text;
}


// ==== HouseDetailPanelViewCom$$get_UDCloseButton_Transform @ 1806899a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UDCloseButton_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fef = '\x01';
  }
  pUVar3 = (__this->fields).m_UDCloseButton_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180689b3e:
    return (__this->fields).m_UDCloseButton_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_UDCloseButton_26e4cd0;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UDCloseButton_Transform = pUVar3;
        goto LAB_180689b3e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UDCloseButton_Button @ 180689ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
HouseDetailPanelViewCom__get_UDCloseButton_Button
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f6d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f6d = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCloseButton_Button;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_UDCloseButton_26e4cd0,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_UDCloseButton_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UDCloseButton_Button;
}


// ==== HouseDetailPanelViewCom$$get_UDCloseButton_Image @ 180689d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
HouseDetailPanelViewCom__get_UDCloseButton_Image
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fb2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fb2 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCloseButton_Image;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_HouseDetails_UDCloseButton_26e4cd0,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDCloseButton_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDCloseButton_Image;
}


// ==== HouseDetailPanelViewCom$$get_UAppliancesUse_Transform @ 180689f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UAppliancesUse_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f75 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27af8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27afc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f75 = '\x01';
  }
  pUVar3 = (__this->fields).m_UAppliancesUse_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18068a09e:
    return (__this->fields).m_UAppliancesUse_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_HouseDetails_curjiadianparent_UAppli_26e6468;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UAppliancesUse_Transform = pUVar3;
        goto LAB_18068a09e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UDChargePanel_Transform @ 18068a100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UDChargePanel_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f94 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f94 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDChargePanel_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18068a29e:
    return (__this->fields).m_UDChargePanel_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_UDChargePanel_26e6980;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UDChargePanel_Transform = pUVar3;
        goto LAB_18068a29e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UDCharge100Btn_Transform @ 18068a300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UDCharge100Btn_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fc1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fc1 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDCharge100Btn_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18068a49e:
    return (__this->fields).m_UDCharge100Btn_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_UDChargePanel_UDCharge100Btn_26e6308;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UDCharge100Btn_Transform = pUVar3;
        goto LAB_18068a49e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UDCharge100Btn_Button @ 18068a500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
HouseDetailPanelViewCom__get_UDCharge100Btn_Button
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fc9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fc9 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCharge100Btn_Button;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_UDChargePanel_UDCharge100Btn_26e6308,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_UDCharge100Btn_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UDCharge100Btn_Button;
}


// ==== HouseDetailPanelViewCom$$get_UDCharge100Btn_Image @ 18068a6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
HouseDetailPanelViewCom__get_UDCharge100Btn_Image
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f72 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f72 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCharge100Btn_Image;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_UDChargePanel_UDCharge100Btn_26e6308,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDCharge100Btn_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDCharge100Btn_Image;
}


// ==== HouseDetailPanelViewCom$$get_UDCharge200Btn_Transform @ 18068a860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UDCharge200Btn_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f62 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f62 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDCharge200Btn_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18068a9fe:
    return (__this->fields).m_UDCharge200Btn_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_UDChargePanel_UDCharge200Btn_26e68b0;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UDCharge200Btn_Transform = pUVar3;
        goto LAB_18068a9fe;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UDCharge200Btn_Button @ 18068aa60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
HouseDetailPanelViewCom__get_UDCharge200Btn_Button
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fea = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCharge200Btn_Button;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_UDChargePanel_UDCharge200Btn_26e68b0,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_UDCharge200Btn_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UDCharge200Btn_Button;
}


// ==== HouseDetailPanelViewCom$$get_UDCharge200Btn_Image @ 18068ac10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
HouseDetailPanelViewCom__get_UDCharge200Btn_Image
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ff0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ff0 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCharge200Btn_Image;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_UDChargePanel_UDCharge200Btn_26e68b0,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDCharge200Btn_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDCharge200Btn_Image;
}


// ==== HouseDetailPanelViewCom$$get_UDCharge300Btn_Transform @ 18068adc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UDCharge300Btn_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fdc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fdc = '\x01';
  }
  pUVar3 = (__this->fields).m_UDCharge300Btn_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18068af5e:
    return (__this->fields).m_UDCharge300Btn_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_UDChargePanel_UDCharge300Btn_26e6090;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UDCharge300Btn_Transform = pUVar3;
        goto LAB_18068af5e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UDCharge300Btn_Button @ 18068afc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
HouseDetailPanelViewCom__get_UDCharge300Btn_Button
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f87 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f87 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCharge300Btn_Button;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_UDChargePanel_UDCharge300Btn_26e6090,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_UDCharge300Btn_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UDCharge300Btn_Button;
}


// ==== HouseDetailPanelViewCom$$get_UDCharge300Btn_Image @ 18068b170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
HouseDetailPanelViewCom__get_UDCharge300Btn_Image
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fc5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fc5 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCharge300Btn_Image;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_UDChargePanel_UDCharge300Btn_26e6090,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDCharge300Btn_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDCharge300Btn_Image;
}


// ==== HouseDetailPanelViewCom$$get_UDCloseChargeBtn_Transform @ 18068b320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
HouseDetailPanelViewCom__get_UDCloseChargeBtn_Transform
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f93 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f93 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDCloseChargeBtn_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18068b4be:
    return (__this->fields).m_UDCloseChargeBtn_Transform;
  }
  pUVar3 = (__this->fields).uiTransform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    (__this->fields).uiTransform = pUVar3;
  }
  pUVar3 = (__this->fields).uiTransform;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    uVar5 = STR_UDChargePanel_UDCloseChargeBtn_26e6118;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,uVar5,0);
        (__this->fields).m_UDCloseChargeBtn_Transform = pUVar3;
        goto LAB_18068b4be;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HouseDetailPanelViewCom$$get_UDCloseChargeBtn_Button @ 18068b520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
HouseDetailPanelViewCom__get_UDCloseChargeBtn_Button
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fe7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fe7 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCloseChargeBtn_Button;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_UDChargePanel_UDCloseChargeBtn_26e6118,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_UDCloseChargeBtn_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UDCloseChargeBtn_Button;
}


// ==== HouseDetailPanelViewCom$$get_UDCloseChargeBtn_Image @ 18068b6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
HouseDetailPanelViewCom__get_UDCloseChargeBtn_Image
          (HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f74 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27b94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f74 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCloseChargeBtn_Image;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields).uiTransform;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      (__this->fields).uiTransform = pUVar4;
    }
    pUVar4 = (__this->fields).uiTransform;
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
    pUVar5 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_UDChargePanel_UDCloseChargeBtn_26e6118,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDCloseChargeBtn_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDCloseChargeBtn_Image;
}


// ==== HouseDetailPanelViewCom$$Awake @ 18068b880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HouseDetailPanelViewCom__Awake(HouseDetailPanelViewCom_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fe9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27af0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27af4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fe9 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
  (__this->fields).uiTransform = pUVar3;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    pSVar1 = STR_HouseDetails_Title_UTitle_26e5228;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,pSVar1,0);
        (__this->fields).m_UTitle_Transform = pUVar3;
        pUVar3 = (__this->fields).uiTransform;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
          pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                             (pUVar5,STR_HouseDetails_Title_UTitle_26e5228,
                              Method_UIFindHelper_FindDeepChild<Text>__);
          (__this->fields).m_UTitle_Text = (UnityEngine_UI_Text_o *)pUVar6;
          pUVar3 = (__this->fields).uiTransform;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            lVar4 = (*DAT_1826cda70)(pUVar3);
            pSVar1 = STR_HouseDetails_URentText_26e6608;
            if (lVar4 != 0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar2 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cbf40 = pcVar2;
              }
              lVar4 = (*DAT_1826cbf40)(lVar4);
              if (lVar4 != 0) {
                pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,pSVar1,0);
                (__this->fields).m_URentText_Transform = pUVar3;
                pUVar3 = (__this->fields).uiTransform;
                if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar2 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cda70 = pcVar2;
                  }
                  pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                     (pUVar5,STR_HouseDetails_URentText_26e6608,
                                      Method_UIFindHelper_FindDeepChild<Text>__);
                  (__this->fields).m_URentText_Text = (UnityEngine_UI_Text_o *)pUVar6;
                  pUVar3 = (__this->fields).uiTransform;
                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar2 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cda70 = pcVar2;
                    }
                    lVar4 = (*DAT_1826cda70)(pUVar3);
                    pSVar1 = STR_HouseDetails_UDaysRemainText_26e6600;
                    if (lVar4 != 0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar2 == (code *)0x0) {
                          uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826cbf40 = pcVar2;
                      }
                      lVar4 = (*DAT_1826cbf40)(lVar4);
                      if (lVar4 != 0) {
                        pUVar3 = (UnityEngine_Transform_o *)
                                 UnityEngine_Transform__Find(lVar4,pSVar1,0);
                        (__this->fields).m_UDaysRemainText_Transform = pUVar3;
                        pUVar3 = (__this->fields).uiTransform;
                        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()"
                                                          );
                            if (pcVar2 == (code *)0x0) {
                              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar7,0);
                            }
                            DAT_1826cda70 = pcVar2;
                          }
                          pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
                          pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                             (pUVar5,STR_HouseDetails_UDaysRemainText_26e6600,
                                              Method_UIFindHelper_FindDeepChild<Text>__);
                          (__this->fields).m_UDaysRemainText_Text = (UnityEngine_UI_Text_o *)pUVar6;
                          pUVar3 = (__this->fields).uiTransform;
                          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar2 == (code *)0x0) {
                                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar7,0);
                              }
                              DAT_1826cda70 = pcVar2;
                            }
                            lVar4 = (*DAT_1826cda70)(pUVar3);
                            pSVar1 = STR_HouseDetails_URentHouseButton_26e4d48;
                            if (lVar4 != 0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar2 == (code *)0x0) {
                                  uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar7,0);
                                }
                                DAT_1826cbf40 = pcVar2;
                              }
                              lVar4 = (*DAT_1826cbf40)(lVar4);
                              if (lVar4 != 0) {
                                pUVar3 = (UnityEngine_Transform_o *)
                                         UnityEngine_Transform__Find(lVar4,pSVar1,0);
                                (__this->fields).m_URentHouseButton_Transform = pUVar3;
                                pUVar3 = (__this->fields).uiTransform;
                                if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                  if (DAT_1826cda70 == (code *)0x0) {
                                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                    if (pcVar2 == (code *)0x0) {
                                      uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar7,0);
                                    }
                                    DAT_1826cda70 = pcVar2;
                                  }
                                  pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                     (pUVar5,
                                                  STR_HouseDetails_URentHouseButton_26e4d48,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                  (__this->fields).m_URentHouseButton_Button =
                                       (UnityEngine_UI_Button_o *)pUVar6;
                                  pUVar3 = (__this->fields).uiTransform;
                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                    if (DAT_1826cda70 == (code *)0x0) {
                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                      if (pcVar2 == (code *)0x0) {
                                        uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar7,0);
                                      }
                                      DAT_1826cda70 = pcVar2;
                                    }
                                    pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
                                    pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                       (pUVar5,
                                                  STR_HouseDetails_URentHouseButton_26e4d48,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                    (__this->fields).m_URentHouseButton_Image =
                                         (UnityEngine_UI_Image_o *)pUVar6;
                                    pUVar3 = (__this->fields).uiTransform;
                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar2 == (code *)0x0) {
                                          uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar7,0);
                                        }
                                        DAT_1826cda70 = pcVar2;
                                      }
                                      lVar4 = (*DAT_1826cda70)(pUVar3);
                                      pSVar1 = STR_HouseDetails_UElectricalExpenses_26e4d60;
                                      if (lVar4 != 0) {
                                        if (DAT_1826cbf40 == (code *)0x0) {
                                          pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                          if (pcVar2 == (code *)0x0) {
                                            uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar7,0);
                                          }
                                          DAT_1826cbf40 = pcVar2;
                                        }
                                        lVar4 = (*DAT_1826cbf40)(lVar4);
                                        if (lVar4 != 0) {
                                          pUVar3 = (UnityEngine_Transform_o *)
                                                   UnityEngine_Transform__Find(lVar4,pSVar1,0);
                                          (__this->fields).m_UElectricalExpenses_Transform = pUVar3;
                                          pUVar3 = (__this->fields).uiTransform;
                                          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                            if (DAT_1826cda70 == (code *)0x0) {
                                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                              if (pcVar2 == (code *)0x0) {
                                                uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar7,0);
                                              }
                                              DAT_1826cda70 = pcVar2;
                                            }
                                            pUVar5 = (UnityEngine_GameObject_o *)
                                                     (*DAT_1826cda70)(pUVar3);
                                            pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                               (pUVar5,
                                                  STR_HouseDetails_UElectricalExpenses_26e4d60,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                            (__this->fields).m_UElectricalExpenses_Text =
                                                 (UnityEngine_UI_Text_o *)pUVar6;
                                            pUVar3 = (__this->fields).uiTransform;
                                            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar2 == (code *)0x0) {
                                                  uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                }
                                                DAT_1826cda70 = pcVar2;
                                              }
                                              lVar4 = (*DAT_1826cda70)(pUVar3);
                                              pSVar1 = STR_HouseDetails_UElectFeetsText_26e6680;
                                              if (lVar4 != 0) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                }
                                                lVar4 = (*DAT_1826cbf40)(lVar4);
                                                if (lVar4 != 0) {
                                                  pUVar3 = (UnityEngine_Transform_o *)
                                                           UnityEngine_Transform__Find
                                                                     (lVar4,pSVar1,0);
                                                  (__this->fields).m_UElectFeetsText_Transform =
                                                       pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_HouseDetails_UElectFeetsText_26e6680,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UElectFeetsText_Text =
                                                       (UnityEngine_UI_Text_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = STR_HouseDetails_URechargeButton_26e5f18;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_URechargeButton_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_HouseDetails_URechargeButton_26e5f18,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                                  (__this->fields).m_URechargeButton_Button =
                                                       (UnityEngine_UI_Button_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_HouseDetails_URechargeButton_26e5f18,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_URechargeButton_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_HouseDetails_HouseBuff_UAttValue_26e5b30;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UAttValue_Transform = pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_HouseDetails_HouseBuff_UAttValue_26e5b30,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UAttValue_Text =
                                                       (UnityEngine_UI_Text_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_HouseDetails_HouseBuff_UEmotionValue_26e51c0;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UEmotionValue_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_HouseDetails_HouseBuff_UEmotionValue_26e51c0,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UEmotionValue_Text =
                                                       (UnityEngine_UI_Text_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_HouseDetails_HouseBuff_UDCleanValue_26e52b0;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UDCleanValue_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_HouseDetails_HouseBuff_UDCleanValue_26e52b0,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UDCleanValue_Text =
                                                       (UnityEngine_UI_Text_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_HouseDetails_HouseBuff_UHygieneValue_26e6a78;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UHygieneValue_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_HouseDetails_HouseBuff_UHygieneValue_26e6a78,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UHygieneValue_Text =
                                                       (UnityEngine_UI_Text_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = STR_HouseDetails_UDCloseButton_26e4cd0;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UDCloseButton_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_HouseDetails_UDCloseButton_26e4cd0,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                                  (__this->fields).m_UDCloseButton_Button =
                                                       (UnityEngine_UI_Button_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_HouseDetails_UDCloseButton_26e4cd0,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDCloseButton_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  uVar7 = 
                                                  STR_HouseDetails_curjiadianparent_UAppli_26e6468;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,uVar7,0);
                                                    (__this->fields).m_UAppliancesUse_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  uVar7 = STR_UDChargePanel_26e6980;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,uVar7,0);
                                                    (__this->fields).m_UDChargePanel_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = STR_UDChargePanel_UDCharge100Btn_26e6308;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UDCharge100Btn_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UDChargePanel_UDCharge100Btn_26e6308,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                                  (__this->fields).m_UDCharge100Btn_Button =
                                                       (UnityEngine_UI_Button_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UDChargePanel_UDCharge100Btn_26e6308,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDCharge100Btn_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = STR_UDChargePanel_UDCharge200Btn_26e68b0;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UDCharge200Btn_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UDChargePanel_UDCharge200Btn_26e68b0,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                                  (__this->fields).m_UDCharge200Btn_Button =
                                                       (UnityEngine_UI_Button_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UDChargePanel_UDCharge200Btn_26e68b0,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDCharge200Btn_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = STR_UDChargePanel_UDCharge300Btn_26e6090;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UDCharge300Btn_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UDChargePanel_UDCharge300Btn_26e6090,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                                  (__this->fields).m_UDCharge300Btn_Button =
                                                       (UnityEngine_UI_Button_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UDChargePanel_UDCharge300Btn_26e6090,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDCharge300Btn_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_UDChargePanel_UDCloseChargeBtn_26e6118;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UDCloseChargeBtn_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UDChargePanel_UDCloseChargeBtn_26e6118,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                                  (__this->fields).m_UDCloseChargeBtn_Button =
                                                       (UnityEngine_UI_Button_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UDChargePanel_UDCloseChargeBtn_26e6118,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDCloseChargeBtn_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


