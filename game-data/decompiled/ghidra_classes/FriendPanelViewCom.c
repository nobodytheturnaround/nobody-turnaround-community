// ==== FriendPanelViewCom$$get_UIcon_Transform @ 18077c1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UIcon_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4536 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2452c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4536 = '\x01';
  }
  pUVar3 = (__this->fields).m_UIcon_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077c368:
    return (__this->fields).m_UIcon_Transform;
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
    uVar5 = STR_Image_UIcon_2725f38;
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
        (__this->fields).m_UIcon_Transform = pUVar3;
        goto LAB_18077c368;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UIcon_Image @ 18077c3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
FriendPanelViewCom__get_UIcon_Image(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c44cc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24524 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44cc = '\x01';
  }
  pUVar1 = (__this->fields).m_UIcon_Image;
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
                       (_target,STR_Image_UIcon_2725f38,Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UIcon_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UIcon_Image;
}


// ==== FriendPanelViewCom$$get_UName_Transform @ 18077c570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UName_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44f1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2454c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44f1 = '\x01';
  }
  pUVar3 = (__this->fields).m_UName_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077c708:
    return (__this->fields).m_UName_Transform;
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
    uVar5 = STR_Image_UName_27264b0;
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
        (__this->fields).m_UName_Transform = pUVar3;
        goto LAB_18077c708;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UName_Text @ 18077c770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
FriendPanelViewCom__get_UName_Text(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c44d2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24544 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44d2 = '\x01';
  }
  pUVar1 = (__this->fields).m_UName_Text;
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
                       (_target,STR_Image_UName_27264b0,Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UName_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UName_Text;
}


// ==== FriendPanelViewCom$$get_UShip_Transform @ 18077c910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UShip_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4534 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4534 = '\x01';
  }
  pUVar3 = (__this->fields).m_UShip_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077caa8:
    return (__this->fields).m_UShip_Transform;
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
    uVar5 = STR_Image_UShip_2724e98;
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
        (__this->fields).m_UShip_Transform = pUVar3;
        goto LAB_18077caa8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UShip_Text @ 18077cb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
FriendPanelViewCom__get_UShip_Text(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4475 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4475 = '\x01';
  }
  pUVar1 = (__this->fields).m_UShip_Text;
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
                       (_target,STR_Image_UShip_2724e98,Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UShip_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UShip_Text;
}


// ==== FriendPanelViewCom$$get_UDetail_Transform @ 18077ccb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UDetail_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4552 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24504 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4552 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDetail_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077ce48:
    return (__this->fields).m_UDetail_Transform;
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
    uVar5 = STR_Image_UDetail_2725180;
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
        (__this->fields).m_UDetail_Transform = pUVar3;
        goto LAB_18077ce48;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UDetail_Text @ 18077ceb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
FriendPanelViewCom__get_UDetail_Text(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4546 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4546 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDetail_Text;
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
                       (_target,STR_Image_UDetail_2725180,Method_UIFindHelper_FindDeepChild<Text>__)
    ;
    (__this->fields).m_UDetail_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UDetail_Text;
}


// ==== FriendPanelViewCom$$get_UReleation_Transform @ 18077d050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UReleation_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c455e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c455e = '\x01';
  }
  pUVar3 = (__this->fields).m_UReleation_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077d1e8:
    return (__this->fields).m_UReleation_Transform;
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
    uVar5 = STR_Image_UReleation_2725a40;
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
        (__this->fields).m_UReleation_Transform = pUVar3;
        goto LAB_18077d1e8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UReleation_Text @ 18077d250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
FriendPanelViewCom__get_UReleation_Text(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c44aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44aa = '\x01';
  }
  pUVar1 = (__this->fields).m_UReleation_Text;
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
                       (_target,STR_Image_UReleation_2725a40,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UReleation_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UReleation_Text;
}


// ==== FriendPanelViewCom$$get_UTanBan_Transform @ 18077d3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UTanBan_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4476 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4476 = '\x01';
  }
  pUVar3 = (__this->fields).m_UTanBan_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077d588:
    return (__this->fields).m_UTanBan_Transform;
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
    uVar5 = STR_Image_UTanBan_2725d08;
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
        (__this->fields).m_UTanBan_Transform = pUVar3;
        goto LAB_18077d588;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UTanBan_Text @ 18077d5f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
FriendPanelViewCom__get_UTanBan_Text(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c44b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44b2 = '\x01';
  }
  pUVar1 = (__this->fields).m_UTanBan_Text;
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
                       (_target,STR_Image_UTanBan_2725d08,Method_UIFindHelper_FindDeepChild<Text>__)
    ;
    (__this->fields).m_UTanBan_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UTanBan_Text;
}


// ==== FriendPanelViewCom$$get_UDCloseAct_Transform @ 18077d790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UDCloseAct_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c450c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c450c = '\x01';
  }
  pUVar3 = (__this->fields).m_UDCloseAct_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077d928:
    return (__this->fields).m_UDCloseAct_Transform;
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
    uVar5 = STR_Image_UDCloseAct_2725a78;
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
        (__this->fields).m_UDCloseAct_Transform = pUVar3;
        goto LAB_18077d928;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UDCloseAct_Text @ 18077d990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
FriendPanelViewCom__get_UDCloseAct_Text(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4505 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4505 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCloseAct_Text;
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
                       (_target,STR_Image_UDCloseAct_2725a78,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UDCloseAct_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UDCloseAct_Text;
}


// ==== FriendPanelViewCom$$get_ULabelDesic_Transform @ 18077db40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_ULabelDesic_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c447c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2453c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c447c = '\x01';
  }
  pUVar3 = (__this->fields).m_ULabelDesic_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077dcde:
    return (__this->fields).m_ULabelDesic_Transform;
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
    uVar5 = STR_Image_ULabelDesic_2726390;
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
        (__this->fields).m_ULabelDesic_Transform = pUVar3;
        goto LAB_18077dcde;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_ULabelDesic_Text @ 18077dd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
FriendPanelViewCom__get_ULabelDesic_Text(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c453d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c453d = '\x01';
  }
  pUVar1 = (__this->fields).m_ULabelDesic_Text;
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
                       (_target,STR_Image_ULabelDesic_2726390,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_ULabelDesic_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_ULabelDesic_Text;
}


// ==== FriendPanelViewCom$$get_UAction_Transform @ 18077def0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UAction_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44f9 = '\x01';
  }
  pUVar3 = (__this->fields).m_UAction_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077e08e:
    return (__this->fields).m_UAction_Transform;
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
    uVar5 = STR_Image_UAction_2726338;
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
        (__this->fields).m_UAction_Transform = pUVar3;
        goto LAB_18077e08e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UBarGz_Transform @ 18077e0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UBarGz_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44de == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44de = '\x01';
  }
  pUVar3 = (__this->fields).m_UBarGz_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077e28e:
    return (__this->fields).m_UBarGz_Transform;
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
    uVar5 = STR_Image_UAction_QMHD_UBarGz_2726060;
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
        (__this->fields).m_UBarGz_Transform = pUVar3;
        goto LAB_18077e28e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UDays_Transform @ 18077e2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UDays_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4477 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4477 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDays_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077e48e:
    return (__this->fields).m_UDays_Transform;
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
    uVar5 = STR_Image_UAction_UDays_27257f0;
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
        (__this->fields).m_UDays_Transform = pUVar3;
        goto LAB_18077e48e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UDays_Text @ 18077e4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
FriendPanelViewCom__get_UDays_Text(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c44f0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44f0 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDays_Text;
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
                       (_target,STR_Image_UAction_UDays_27257f0,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UDays_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UDays_Text;
}


// ==== FriendPanelViewCom$$get_UQMHug_Transform @ 18077e6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UQMHug_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44c8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44c8 = '\x01';
  }
  pUVar3 = (__this->fields).m_UQMHug_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077e83e:
    return (__this->fields).m_UQMHug_Transform;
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
    uVar5 = STR_Image_UAction_UQMHug_2725678;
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
        (__this->fields).m_UQMHug_Transform = pUVar3;
        goto LAB_18077e83e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UQMHug_Image @ 18077e8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
FriendPanelViewCom__get_UQMHug_Image(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c44ad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2455c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ad = '\x01';
  }
  pUVar1 = (__this->fields).m_UQMHug_Image;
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
                       (_target,STR_Image_UAction_UQMHug_2725678,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UQMHug_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UQMHug_Image;
}


// ==== FriendPanelViewCom$$get_UQMHug_CanvasGroup @ 18077ea50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
FriendPanelViewCom__get_UQMHug_CanvasGroup(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24554 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ac = '\x01';
  }
  pUVar1 = (__this->fields).m_UQMHug_CanvasGroup;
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
                       (_target,STR_Image_UAction_UQMHug_2725678,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UQMHug_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UQMHug_CanvasGroup;
}


// ==== FriendPanelViewCom$$get_UQMJgg_Transform @ 18077ec00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UQMJgg_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c453e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2457c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c453e = '\x01';
  }
  pUVar3 = (__this->fields).m_UQMJgg_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077ed9e:
    return (__this->fields).m_UQMJgg_Transform;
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
    uVar5 = STR_Image_UAction_UQMJgg_2724f60;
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
        (__this->fields).m_UQMJgg_Transform = pUVar3;
        goto LAB_18077ed9e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UQMJgg_Image @ 18077ee00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
FriendPanelViewCom__get_UQMJgg_Image(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4522 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24574 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4522 = '\x01';
  }
  pUVar1 = (__this->fields).m_UQMJgg_Image;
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
                       (_target,STR_Image_UAction_UQMJgg_2724f60,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UQMJgg_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UQMJgg_Image;
}


// ==== FriendPanelViewCom$$get_UQMJgg_CanvasGroup @ 18077efb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
FriendPanelViewCom__get_UQMJgg_CanvasGroup(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4513 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2456c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4513 = '\x01';
  }
  pUVar1 = (__this->fields).m_UQMJgg_CanvasGroup;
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
                       (_target,STR_Image_UAction_UQMJgg_2724f60,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UQMJgg_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UQMJgg_CanvasGroup;
}


// ==== FriendPanelViewCom$$get_UQMKiss_Transform @ 18077f160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UQMKiss_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4553 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4553 = '\x01';
  }
  pUVar3 = (__this->fields).m_UQMKiss_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077f2fe:
    return (__this->fields).m_UQMKiss_Transform;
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
    uVar5 = STR_Image_UAction_UQMKiss_27257d8;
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
        (__this->fields).m_UQMKiss_Transform = pUVar3;
        goto LAB_18077f2fe;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UQMKiss_Image @ 18077f360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
FriendPanelViewCom__get_UQMKiss_Image(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c44f4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2458c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44f4 = '\x01';
  }
  pUVar1 = (__this->fields).m_UQMKiss_Image;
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
                       (_target,STR_Image_UAction_UQMKiss_27257d8,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UQMKiss_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UQMKiss_Image;
}


// ==== FriendPanelViewCom$$get_UQMKiss_CanvasGroup @ 18077f510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
FriendPanelViewCom__get_UQMKiss_CanvasGroup(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44e5 = '\x01';
  }
  pUVar1 = (__this->fields).m_UQMKiss_CanvasGroup;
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
                       (_target,STR_Image_UAction_UQMKiss_27257d8,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UQMKiss_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UQMKiss_CanvasGroup;
}


// ==== FriendPanelViewCom$$get_UQMZJ_Transform @ 18077f6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UQMZJ_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c454e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c454e = '\x01';
  }
  pUVar3 = (__this->fields).m_UQMZJ_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077f85e:
    return (__this->fields).m_UQMZJ_Transform;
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
    uVar5 = STR_Image_UAction_UQMZJ_2726310;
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
        (__this->fields).m_UQMZJ_Transform = pUVar3;
        goto LAB_18077f85e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UQMZJ_Image @ 18077f8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
FriendPanelViewCom__get_UQMZJ_Image(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c451d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c451d = '\x01';
  }
  pUVar1 = (__this->fields).m_UQMZJ_Image;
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
                       (_target,STR_Image_UAction_UQMZJ_2726310,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UQMZJ_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UQMZJ_Image;
}


// ==== FriendPanelViewCom$$get_UQMZJ_CanvasGroup @ 18077fa70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
FriendPanelViewCom__get_UQMZJ_CanvasGroup(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4543 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2459c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4543 = '\x01';
  }
  pUVar1 = (__this->fields).m_UQMZJ_CanvasGroup;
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
                       (_target,STR_Image_UAction_UQMZJ_2726310,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UQMZJ_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UQMZJ_CanvasGroup;
}


// ==== FriendPanelViewCom$$get_UFSButton_Transform @ 18077fc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UFSButton_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4549 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2451c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4549 = '\x01';
  }
  pUVar3 = (__this->fields).m_UFSButton_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18077fdbe:
    return (__this->fields).m_UFSButton_Transform;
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
    uVar5 = STR_Image_UFSButton_27257a8;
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
        (__this->fields).m_UFSButton_Transform = pUVar3;
        goto LAB_18077fdbe;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UFSButton_Button @ 18077fe20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
FriendPanelViewCom__get_UFSButton_Button(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c44ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2450c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ed = '\x01';
  }
  pUVar1 = (__this->fields).m_UFSButton_Button;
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
                       (_target,STR_Image_UFSButton_27257a8,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_UFSButton_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UFSButton_Button;
}


// ==== FriendPanelViewCom$$get_UFSButton_Image @ 18077ffd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
FriendPanelViewCom__get_UFSButton_Image(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c447b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c447b = '\x01';
  }
  pUVar1 = (__this->fields).m_UFSButton_Image;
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
                       (_target,STR_Image_UFSButton_27257a8,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UFSButton_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UFSButton_Image;
}


// ==== FriendPanelViewCom$$get_UDCloseBtn_Transform @ 180780180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
FriendPanelViewCom__get_UDCloseBtn_Transform(FriendPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c448b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c448b = '\x01';
  }
  pUVar3 = (__this->fields).m_UDCloseBtn_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18078031e:
    return (__this->fields).m_UDCloseBtn_Transform;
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
    uVar5 = STR_UDCloseBtn_26eaa78;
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
        (__this->fields).m_UDCloseBtn_Transform = pUVar3;
        goto LAB_18078031e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanelViewCom$$get_UDCloseBtn_Button @ 180780380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
FriendPanelViewCom__get_UDCloseBtn_Button(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4561 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4561 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCloseBtn_Button;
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
                       (_target,STR_UDCloseBtn_26eaa78,Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_UDCloseBtn_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UDCloseBtn_Button;
}


// ==== FriendPanelViewCom$$get_UDCloseBtn_Image @ 180780530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
FriendPanelViewCom__get_UDCloseBtn_Image(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4506 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4506 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDCloseBtn_Image;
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
                       (_target,STR_UDCloseBtn_26eaa78,Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDCloseBtn_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDCloseBtn_Image;
}


// ==== FriendPanelViewCom$$Awake @ 1807806e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendPanelViewCom__Awake(FriendPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4510 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x244ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4510 = '\x01';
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
    pSVar1 = STR_Image_UIcon_2725f38;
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
        (__this->fields).m_UIcon_Transform = pUVar3;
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
                             (pUVar5,STR_Image_UIcon_2725f38,
                              Method_UIFindHelper_FindDeepChild<Image>__);
          (__this->fields).m_UIcon_Image = (UnityEngine_UI_Image_o *)pUVar6;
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
            pSVar1 = STR_Image_UName_27264b0;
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
                (__this->fields).m_UName_Transform = pUVar3;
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
                                     (pUVar5,STR_Image_UName_27264b0,
                                      Method_UIFindHelper_FindDeepChild<Text>__);
                  (__this->fields).m_UName_Text = (UnityEngine_UI_Text_o *)pUVar6;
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
                    pSVar1 = STR_Image_UShip_2724e98;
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
                        (__this->fields).m_UShip_Transform = pUVar3;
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
                                             (pUVar5,STR_Image_UShip_2724e98,
                                              Method_UIFindHelper_FindDeepChild<Text>__);
                          (__this->fields).m_UShip_Text = (UnityEngine_UI_Text_o *)pUVar6;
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
                            pSVar1 = STR_Image_UDetail_2725180;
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
                                (__this->fields).m_UDetail_Transform = pUVar3;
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
                                                     (pUVar5,STR_Image_UDetail_2725180,
                                                      Method_UIFindHelper_FindDeepChild<Text>__);
                                  (__this->fields).m_UDetail_Text = (UnityEngine_UI_Text_o *)pUVar6;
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
                                    pSVar1 = STR_Image_UReleation_2725a40;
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
                                        (__this->fields).m_UReleation_Transform = pUVar3;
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
                                                             (pUVar5,STR_Image_UReleation_2725a40,
                                                                                                                            
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                          (__this->fields).m_UReleation_Text =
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
                                            pSVar1 = STR_Image_UTanBan_2725d08;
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
                                                         UnityEngine_Transform__Find(lVar4,pSVar1,0)
                                                ;
                                                (__this->fields).m_UTanBan_Transform = pUVar3;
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
                                                  STR_Image_UTanBan_2725d08,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UTanBan_Text =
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
                                                  pSVar1 = STR_Image_UDCloseAct_2725a78;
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
                                                    (__this->fields).m_UDCloseAct_Transform = pUVar3
                                                    ;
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
                                                  STR_Image_UDCloseAct_2725a78,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UDCloseAct_Text =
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
                                                  pSVar1 = STR_Image_ULabelDesic_2726390;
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
                                                    (__this->fields).m_ULabelDesic_Transform =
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
                                                  STR_Image_ULabelDesic_2726390,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_ULabelDesic_Text =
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
                                                  uVar7 = STR_Image_UAction_2726338;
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
                                                    (__this->fields).m_UAction_Transform = pUVar3;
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
                                                  uVar7 = STR_Image_UAction_QMHD_UBarGz_2726060;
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
                                                    (__this->fields).m_UBarGz_Transform = pUVar3;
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
                                                  pSVar1 = STR_Image_UAction_UDays_27257f0;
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
                                                    (__this->fields).m_UDays_Transform = pUVar3;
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
                                                  STR_Image_UAction_UDays_27257f0,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UDays_Text =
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
                                                  pSVar1 = STR_Image_UAction_UQMHug_2725678;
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
                                                    (__this->fields).m_UQMHug_Transform = pUVar3;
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
                                                  STR_Image_UAction_UQMHug_2725678,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UQMHug_Image =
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
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_Image_UAction_UQMHug_2725678,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UQMHug_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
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
                                                  pSVar1 = STR_Image_UAction_UQMJgg_2724f60;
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
                                                    (__this->fields).m_UQMJgg_Transform = pUVar3;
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
                                                  STR_Image_UAction_UQMJgg_2724f60,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UQMJgg_Image =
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
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_Image_UAction_UQMJgg_2724f60,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UQMJgg_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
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
                                                  pSVar1 = STR_Image_UAction_UQMKiss_27257d8;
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
                                                    (__this->fields).m_UQMKiss_Transform = pUVar3;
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
                                                  STR_Image_UAction_UQMKiss_27257d8,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UQMKiss_Image =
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
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_Image_UAction_UQMKiss_27257d8,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UQMKiss_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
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
                                                  pSVar1 = STR_Image_UAction_UQMZJ_2726310;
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
                                                    (__this->fields).m_UQMZJ_Transform = pUVar3;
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
                                                  STR_Image_UAction_UQMZJ_2726310,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UQMZJ_Image =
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
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_Image_UAction_UQMZJ_2726310,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UQMZJ_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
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
                                                  pSVar1 = STR_Image_UFSButton_27257a8;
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
                                                    (__this->fields).m_UFSButton_Transform = pUVar3;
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
                                                  STR_Image_UFSButton_27257a8,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                                  (__this->fields).m_UFSButton_Button =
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
                                                  STR_Image_UFSButton_27257a8,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UFSButton_Image =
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
                                                  pSVar1 = STR_UDCloseBtn_26eaa78;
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
                                                    (__this->fields).m_UDCloseBtn_Transform = pUVar3
                                                    ;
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
                                                                     (pUVar5,STR_UDCloseBtn_26eaa78,
                                                                                                                                            
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                                  (__this->fields).m_UDCloseBtn_Button =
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
                                                                     (pUVar5,STR_UDCloseBtn_26eaa78,
                                                                                                                                            
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDCloseBtn_Image =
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


