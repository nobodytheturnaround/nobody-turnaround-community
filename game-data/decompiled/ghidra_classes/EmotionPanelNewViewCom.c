// ==== EmotionPanelNewViewCom$$get_UEmotionSlider_Transform @ 180aa78f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UEmotionSlider_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d044 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58b8 = '\x01';
  }
  pUVar3 = (__this->fields).m_UEmotionSlider_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aa7a88:
    return (__this->fields).m_UEmotionSlider_Transform;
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
    uVar5 = STR_bg_ProgressBar_UEmotionSlider_272b110;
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
        (__this->fields).m_UEmotionSlider_Transform = pUVar3;
        goto LAB_180aa7a88;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UEmotionSlider_Image @ 180aa7af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UEmotionSlider_Image
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c591e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d03c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c591e = '\x01';
  }
  pUVar1 = (__this->fields).m_UEmotionSlider_Image;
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
                       (_target,STR_bg_ProgressBar_UEmotionSlider_272b110,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UEmotionSlider_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UEmotionSlider_Image;
}


// ==== EmotionPanelNewViewCom$$get_URedEmotion_Transform @ 180aa7c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_URedEmotion_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d23c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58a6 = '\x01';
  }
  pUVar3 = (__this->fields).m_URedEmotion_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aa7e28:
    return (__this->fields).m_URedEmotion_Transform;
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
    uVar5 = STR_bg_URedEmotion_272b198;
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
        (__this->fields).m_URedEmotion_Transform = pUVar3;
        goto LAB_180aa7e28;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_URedEmotion_Image @ 180aa7e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_URedEmotion_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5966 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d230 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d234 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5966 = '\x01';
  }
  pUVar1 = (__this->fields).m_URedEmotion_Image;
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
                       (_target,STR_bg_URedEmotion_272b198,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_URedEmotion_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_URedEmotion_Image;
}


// ==== EmotionPanelNewViewCom$$get_URedEmotion_CanvasGroup @ 180aa8030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_URedEmotion_CanvasGroup
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c591b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d228 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d22c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c591b = '\x01';
  }
  pUVar1 = (__this->fields).m_URedEmotion_CanvasGroup;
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
                       (_target,STR_bg_URedEmotion_272b198,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_URedEmotion_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_URedEmotion_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UDRedColor_Transform @ 180aa81d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UDRedColor_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5923 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5923 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDRedColor_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aa8368:
    return (__this->fields).m_UDRedColor_Transform;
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
    uVar5 = STR_bg_URedEmotion_UDRedColor_272adf8;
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
        (__this->fields).m_UDRedColor_Transform = pUVar3;
        goto LAB_180aa8368;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UDRedColor_Image @ 180aa83d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UDRedColor_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58b0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58b0 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDRedColor_Image;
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
                       (_target,STR_bg_URedEmotion_UDRedColor_272adf8,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDRedColor_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDRedColor_Image;
}


// ==== EmotionPanelNewViewCom$$get_URedMaxValue_Transform @ 180aa8570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_URedMaxValue_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58e1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d24c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58e1 = '\x01';
  }
  pUVar3 = (__this->fields).m_URedMaxValue_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aa8708:
    return (__this->fields).m_URedMaxValue_Transform;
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
    uVar5 = STR_bg_URedEmotion_Image1__1__URedMaxVal_272b8b0;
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
        (__this->fields).m_URedMaxValue_Transform = pUVar3;
        goto LAB_180aa8708;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_URedMaxValue_Text @ 180aa8770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_URedMaxValue_Text(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58ef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d240 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d244 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ef = '\x01';
  }
  pUVar1 = (__this->fields).m_URedMaxValue_Text;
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
                       (_target,STR_bg_URedEmotion_Image1__1__URedMaxVal_272b8b0,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_URedMaxValue_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_URedMaxValue_Text;
}


// ==== EmotionPanelNewViewCom$$get_URedDesc_Transform @ 180aa8910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_URedDesc_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5928 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d224 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5928 = '\x01';
  }
  pUVar3 = (__this->fields).m_URedDesc_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aa8aa8:
    return (__this->fields).m_URedDesc_Transform;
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
    uVar5 = STR_bg_URedEmotion_Image1__1__Number__1__272b0e8;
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
        (__this->fields).m_URedDesc_Transform = pUVar3;
        goto LAB_180aa8aa8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_URedDesc_Text @ 180aa8b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_URedDesc_Text(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d218 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d21c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58a3 = '\x01';
  }
  pUVar1 = (__this->fields).m_URedDesc_Text;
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
                       (_target,STR_bg_URedEmotion_Image1__1__Number__1__272b0e8,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_URedDesc_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_URedDesc_Text;
}


// ==== EmotionPanelNewViewCom$$get_UYelloEmotion_Transform @ 180aa8cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UYelloEmotion_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5922 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d284 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5922 = '\x01';
  }
  pUVar3 = (__this->fields).m_UYelloEmotion_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aa8e48:
    return (__this->fields).m_UYelloEmotion_Transform;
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
    uVar5 = STR_bg_UYelloEmotion_272b438;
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
        (__this->fields).m_UYelloEmotion_Transform = pUVar3;
        goto LAB_180aa8e48;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UYelloEmotion_Image @ 180aa8eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UYelloEmotion_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d278 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d27c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58d5 = '\x01';
  }
  pUVar1 = (__this->fields).m_UYelloEmotion_Image;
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
                       (_target,STR_bg_UYelloEmotion_272b438,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UYelloEmotion_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UYelloEmotion_Image;
}


// ==== EmotionPanelNewViewCom$$get_UYelloEmotion_CanvasGroup @ 180aa9050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UYelloEmotion_CanvasGroup
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5937 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d274 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5937 = '\x01';
  }
  pUVar1 = (__this->fields).m_UYelloEmotion_CanvasGroup;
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
                       (_target,STR_bg_UYelloEmotion_272b438,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UYelloEmotion_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UYelloEmotion_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UDYelloColor_Transform @ 180aa9200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UDYelloColor_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58c1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cffc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58c1 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDYelloColor_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aa939e:
    return (__this->fields).m_UDYelloColor_Transform;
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
    uVar5 = STR_bg_UYelloEmotion_UDYelloColor_272ae00;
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
        (__this->fields).m_UDYelloColor_Transform = pUVar3;
        goto LAB_180aa939e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UDYelloColor_Image @ 180aa9400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UDYelloColor_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cff4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58cb = '\x01';
  }
  pUVar1 = (__this->fields).m_UDYelloColor_Image;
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
                       (_target,STR_bg_UYelloEmotion_UDYelloColor_272ae00,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDYelloColor_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDYelloColor_Image;
}


// ==== EmotionPanelNewViewCom$$get_UYelloMaxValue_Transform @ 180aa95b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UYelloMaxValue_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5938 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5938 = '\x01';
  }
  pUVar3 = (__this->fields).m_UYelloMaxValue_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aa974e:
    return (__this->fields).m_UYelloMaxValue_Transform;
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
    uVar5 = STR_bg_UYelloEmotion_Image1__2__UYelloMa_272b720;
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
        (__this->fields).m_UYelloMaxValue_Transform = pUVar3;
        goto LAB_180aa974e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UYelloMaxValue_Text @ 180aa97b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_UYelloMaxValue_Text(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c596e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d28c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c596e = '\x01';
  }
  pUVar1 = (__this->fields).m_UYelloMaxValue_Text;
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
                       (_target,STR_bg_UYelloEmotion_Image1__2__UYelloMa_272b720,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UYelloMaxValue_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UYelloMaxValue_Text;
}


// ==== EmotionPanelNewViewCom$$get_UYelloDesc_Transform @ 180aa9960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UYelloDesc_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58d1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d26c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58d1 = '\x01';
  }
  pUVar3 = (__this->fields).m_UYelloDesc_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aa9afe:
    return (__this->fields).m_UYelloDesc_Transform;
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
    uVar5 = STR_bg_UYelloEmotion_Image1__2__Number___272b1c8;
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
        (__this->fields).m_UYelloDesc_Transform = pUVar3;
        goto LAB_180aa9afe;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UYelloDesc_Text @ 180aa9b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_UYelloDesc_Text(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c595d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d264 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c595d = '\x01';
  }
  pUVar1 = (__this->fields).m_UYelloDesc_Text;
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
                       (_target,STR_bg_UYelloEmotion_Image1__2__Number___272b1c8,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UYelloDesc_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UYelloDesc_Text;
}


// ==== EmotionPanelNewViewCom$$get_UGaryEmotion_Transform @ 180aa9d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UGaryEmotion_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58a5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d07c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58a5 = '\x01';
  }
  pUVar3 = (__this->fields).m_UGaryEmotion_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aa9eae:
    return (__this->fields).m_UGaryEmotion_Transform;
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
    uVar5 = STR_bg_UGaryEmotion_272b480;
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
        (__this->fields).m_UGaryEmotion_Transform = pUVar3;
        goto LAB_180aa9eae;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UGaryEmotion_Image @ 180aa9f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UGaryEmotion_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d074 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ed = '\x01';
  }
  pUVar1 = (__this->fields).m_UGaryEmotion_Image;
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
                       (_target,STR_bg_UGaryEmotion_272b480,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UGaryEmotion_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UGaryEmotion_Image;
}


// ==== EmotionPanelNewViewCom$$get_UGaryEmotion_CanvasGroup @ 180aaa0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UGaryEmotion_CanvasGroup
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c595f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d06c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c595f = '\x01';
  }
  pUVar1 = (__this->fields).m_UGaryEmotion_CanvasGroup;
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
                       (_target,STR_bg_UGaryEmotion_272b480,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UGaryEmotion_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UGaryEmotion_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UDGrayColor_Transform @ 180aaa270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UDGrayColor_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c595e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c595e = '\x01';
  }
  pUVar3 = (__this->fields).m_UDGrayColor_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aaa40e:
    return (__this->fields).m_UDGrayColor_Transform;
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
    uVar5 = STR_bg_UGaryEmotion_UDGrayColor_272aab8;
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
        (__this->fields).m_UDGrayColor_Transform = pUVar3;
        goto LAB_180aaa40e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UDGrayColor_Image @ 180aaa470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UDGrayColor_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5948 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5948 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDGrayColor_Image;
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
                       (_target,STR_bg_UGaryEmotion_UDGrayColor_272aab8,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDGrayColor_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDGrayColor_Image;
}


// ==== EmotionPanelNewViewCom$$get_UGrayMaxValue_Transform @ 180aaa620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UGrayMaxValue_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58d7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d09c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58d7 = '\x01';
  }
  pUVar3 = (__this->fields).m_UGrayMaxValue_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aaa7be:
    return (__this->fields).m_UGrayMaxValue_Transform;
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
    uVar5 = STR_bg_UGaryEmotion_Image1_UGrayMaxValue_272ab80;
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
        (__this->fields).m_UGrayMaxValue_Transform = pUVar3;
        goto LAB_180aaa7be;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UGrayMaxValue_Text @ 180aaa820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_UGrayMaxValue_Text(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c596d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d094 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c596d = '\x01';
  }
  pUVar1 = (__this->fields).m_UGrayMaxValue_Text;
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
                       (_target,STR_bg_UGaryEmotion_Image1_UGrayMaxValue_272ab80,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UGrayMaxValue_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UGrayMaxValue_Text;
}


// ==== EmotionPanelNewViewCom$$get_UGrayDesc_Transform @ 180aaa9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UGrayDesc_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c592b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d08c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c592b = '\x01';
  }
  pUVar3 = (__this->fields).m_UGrayDesc_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aaab6e:
    return (__this->fields).m_UGrayDesc_Transform;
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
    uVar5 = STR_bg_UGaryEmotion_Image1_Number__1__UG_272b588;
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
        (__this->fields).m_UGrayDesc_Transform = pUVar3;
        goto LAB_180aaab6e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UGrayDesc_Text @ 180aaabd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_UGrayDesc_Text(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c595a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d084 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c595a = '\x01';
  }
  pUVar1 = (__this->fields).m_UGrayDesc_Text;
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
                       (_target,STR_bg_UGaryEmotion_Image1_Number__1__UG_272b588,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UGrayDesc_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UGrayDesc_Text;
}


// ==== EmotionPanelNewViewCom$$get_UGreenEmotion_Transform @ 180aaad80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UGreenEmotion_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58cc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58cc = '\x01';
  }
  pUVar3 = (__this->fields).m_UGreenEmotion_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aaaf1e:
    return (__this->fields).m_UGreenEmotion_Transform;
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
    uVar5 = STR_bg_UGreenEmotion_272b5e8;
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
        (__this->fields).m_UGreenEmotion_Transform = pUVar3;
        goto LAB_180aaaf1e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UGreenEmotion_Image @ 180aaaf80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UGreenEmotion_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5942 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5942 = '\x01';
  }
  pUVar1 = (__this->fields).m_UGreenEmotion_Image;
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
                       (_target,STR_bg_UGreenEmotion_272b5e8,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UGreenEmotion_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UGreenEmotion_Image;
}


// ==== EmotionPanelNewViewCom$$get_UGreenEmotion_CanvasGroup @ 180aab130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UGreenEmotion_CanvasGroup
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c598e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c598e = '\x01';
  }
  pUVar1 = (__this->fields).m_UGreenEmotion_CanvasGroup;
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
                       (_target,STR_bg_UGreenEmotion_272b5e8,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UGreenEmotion_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UGreenEmotion_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UDGreenColor_Transform @ 180aab2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UDGreenColor_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5906 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5906 = '\x01';
  }
  pUVar3 = (__this->fields).m_UDGreenColor_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aab47e:
    return (__this->fields).m_UDGreenColor_Transform;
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
    uVar5 = STR_bg_UGreenEmotion_UDGreenColor_272b540;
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
        (__this->fields).m_UDGreenColor_Transform = pUVar3;
        goto LAB_180aab47e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UDGreenColor_Image @ 180aab4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UDGreenColor_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c592a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c592a = '\x01';
  }
  pUVar1 = (__this->fields).m_UDGreenColor_Image;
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
                       (_target,STR_bg_UGreenEmotion_UDGreenColor_272b540,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDGreenColor_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDGreenColor_Image;
}


// ==== EmotionPanelNewViewCom$$get_UGreeMaxValue_Transform @ 180aab690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UGreeMaxValue_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58c8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58c8 = '\x01';
  }
  pUVar3 = (__this->fields).m_UGreeMaxValue_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aab82e:
    return (__this->fields).m_UGreeMaxValue_Transform;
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
    uVar5 = STR_bg_UGreenEmotion_Image1_UGreeMaxValu_272b128;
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
        (__this->fields).m_UGreeMaxValue_Transform = pUVar3;
        goto LAB_180aab82e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UGreeMaxValue_Text @ 180aab890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_UGreeMaxValue_Text(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58bd = '\x01';
  }
  pUVar1 = (__this->fields).m_UGreeMaxValue_Text;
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
                       (_target,STR_bg_UGreenEmotion_Image1_UGreeMaxValu_272b128,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UGreeMaxValue_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UGreeMaxValue_Text;
}


// ==== EmotionPanelNewViewCom$$get_UGreenDesc_Transform @ 180aaba40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UGreenDesc_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58c5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58c5 = '\x01';
  }
  pUVar3 = (__this->fields).m_UGreenDesc_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aabbde:
    return (__this->fields).m_UGreenDesc_Transform;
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
    uVar5 = STR_bg_UGreenEmotion_Image1_Number__1__U_272af00;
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
        (__this->fields).m_UGreenDesc_Transform = pUVar3;
        goto LAB_180aabbde;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UGreenDesc_Text @ 180aabc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_UGreenDesc_Text(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c594b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c594b = '\x01';
  }
  pUVar1 = (__this->fields).m_UGreenDesc_Text;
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
                       (_target,STR_bg_UGreenEmotion_Image1_Number__1__U_272af00,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UGreenDesc_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UGreenDesc_Text;
}


// ==== EmotionPanelNewViewCom$$get_Ustate3_Transform @ 180aabdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ustate3_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58a9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d39c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58a9 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ustate3_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aabf8e:
    return (__this->fields).m_Ustate3_Transform;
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
    uVar5 = STR_bg_Ustate3_272af40;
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
        (__this->fields).m_Ustate3_Transform = pUVar3;
        goto LAB_180aabf8e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ustate3_CanvasGroup @ 180aabff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_Ustate3_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5961 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5961 = '\x01';
  }
  pUVar1 = (__this->fields).m_Ustate3_CanvasGroup;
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
                       (_target,STR_bg_Ustate3_272af40,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_Ustate3_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_Ustate3_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_Ust3event1_Transform @ 180aac1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust3event1_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5901 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d32c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5901 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust3event1_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aac33e:
    return (__this->fields).m_Ust3event1_Transform;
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
    uVar5 = STR_bg_Ustate3_Ust3event1_272b570;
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
        (__this->fields).m_Ust3event1_Transform = pUVar3;
        goto LAB_180aac33e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust3event1_Image @ 180aac3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust3event1_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5978 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5978 = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust3event1_Image;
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
                       (_target,STR_bg_Ustate3_Ust3event1_272b570,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust3event1_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust3event1_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ust3event2_Transform @ 180aac550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust3event2_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5913 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d33c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5913 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust3event2_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aac6ee:
    return (__this->fields).m_Ust3event2_Transform;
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
    uVar5 = STR_bg_Ustate3_Ust3event2_272ae30;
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
        (__this->fields).m_Ust3event2_Transform = pUVar3;
        goto LAB_180aac6ee;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust3event2_Image @ 180aac750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust3event2_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5943 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d334 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5943 = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust3event2_Image;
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
                       (_target,STR_bg_Ustate3_Ust3event2_272ae30,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust3event2_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust3event2_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ust3event3_Transform @ 180aac900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust3event3_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5959 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d34c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5959 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust3event3_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aaca9e:
    return (__this->fields).m_Ust3event3_Transform;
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
    uVar5 = STR_bg_Ustate3_Ust3event3_272ae10;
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
        (__this->fields).m_Ust3event3_Transform = pUVar3;
        goto LAB_180aaca9e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust3event3_Image @ 180aacb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust3event3_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58db == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58db = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust3event3_Image;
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
                       (_target,STR_bg_Ustate3_Ust3event3_272ae10,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust3event3_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust3event3_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ust3event4_Transform @ 180aaccb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust3event4_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5917 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d35c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5917 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust3event4_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aace4e:
    return (__this->fields).m_Ust3event4_Transform;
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
    uVar5 = STR_bg_Ustate3_Ust3event4_272aae0;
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
        (__this->fields).m_Ust3event4_Transform = pUVar3;
        goto LAB_180aace4e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust3event4_Image @ 180aaceb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust3event4_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58b2 = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust3event4_Image;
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
                       (_target,STR_bg_Ustate3_Ust3event4_272aae0,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust3event4_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust3event4_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ust3event5_Transform @ 180aad060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust3event5_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58d3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d36c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58d3 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust3event5_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aad1fe:
    return (__this->fields).m_Ust3event5_Transform;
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
    uVar5 = STR_bg_Ustate3_Ust3event5_272adc8;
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
        (__this->fields).m_Ust3event5_Transform = pUVar3;
        goto LAB_180aad1fe;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust3event5_Image @ 180aad260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust3event5_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58c2 = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust3event5_Image;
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
                       (_target,STR_bg_Ustate3_Ust3event5_272adc8,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust3event5_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust3event5_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ust3event6_Transform @ 180aad410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust3event6_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5964 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d37c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5964 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust3event6_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aad5ae:
    return (__this->fields).m_Ust3event6_Transform;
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
    uVar5 = STR_bg_Ustate3_Ust3event6_272aec8;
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
        (__this->fields).m_Ust3event6_Transform = pUVar3;
        goto LAB_180aad5ae;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust3event6_Image @ 180aad610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust3event6_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58fd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58fd = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust3event6_Image;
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
                       (_target,STR_bg_Ustate3_Ust3event6_272aec8,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust3event6_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust3event6_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ustate2_Transform @ 180aad7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ustate2_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58d8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d38c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58d8 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ustate2_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aad95e:
    return (__this->fields).m_Ustate2_Transform;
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
    uVar5 = STR_bg_Ustate2_272b840;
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
        (__this->fields).m_Ustate2_Transform = pUVar3;
        goto LAB_180aad95e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ustate2_CanvasGroup @ 180aad9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_Ustate2_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5950 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5950 = '\x01';
  }
  pUVar1 = (__this->fields).m_Ustate2_CanvasGroup;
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
                       (_target,STR_bg_Ustate2_272b840,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_Ustate2_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_Ustate2_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_Ust2event1_Transform @ 180aadb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust2event1_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5987 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5987 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust2event1_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aadd0e:
    return (__this->fields).m_Ust2event1_Transform;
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
    uVar5 = STR_bg_Ustate2_Ust2event1_272af58;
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
        (__this->fields).m_Ust2event1_Transform = pUVar3;
        goto LAB_180aadd0e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust2event1_Image @ 180aadd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust2event1_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5952 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5952 = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust2event1_Image;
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
                       (_target,STR_bg_Ustate2_Ust2event1_272af58,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust2event1_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust2event1_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ust2event2_Transform @ 180aadf20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust2event2_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ce = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust2event2_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aae0be:
    return (__this->fields).m_Ust2event2_Transform;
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
    uVar5 = STR_bg_Ustate2_Ust2event2_272b658;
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
        (__this->fields).m_Ust2event2_Transform = pUVar3;
        goto LAB_180aae0be;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust2event2_Image @ 180aae120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust2event2_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58b4 = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust2event2_Image;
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
                       (_target,STR_bg_Ustate2_Ust2event2_272b658,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust2event2_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust2event2_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ust2event3_Transform @ 180aae2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust2event3_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c590f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c590f = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust2event3_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aae46e:
    return (__this->fields).m_Ust2event3_Transform;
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
    uVar5 = STR_bg_Ustate2_Ust2event3_272b370;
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
        (__this->fields).m_Ust2event3_Transform = pUVar3;
        goto LAB_180aae46e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust2event3_Image @ 180aae4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust2event3_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58fb = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust2event3_Image;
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
                       (_target,STR_bg_Ustate2_Ust2event3_272b370,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust2event3_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust2event3_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ust2event4_Transform @ 180aae680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust2event4_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c594c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c594c = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust2event4_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aae81e:
    return (__this->fields).m_Ust2event4_Transform;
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
    uVar5 = STR_bg_Ustate2_Ust2event4_272aed8;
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
        (__this->fields).m_Ust2event4_Transform = pUVar3;
        goto LAB_180aae81e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust2event4_Image @ 180aae880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust2event4_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5935 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5935 = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust2event4_Image;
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
                       (_target,STR_bg_Ustate2_Ust2event4_272aed8,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust2event4_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust2event4_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ust2event5_Transform @ 180aaea30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust2event5_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58b1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d308 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d30c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58b1 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust2event5_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aaebce:
    return (__this->fields).m_Ust2event5_Transform;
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
    uVar5 = STR_bg_Ustate2_Ust2event5_272ad70;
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
        (__this->fields).m_Ust2event5_Transform = pUVar3;
        goto LAB_180aaebce;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust2event5_Image @ 180aaec30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust2event5_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d304 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ac = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust2event5_Image;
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
                       (_target,STR_bg_Ustate2_Ust2event5_272ad70,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust2event5_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust2event5_Image;
}


// ==== EmotionPanelNewViewCom$$get_Ust2event6_Transform @ 180aaede0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_Ust2event6_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5982 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d318 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d31c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5982 = '\x01';
  }
  pUVar3 = (__this->fields).m_Ust2event6_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aaef7e:
    return (__this->fields).m_Ust2event6_Transform;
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
    uVar5 = STR_bg_Ustate2_Ust2event6_272b010;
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
        (__this->fields).m_Ust2event6_Transform = pUVar3;
        goto LAB_180aaef7e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_Ust2event6_Image @ 180aaefe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_Ust2event6_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58bb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58bb = '\x01';
  }
  pUVar1 = (__this->fields).m_Ust2event6_Image;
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
                       (_target,STR_bg_Ustate2_Ust2event6_272b010,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_Ust2event6_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_Ust2event6_Image;
}


// ==== EmotionPanelNewViewCom$$get_UEmotionValue_Transform @ 180aaf190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UEmotionValue_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c592f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d054 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c592f = '\x01';
  }
  pUVar3 = (__this->fields).m_UEmotionValue_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aaf32e:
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
    uVar5 = STR_bg_PersonalEmotions_UEmotionValue_272b2d0;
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
        goto LAB_180aaf32e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UEmotionValue_Text @ 180aaf390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_UEmotionValue_Text(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c591c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d04c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c591c = '\x01';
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
                       (_target,STR_bg_PersonalEmotions_UEmotionValue_272b2d0,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UEmotionValue_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UEmotionValue_Text;
}


// ==== EmotionPanelNewViewCom$$get_UAttributeBuffTips_Transform @ 180aaf540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UAttributeBuffTips_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58f8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58f8 = '\x01';
  }
  pUVar3 = (__this->fields).m_UAttributeBuffTips_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aaf6de:
    return (__this->fields).m_UAttributeBuffTips_Transform;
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
    uVar5 = STR_bg_UAttributeBuffTips_272b350;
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
        (__this->fields).m_UAttributeBuffTips_Transform = pUVar3;
        goto LAB_180aaf6de;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UAttributeBuffTips_Text @ 180aaf740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_UAttributeBuffTips_Text
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58b9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58b9 = '\x01';
  }
  pUVar1 = (__this->fields).m_UAttributeBuffTips_Text;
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
                       (_target,STR_bg_UAttributeBuffTips_272b350,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UAttributeBuffTips_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UAttributeBuffTips_Text;
}


// ==== EmotionPanelNewViewCom$$get_UAllItemParent_Transform @ 180aaf8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UAllItemParent_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58be = '\x01';
  }
  pUVar3 = (__this->fields).m_UAllItemParent_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aafa8e:
    return (__this->fields).m_UAllItemParent_Transform;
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
    uVar5 = STR_bg_UAllItemParent_272af70;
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
        (__this->fields).m_UAllItemParent_Transform = pUVar3;
        goto LAB_180aafa8e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem1_Transform @ 180aafaf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem1_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c592e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d154 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c592e = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem1_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180aafc8e:
    return (__this->fields).m_UItem1_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem1_272b728;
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
        (__this->fields).m_UItem1_Transform = pUVar3;
        goto LAB_180aafc8e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem1_Image @ 180aafcf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem1_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5905 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d14c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5905 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem1_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem1_272b728,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem1_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem1_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem1_CanvasGroup @ 180aafea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem1_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5900 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d144 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5900 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem1_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem1_272b728,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem1_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem1_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem2_Transform @ 180ab0050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem2_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c590d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d16c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c590d = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem2_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab01ee:
    return (__this->fields).m_UItem2_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem2_272ad88;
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
        (__this->fields).m_UItem2_Transform = pUVar3;
        goto LAB_180ab01ee;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem2_Image @ 180ab0250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem2_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d160 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d164 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58b5 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem2_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem2_272ad88,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem2_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem2_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem2_CanvasGroup @ 180ab0400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem2_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c595c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d15c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c595c = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem2_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem2_272ad88,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem2_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem2_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem3_Transform @ 180ab05b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem3_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d184 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58e9 = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem3_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab074e:
    return (__this->fields).m_UItem3_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem3_272b038;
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
        (__this->fields).m_UItem3_Transform = pUVar3;
        goto LAB_180ab074e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem3_Image @ 180ab07b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem3_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d17c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58c4 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem3_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem3_272b038,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem3_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem3_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem3_CanvasGroup @ 180ab0960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem3_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c598b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d174 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c598b = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem3_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem3_272b038,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem3_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem3_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem4_Transform @ 180ab0b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem4_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5908 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d19c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5908 = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem4_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab0cae:
    return (__this->fields).m_UItem4_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem4_272b078;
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
        (__this->fields).m_UItem4_Transform = pUVar3;
        goto LAB_180ab0cae;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem4_Image @ 180ab0d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem4_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5907 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5907 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem4_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem4_272b078,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem4_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem4_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem4_CanvasGroup @ 180ab0ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem4_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58ee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d18c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ee = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem4_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem4_272b078,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem4_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem4_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem5_Transform @ 180ab1070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem5_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5968 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5968 = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem5_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab120e:
    return (__this->fields).m_UItem5_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem5_272b008;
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
        (__this->fields).m_UItem5_Transform = pUVar3;
        goto LAB_180ab120e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem5_Image @ 180ab1270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem5_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c593a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c593a = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem5_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem5_272b008,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem5_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem5_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem5_CanvasGroup @ 180ab1420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem5_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58bf = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem5_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem5_272b008,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem5_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem5_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem6_Transform @ 180ab15d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem6_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58fc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58fc = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem6_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab176e:
    return (__this->fields).m_UItem6_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem6_272b120;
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
        (__this->fields).m_UItem6_Transform = pUVar3;
        goto LAB_180ab176e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem6_Image @ 180ab17d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem6_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c590a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c590a = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem6_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem6_272b120,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem6_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem6_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem6_CanvasGroup @ 180ab1980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem6_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5914 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5914 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem6_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem6_272b120,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem6_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem6_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem7_Transform @ 180ab1b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem7_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5921 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5921 = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem7_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab1cce:
    return (__this->fields).m_UItem7_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem7_272b070;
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
        (__this->fields).m_UItem7_Transform = pUVar3;
        goto LAB_180ab1cce;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem7_Image @ 180ab1d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem7_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58e5 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem7_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem7_272b070,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem7_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem7_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem7_CanvasGroup @ 180ab1ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem7_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5926 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5926 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem7_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem7_272b070,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem7_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem7_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem8_Transform @ 180ab2090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem8_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58df = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem8_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab222e:
    return (__this->fields).m_UItem8_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem8_272b730;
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
        (__this->fields).m_UItem8_Transform = pUVar3;
        goto LAB_180ab222e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem8_Image @ 180ab2290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem8_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58b7 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem8_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem8_272b730,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem8_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem8_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem8_CanvasGroup @ 180ab2440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem8_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5920 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d1ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5920 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem8_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem8_272b730,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem8_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem8_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem9_Transform @ 180ab25f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem9_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d210 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d214 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58fa = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem9_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab278e:
    return (__this->fields).m_UItem9_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem9_272b310;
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
        (__this->fields).m_UItem9_Transform = pUVar3;
        goto LAB_180ab278e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem9_Image @ 180ab27f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem9_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c589f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d208 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d20c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c589f = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem9_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem9_272b310,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem9_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem9_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem9_CanvasGroup @ 180ab29a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem9_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d200 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d204 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58a0 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem9_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem9_272b310,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem9_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem9_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem10_Transform @ 180ab2b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem10_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c591a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d10c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c591a = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem10_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab2cee:
    return (__this->fields).m_UItem10_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem10_272b800;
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
        (__this->fields).m_UItem10_Transform = pUVar3;
        goto LAB_180ab2cee;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem10_Image @ 180ab2d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem10_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c595b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d104 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c595b = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem10_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem10_272b800,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem10_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem10_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem10_CanvasGroup @ 180ab2f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem10_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58fe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58fe = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem10_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem10_272b800,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem10_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem10_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem11_Transform @ 180ab30b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem11_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d124 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58f6 = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem11_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab324e:
    return (__this->fields).m_UItem11_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem11_272b798;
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
        (__this->fields).m_UItem11_Transform = pUVar3;
        goto LAB_180ab324e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem11_Image @ 180ab32b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem11_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c593f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c593f = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem11_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem11_272b798,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem11_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem11_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem11_CanvasGroup @ 180ab3460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem11_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5941 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d114 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5941 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem11_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem11_272b798,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem11_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem11_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UItem12_Transform @ 180ab3610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UItem12_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5988 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d138 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d13c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5988 = '\x01';
  }
  pUVar3 = (__this->fields).m_UItem12_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab37ae:
    return (__this->fields).m_UItem12_Transform;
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
    uVar5 = STR_bg_UAllItemParent_UItem12_272b420;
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
        (__this->fields).m_UItem12_Transform = pUVar3;
        goto LAB_180ab37ae;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UItem12_Image @ 180ab3810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UItem12_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c597b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d134 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c597b = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem12_Image;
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
                       (_target,STR_bg_UAllItemParent_UItem12_272b420,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UItem12_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UItem12_Image;
}


// ==== EmotionPanelNewViewCom$$get_UItem12_CanvasGroup @ 180ab39c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UItem12_CanvasGroup(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d12c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58a4 = '\x01';
  }
  pUVar1 = (__this->fields).m_UItem12_CanvasGroup;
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
                       (_target,STR_bg_UAllItemParent_UItem12_272b420,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UItem12_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UItem12_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UDayItemParent_Transform @ 180ab3b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UDayItemParent_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58af == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d004 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58af = '\x01';
  }
  pUVar3 = (__this->fields).m_UDayItemParent_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab3d0e:
    return (__this->fields).m_UDayItemParent_Transform;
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
    uVar5 = STR_bg_UDayItemParent_272b868;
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
        (__this->fields).m_UDayItemParent_Transform = pUVar3;
        goto LAB_180ab3d0e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UDayitem1_Transform @ 180ab3d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UDayitem1_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c598c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d01c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c598c = '\x01';
  }
  pUVar3 = (__this->fields).m_UDayitem1_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab3f0e:
    return (__this->fields).m_UDayitem1_Transform;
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
    uVar5 = STR_bg_UDayItemParent_UDayitem1_272ad58;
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
        (__this->fields).m_UDayitem1_Transform = pUVar3;
        goto LAB_180ab3f0e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UDayitem1_Image @ 180ab3f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UDayitem1_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5969 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5969 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDayitem1_Image;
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
                       (_target,STR_bg_UDayItemParent_UDayitem1_272ad58,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDayitem1_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDayitem1_Image;
}


// ==== EmotionPanelNewViewCom$$get_UDayitem1_CanvasGroup @ 180ab4120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UDayitem1_CanvasGroup
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58dc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d00c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58dc = '\x01';
  }
  pUVar1 = (__this->fields).m_UDayitem1_CanvasGroup;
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
                       (_target,STR_bg_UDayItemParent_UDayitem1_272ad58,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UDayitem1_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UDayitem1_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UDayitem2_Transform @ 180ab42d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UDayitem2_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c598a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d034 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c598a = '\x01';
  }
  pUVar3 = (__this->fields).m_UDayitem2_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab446e:
    return (__this->fields).m_UDayitem2_Transform;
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
    uVar5 = STR_bg_UDayItemParent_UDayitem2_272ae40;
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
        (__this->fields).m_UDayitem2_Transform = pUVar3;
        goto LAB_180ab446e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UDayitem2_Image @ 180ab44d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UDayitem2_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5915 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d02c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5915 = '\x01';
  }
  pUVar1 = (__this->fields).m_UDayitem2_Image;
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
                       (_target,STR_bg_UDayItemParent_UDayitem2_272ae40,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UDayitem2_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UDayitem2_Image;
}


// ==== EmotionPanelNewViewCom$$get_UDayitem2_CanvasGroup @ 180ab4680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_CanvasGroup_o *
EmotionPanelNewViewCom__get_UDayitem2_CanvasGroup
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c594e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d024 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c594e = '\x01';
  }
  pUVar1 = (__this->fields).m_UDayitem2_CanvasGroup;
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
                       (_target,STR_bg_UDayItemParent_UDayitem2_272ae40,
                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
    (__this->fields).m_UDayitem2_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar5;
  }
  return (__this->fields).m_UDayitem2_CanvasGroup;
}


// ==== EmotionPanelNewViewCom$$get_UEveryDayFunTips_Transform @ 180ab4830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UEveryDayFunTips_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c592c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d064 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c592c = '\x01';
  }
  pUVar3 = (__this->fields).m_UEveryDayFunTips_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab49ce:
    return (__this->fields).m_UEveryDayFunTips_Transform;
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
    uVar5 = STR_bg_tips__1__UEveryDayFunTips_272ad60;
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
        (__this->fields).m_UEveryDayFunTips_Transform = pUVar3;
        goto LAB_180ab49ce;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UEveryDayFunTips_Text @ 180ab4a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmotionPanelNewViewCom__get_UEveryDayFunTips_Text
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c594f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d05c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c594f = '\x01';
  }
  pUVar1 = (__this->fields).m_UEveryDayFunTips_Text;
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
                       (_target,STR_bg_tips__1__UEveryDayFunTips_272ad60,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UEveryDayFunTips_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UEveryDayFunTips_Text;
}


// ==== EmotionPanelNewViewCom$$get_UcloseBtn_Transform @ 180ab4be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UcloseBtn_Transform(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5957 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5957 = '\x01';
  }
  pUVar3 = (__this->fields).m_UcloseBtn_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab4d7e:
    return (__this->fields).m_UcloseBtn_Transform;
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
    uVar5 = STR_bg_UcloseBtn_272af10;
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
        (__this->fields).m_UcloseBtn_Transform = pUVar3;
        goto LAB_180ab4d7e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UcloseBtn_Button @ 180ab4de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
EmotionPanelNewViewCom__get_UcloseBtn_Button(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5919 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5919 = '\x01';
  }
  pUVar1 = (__this->fields).m_UcloseBtn_Button;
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
                       (_target,STR_bg_UcloseBtn_272af10,Method_UIFindHelper_FindDeepChild<Button>__
                       );
    (__this->fields).m_UcloseBtn_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UcloseBtn_Button;
}


// ==== EmotionPanelNewViewCom$$get_UcloseBtn_Image @ 180ab4f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UcloseBtn_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5955 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5955 = '\x01';
  }
  pUVar1 = (__this->fields).m_UcloseBtn_Image;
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
                       (_target,STR_bg_UcloseBtn_272af10,Method_UIFindHelper_FindDeepChild<Image>__)
    ;
    (__this->fields).m_UcloseBtn_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UcloseBtn_Image;
}


// ==== EmotionPanelNewViewCom$$get_URedTrigger_Transform @ 180ab5140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_URedTrigger_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5918 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d25c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5918 = '\x01';
  }
  pUVar3 = (__this->fields).m_URedTrigger_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab52de:
    return (__this->fields).m_URedTrigger_Transform;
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
    uVar5 = STR_bg_URedTrigger_272b968;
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
        (__this->fields).m_URedTrigger_Transform = pUVar3;
        goto LAB_180ab52de;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_URedTrigger_Image @ 180ab5340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_URedTrigger_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5958 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d254 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5958 = '\x01';
  }
  pUVar1 = (__this->fields).m_URedTrigger_Image;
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
                       (_target,STR_bg_URedTrigger_272b968,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_URedTrigger_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_URedTrigger_Image;
}


// ==== EmotionPanelNewViewCom$$get_UYelloTrigger_Transform @ 180ab54f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UYelloTrigger_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c593e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d2a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c593e = '\x01';
  }
  pUVar3 = (__this->fields).m_UYelloTrigger_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab568e:
    return (__this->fields).m_UYelloTrigger_Transform;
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
    uVar5 = STR_bg_UYelloTrigger_272aac8;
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
        (__this->fields).m_UYelloTrigger_Transform = pUVar3;
        goto LAB_180ab568e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UYelloTrigger_Image @ 180ab56f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UYelloTrigger_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c590c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d29c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c590c = '\x01';
  }
  pUVar1 = (__this->fields).m_UYelloTrigger_Image;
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
                       (_target,STR_bg_UYelloTrigger_272aac8,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UYelloTrigger_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UYelloTrigger_Image;
}


// ==== EmotionPanelNewViewCom$$get_UGrayTrigger_Transform @ 180ab58a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UGrayTrigger_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5902 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5902 = '\x01';
  }
  pUVar3 = (__this->fields).m_UGrayTrigger_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab5a3e:
    return (__this->fields).m_UGrayTrigger_Transform;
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
    uVar5 = STR_bg_UGrayTrigger_272b0e0;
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
        (__this->fields).m_UGrayTrigger_Transform = pUVar3;
        goto LAB_180ab5a3e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UGrayTrigger_Image @ 180ab5aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UGrayTrigger_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58dd = '\x01';
  }
  pUVar1 = (__this->fields).m_UGrayTrigger_Image;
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
                       (_target,STR_bg_UGrayTrigger_272b0e0,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UGrayTrigger_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UGrayTrigger_Image;
}


// ==== EmotionPanelNewViewCom$$get_UGreenTrigger_Transform @ 180ab5c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmotionPanelNewViewCom__get_UGreenTrigger_Transform
          (EmotionPanelNewViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5971 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5971 = '\x01';
  }
  pUVar3 = (__this->fields).m_UGreenTrigger_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ab5dee:
    return (__this->fields).m_UGreenTrigger_Transform;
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
    uVar5 = STR_bg_UGreenTrigger_272b258;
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
        (__this->fields).m_UGreenTrigger_Transform = pUVar3;
        goto LAB_180ab5dee;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNewViewCom$$get_UGreenTrigger_Image @ 180ab5e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmotionPanelNewViewCom__get_UGreenTrigger_Image(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5940 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d0ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5940 = '\x01';
  }
  pUVar1 = (__this->fields).m_UGreenTrigger_Image;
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
                       (_target,STR_bg_UGreenTrigger_272b258,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UGreenTrigger_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UGreenTrigger_Image;
}


// ==== EmotionPanelNewViewCom$$Awake @ 180ab6000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionPanelNewViewCom__Awake(EmotionPanelNewViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58ad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cfa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ad = '\x01';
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
    pSVar1 = STR_bg_ProgressBar_UEmotionSlider_272b110;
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
        (__this->fields).m_UEmotionSlider_Transform = pUVar3;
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
                             (pUVar5,STR_bg_ProgressBar_UEmotionSlider_272b110,
                              Method_UIFindHelper_FindDeepChild<Image>__);
          (__this->fields).m_UEmotionSlider_Image = (UnityEngine_UI_Image_o *)pUVar6;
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
            pSVar1 = STR_bg_URedEmotion_272b198;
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
                (__this->fields).m_URedEmotion_Transform = pUVar3;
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
                                     (pUVar5,STR_bg_URedEmotion_272b198,
                                      Method_UIFindHelper_FindDeepChild<Image>__);
                  (__this->fields).m_URedEmotion_Image = (UnityEngine_UI_Image_o *)pUVar6;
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
                                       (pUVar5,STR_bg_URedEmotion_272b198,
                                        Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                    (__this->fields).m_URedEmotion_CanvasGroup = (UnityEngine_CanvasGroup_o *)pUVar6
                    ;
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
                      pSVar1 = STR_bg_URedEmotion_UDRedColor_272adf8;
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
                          (__this->fields).m_UDRedColor_Transform = pUVar3;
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
                            pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
                            pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                               (pUVar5,STR_bg_URedEmotion_UDRedColor_272adf8,
                                                Method_UIFindHelper_FindDeepChild<Image>__);
                            (__this->fields).m_UDRedColor_Image = (UnityEngine_UI_Image_o *)pUVar6;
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
                              pSVar1 = STR_bg_URedEmotion_Image1__1__URedMaxVal_272b8b0;
                              if (lVar4 != 0) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar2 == (code *)0x0) {
                                    uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar7,0);
                                  }
                                  DAT_1826cbf40 = pcVar2;
                                }
                                lVar4 = (*DAT_1826cbf40)(lVar4);
                                if (lVar4 != 0) {
                                  pUVar3 = (UnityEngine_Transform_o *)
                                           UnityEngine_Transform__Find(lVar4,pSVar1,0);
                                  (__this->fields).m_URedMaxValue_Transform = pUVar3;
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
                                                  STR_bg_URedEmotion_Image1__1__URedMaxVal_272b8b0,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                    (__this->fields).m_URedMaxValue_Text =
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
                                      pSVar1 = STR_bg_URedEmotion_Image1__1__Number__1__272b0e8;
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
                                          (__this->fields).m_URedDesc_Transform = pUVar3;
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
                                                  STR_bg_URedEmotion_Image1__1__Number__1__272b0e8,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                            (__this->fields).m_URedDesc_Text =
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
                                              pSVar1 = STR_bg_UYelloEmotion_272b438;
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
                                                  (__this->fields).m_UYelloEmotion_Transform =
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
                                                  STR_bg_UYelloEmotion_272b438,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UYelloEmotion_Image =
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
                                                  STR_bg_UYelloEmotion_272b438,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UYelloEmotion_CanvasGroup =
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
                                                  pSVar1 = STR_bg_UYelloEmotion_UDYelloColor_272ae00
                                                  ;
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
                                                    (__this->fields).m_UDYelloColor_Transform =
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
                                                  STR_bg_UYelloEmotion_UDYelloColor_272ae00,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDYelloColor_Image =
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
                                                  STR_bg_UYelloEmotion_Image1__2__UYelloMa_272b720;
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
                                                    (__this->fields).m_UYelloMaxValue_Transform =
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
                                                  STR_bg_UYelloEmotion_Image1__2__UYelloMa_272b720,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UYelloMaxValue_Text =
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
                                                  STR_bg_UYelloEmotion_Image1__2__Number___272b1c8;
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
                                                    (__this->fields).m_UYelloDesc_Transform = pUVar3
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
                                                  STR_bg_UYelloEmotion_Image1__2__Number___272b1c8,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UYelloDesc_Text =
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
                                                  pSVar1 = STR_bg_UGaryEmotion_272b480;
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
                                                    (__this->fields).m_UGaryEmotion_Transform =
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
                                                  STR_bg_UGaryEmotion_272b480,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UGaryEmotion_Image =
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
                                                  STR_bg_UGaryEmotion_272b480,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UGaryEmotion_CanvasGroup =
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
                                                  pSVar1 = STR_bg_UGaryEmotion_UDGrayColor_272aab8;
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
                                                    (__this->fields).m_UDGrayColor_Transform =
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
                                                  STR_bg_UGaryEmotion_UDGrayColor_272aab8,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDGrayColor_Image =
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
                                                  STR_bg_UGaryEmotion_Image1_UGrayMaxValue_272ab80;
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
                                                    (__this->fields).m_UGrayMaxValue_Transform =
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
                                                  STR_bg_UGaryEmotion_Image1_UGrayMaxValue_272ab80,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UGrayMaxValue_Text =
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
                                                  STR_bg_UGaryEmotion_Image1_Number__1__UG_272b588;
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
                                                    (__this->fields).m_UGrayDesc_Transform = pUVar3;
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
                                                  STR_bg_UGaryEmotion_Image1_Number__1__UG_272b588,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UGrayDesc_Text =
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
                                                  pSVar1 = STR_bg_UGreenEmotion_272b5e8;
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
                                                    (__this->fields).m_UGreenEmotion_Transform =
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
                                                  STR_bg_UGreenEmotion_272b5e8,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UGreenEmotion_Image =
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
                                                  STR_bg_UGreenEmotion_272b5e8,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UGreenEmotion_CanvasGroup =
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
                                                  pSVar1 = STR_bg_UGreenEmotion_UDGreenColor_272b540
                                                  ;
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
                                                    (__this->fields).m_UDGreenColor_Transform =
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
                                                  STR_bg_UGreenEmotion_UDGreenColor_272b540,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDGreenColor_Image =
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
                                                  STR_bg_UGreenEmotion_Image1_UGreeMaxValu_272b128;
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
                                                    (__this->fields).m_UGreeMaxValue_Transform =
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
                                                  STR_bg_UGreenEmotion_Image1_UGreeMaxValu_272b128,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UGreeMaxValue_Text =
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
                                                  STR_bg_UGreenEmotion_Image1_Number__1__U_272af00;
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
                                                    (__this->fields).m_UGreenDesc_Transform = pUVar3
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
                                                  STR_bg_UGreenEmotion_Image1_Number__1__U_272af00,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UGreenDesc_Text =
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
                                                  pSVar1 = STR_bg_Ustate3_272af40;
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
                                                    (__this->fields).m_Ustate3_Transform = pUVar3;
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
                                                                     (pUVar5,STR_bg_Ustate3_272af40,
                                                                                                                                            
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_Ustate3_CanvasGroup =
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
                                                  pSVar1 = STR_bg_Ustate3_Ust3event1_272b570;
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
                                                    (__this->fields).m_Ust3event1_Transform = pUVar3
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
                                                  STR_bg_Ustate3_Ust3event1_272b570,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust3event1_Image =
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
                                                  pSVar1 = STR_bg_Ustate3_Ust3event2_272ae30;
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
                                                    (__this->fields).m_Ust3event2_Transform = pUVar3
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
                                                  STR_bg_Ustate3_Ust3event2_272ae30,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust3event2_Image =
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
                                                  pSVar1 = STR_bg_Ustate3_Ust3event3_272ae10;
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
                                                    (__this->fields).m_Ust3event3_Transform = pUVar3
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
                                                  STR_bg_Ustate3_Ust3event3_272ae10,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust3event3_Image =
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
                                                  pSVar1 = STR_bg_Ustate3_Ust3event4_272aae0;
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
                                                    (__this->fields).m_Ust3event4_Transform = pUVar3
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
                                                  STR_bg_Ustate3_Ust3event4_272aae0,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust3event4_Image =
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
                                                  pSVar1 = STR_bg_Ustate3_Ust3event5_272adc8;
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
                                                    (__this->fields).m_Ust3event5_Transform = pUVar3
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
                                                  STR_bg_Ustate3_Ust3event5_272adc8,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust3event5_Image =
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
                                                  pSVar1 = STR_bg_Ustate3_Ust3event6_272aec8;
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
                                                    (__this->fields).m_Ust3event6_Transform = pUVar3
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
                                                  STR_bg_Ustate3_Ust3event6_272aec8,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust3event6_Image =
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
                                                  pSVar1 = STR_bg_Ustate2_272b840;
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
                                                    (__this->fields).m_Ustate2_Transform = pUVar3;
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
                                                                     (pUVar5,STR_bg_Ustate2_272b840,
                                                                                                                                            
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_Ustate2_CanvasGroup =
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
                                                  pSVar1 = STR_bg_Ustate2_Ust2event1_272af58;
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
                                                    (__this->fields).m_Ust2event1_Transform = pUVar3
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
                                                  STR_bg_Ustate2_Ust2event1_272af58,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust2event1_Image =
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
                                                  pSVar1 = STR_bg_Ustate2_Ust2event2_272b658;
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
                                                    (__this->fields).m_Ust2event2_Transform = pUVar3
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
                                                  STR_bg_Ustate2_Ust2event2_272b658,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust2event2_Image =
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
                                                  pSVar1 = STR_bg_Ustate2_Ust2event3_272b370;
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
                                                    (__this->fields).m_Ust2event3_Transform = pUVar3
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
                                                  STR_bg_Ustate2_Ust2event3_272b370,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust2event3_Image =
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
                                                  pSVar1 = STR_bg_Ustate2_Ust2event4_272aed8;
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
                                                    (__this->fields).m_Ust2event4_Transform = pUVar3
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
                                                  STR_bg_Ustate2_Ust2event4_272aed8,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust2event4_Image =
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
                                                  pSVar1 = STR_bg_Ustate2_Ust2event5_272ad70;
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
                                                    (__this->fields).m_Ust2event5_Transform = pUVar3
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
                                                  STR_bg_Ustate2_Ust2event5_272ad70,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust2event5_Image =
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
                                                  pSVar1 = STR_bg_Ustate2_Ust2event6_272b010;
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
                                                    (__this->fields).m_Ust2event6_Transform = pUVar3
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
                                                  STR_bg_Ustate2_Ust2event6_272b010,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_Ust2event6_Image =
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
                                                  STR_bg_PersonalEmotions_UEmotionValue_272b2d0;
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
                                                  STR_bg_PersonalEmotions_UEmotionValue_272b2d0,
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
                                                  pSVar1 = STR_bg_UAttributeBuffTips_272b350;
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
                                                    (__this->fields).m_UAttributeBuffTips_Transform
                                                         = pUVar3;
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
                                                  STR_bg_UAttributeBuffTips_272b350,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UAttributeBuffTips_Text =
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
                                                  uVar7 = STR_bg_UAllItemParent_272af70;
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
                                                    (__this->fields).m_UAllItemParent_Transform =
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
                                                  pSVar1 = STR_bg_UAllItemParent_UItem1_272b728;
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
                                                    (__this->fields).m_UItem1_Transform = pUVar3;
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
                                                  STR_bg_UAllItemParent_UItem1_272b728,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem1_Image =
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
                                                  STR_bg_UAllItemParent_UItem1_272b728,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem1_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem2_272ad88,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem2_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem2_272ad88,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem2_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem2_272ad88,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem2_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem3_272b038,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem3_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem3_272b038,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem3_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem3_272b038,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem3_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem4_272b078,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem4_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem4_272b078,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem4_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem4_272b078,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem4_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem5_272b008,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem5_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem5_272b008,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem5_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem5_272b008,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem5_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem6_272b120,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem6_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem6_272b120,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem6_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem6_272b120,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem6_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem7_272b070,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem7_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem7_272b070,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem7_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem7_272b070,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem7_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem8_272b730,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem8_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem8_272b730,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem8_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem8_272b730,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem8_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem9_272b310,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem9_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem9_272b310,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem9_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem9_272b310,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem9_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem10_272b800,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem10_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem10_272b800,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem10_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem10_272b800,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem10_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem11_272b798,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem11_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem11_272b798,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem11_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem11_272b798,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem11_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem12_272b420,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UItem12_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem12_272b420,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UItem12_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UAllItemParent_UItem12_272b420,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UItem12_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UDayItemParent_272b868,(MethodInfo *)0x0);
                                                  (__this->fields).m_UDayItemParent_Transform =
                                                       pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UDayItemParent_UDayitem1_272ad58,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UDayitem1_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UDayItemParent_UDayitem1_272ad58,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDayitem1_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UDayItemParent_UDayitem1_272ad58,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UDayitem1_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UDayItemParent_UDayitem2_272ae40,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UDayitem2_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UDayItemParent_UDayitem2_272ae40,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UDayitem2_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UDayItemParent_UDayitem2_272ae40,
                                                  Method_UIFindHelper_FindDeepChild<CanvasGroup>__);
                                                  (__this->fields).m_UDayitem2_CanvasGroup =
                                                       (UnityEngine_CanvasGroup_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_tips__1__UEveryDayFunTips_272ad60,
                                                  (MethodInfo *)0x0);
                                                  (__this->fields).m_UEveryDayFunTips_Transform =
                                                       pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_tips__1__UEveryDayFunTips_272ad60,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UEveryDayFunTips_Text =
                                                       (UnityEngine_UI_Text_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UcloseBtn_272af10,(MethodInfo *)0x0);
                                                  (__this->fields).m_UcloseBtn_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UcloseBtn_272af10,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                                  (__this->fields).m_UcloseBtn_Button =
                                                       (UnityEngine_UI_Button_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UcloseBtn_272af10,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UcloseBtn_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_URedTrigger_272b968,(MethodInfo *)0x0);
                                                  (__this->fields).m_URedTrigger_Transform = pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_URedTrigger_272b968,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_URedTrigger_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UYelloTrigger_272aac8,(MethodInfo *)0x0);
                                                  (__this->fields).m_UYelloTrigger_Transform =
                                                       pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UYelloTrigger_272aac8,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UYelloTrigger_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UGrayTrigger_272b0e0,(MethodInfo *)0x0);
                                                  (__this->fields).m_UGrayTrigger_Transform = pUVar3
                                                  ;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UGrayTrigger_272b0e0,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UGrayTrigger_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar3 = UIFindHelper__FindDeepChild
                                                                     (pUVar5,
                                                  STR_bg_UGreenTrigger_272b258,(MethodInfo *)0x0);
                                                  (__this->fields).m_UGreenTrigger_Transform =
                                                       pUVar3;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar5 = (UnityEngine_GameObject_o *)
                                                                                                                          
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar3,0);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_bg_UGreenTrigger_272b258,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UGreenTrigger_Image =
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
                                                  }
                                                  }
                                                  }
                                                  }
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
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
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


