// ==== EmployeeMgrPanelViewCom$$get_UBar1_Transform @ 180abf100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UBar1_Transform(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58a8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58a8 = '\x01';
  }
  pUVar3 = (__this->fields).m_UBar1_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180abf298:
    return (__this->fields).m_UBar1_Transform;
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
    uVar5 = STR_TopOption_GameObject_UBar1_272b318;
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
        (__this->fields).m_UBar1_Transform = pUVar3;
        goto LAB_180abf298;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UBar1_Toggle @ 180abf300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Toggle_o *
EmployeeMgrPanelViewCom__get_UBar1_Toggle(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c590b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c590b = '\x01';
  }
  pUVar4 = (__this->fields).m_UBar1_Toggle;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar4,0,0);
  if (cVar1 != '\0') {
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
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
    pUVar4 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_TopOption_GameObject_UBar1_272b318,
                        Method_UIFindHelper_FindDeepChild<Toggle>__);
    (__this->fields).m_UBar1_Toggle = pUVar4;
  }
  return (__this->fields).m_UBar1_Toggle;
}


// ==== EmployeeMgrPanelViewCom$$get_UBar1_Image @ 180abf4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmployeeMgrPanelViewCom__get_UBar1_Image(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58ec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 120000 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ec = '\x01';
  }
  pUVar1 = (__this->fields).m_UBar1_Image;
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
                       (_target,STR_TopOption_GameObject_UBar1_272b318,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UBar1_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UBar1_Image;
}


// ==== EmployeeMgrPanelViewCom$$get_UBar2_Transform @ 180abf640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UBar2_Transform(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58e0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58e0 = '\x01';
  }
  pUVar3 = (__this->fields).m_UBar2_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180abf7d8:
    return (__this->fields).m_UBar2_Transform;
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
    uVar5 = STR_TopOption_GameObject_UBar2_272af20;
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
        (__this->fields).m_UBar2_Transform = pUVar3;
        goto LAB_180abf7d8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UBar2_Toggle @ 180abf840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Toggle_o *
EmployeeMgrPanelViewCom__get_UBar2_Toggle(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5909 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5909 = '\x01';
  }
  pUVar4 = (__this->fields).m_UBar2_Toggle;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar4,0,0);
  if (cVar1 != '\0') {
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
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
    pUVar4 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_TopOption_GameObject_UBar2_272af20,
                        Method_UIFindHelper_FindDeepChild<Toggle>__);
    (__this->fields).m_UBar2_Toggle = pUVar4;
  }
  return (__this->fields).m_UBar2_Toggle;
}


// ==== EmployeeMgrPanelViewCom$$get_UBar2_Image @ 180abf9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmployeeMgrPanelViewCom__get_UBar2_Image(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58c3 = '\x01';
  }
  pUVar1 = (__this->fields).m_UBar2_Image;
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
                       (_target,STR_TopOption_GameObject_UBar2_272af20,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UBar2_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UBar2_Image;
}


// ==== EmployeeMgrPanelViewCom$$get_UBar3_Transform @ 180abfb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UBar3_Transform(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5977 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d504 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5977 = '\x01';
  }
  pUVar3 = (__this->fields).m_UBar3_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180abfd18:
    return (__this->fields).m_UBar3_Transform;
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
    uVar5 = STR_TopOption_GameObject_UBar3_272aa40;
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
        (__this->fields).m_UBar3_Transform = pUVar3;
        goto LAB_180abfd18;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UBar3_Toggle @ 180abfd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Toggle_o *
EmployeeMgrPanelViewCom__get_UBar3_Toggle(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5925 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5925 = '\x01';
  }
  pUVar4 = (__this->fields).m_UBar3_Toggle;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar4,0,0);
  if (cVar1 != '\0') {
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
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
    pUVar4 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_TopOption_GameObject_UBar3_272aa40,
                        Method_UIFindHelper_FindDeepChild<Toggle>__);
    (__this->fields).m_UBar3_Toggle = pUVar4;
  }
  return (__this->fields).m_UBar3_Toggle;
}


// ==== EmployeeMgrPanelViewCom$$get_UBar3_Image @ 180abff20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmployeeMgrPanelViewCom__get_UBar3_Image(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c598d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c598d = '\x01';
  }
  pUVar1 = (__this->fields).m_UBar3_Image;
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
                       (_target,STR_TopOption_GameObject_UBar3_272aa40,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UBar3_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UBar3_Image;
}


// ==== EmployeeMgrPanelViewCom$$get_UBar4_Transform @ 180ac00c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UBar4_Transform(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5963 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d51c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5963 = '\x01';
  }
  pUVar3 = (__this->fields).m_UBar4_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ac0258:
    return (__this->fields).m_UBar4_Transform;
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
    uVar5 = STR_TopOption_GameObject_UBar4_272b058;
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
        (__this->fields).m_UBar4_Transform = pUVar3;
        goto LAB_180ac0258;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UBar4_Toggle @ 180ac02c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Toggle_o *
EmployeeMgrPanelViewCom__get_UBar4_Toggle(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_Toggle_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5989 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5989 = '\x01';
  }
  pUVar4 = (__this->fields).m_UBar4_Toggle;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar4,0,0);
  if (cVar1 != '\0') {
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
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
    pUVar4 = UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_TopOption_GameObject_UBar4_272b058,
                        Method_UIFindHelper_FindDeepChild<Toggle>__);
    (__this->fields).m_UBar4_Toggle = pUVar4;
  }
  return (__this->fields).m_UBar4_Toggle;
}


// ==== EmployeeMgrPanelViewCom$$get_UBar4_Image @ 180ac0460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmployeeMgrPanelViewCom__get_UBar4_Image(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d50c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58c0 = '\x01';
  }
  pUVar1 = (__this->fields).m_UBar4_Image;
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
                       (_target,STR_TopOption_GameObject_UBar4_272b058,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UBar4_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UBar4_Image;
}


// ==== EmployeeMgrPanelViewCom$$get_UEmployeeExperience_Transform @ 180ac0600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UEmployeeExperience_Transform
          (EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58f5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d54c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58f5 = '\x01';
  }
  pUVar3 = (__this->fields).m_UEmployeeExperience_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ac0798:
    return (__this->fields).m_UEmployeeExperience_Transform;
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
    uVar5 = STR_TopOption_UEmployeeExperience_272b5b0;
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
        (__this->fields).m_UEmployeeExperience_Transform = pUVar3;
        goto LAB_180ac0798;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UEmployeeExperience_Text @ 180ac0800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmployeeMgrPanelViewCom__get_UEmployeeExperience_Text
          (EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d544 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58f3 = '\x01';
  }
  pUVar1 = (__this->fields).m_UEmployeeExperience_Text;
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
                       (_target,STR_TopOption_UEmployeeExperience_272b5b0,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UEmployeeExperience_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UEmployeeExperience_Text;
}


// ==== EmployeeMgrPanelViewCom$$get_UScrollView_Transform @ 180ac09b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UScrollView_Transform
          (EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5965 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5965 = '\x01';
  }
  pUVar3 = (__this->fields).m_UScrollView_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ac0b4e:
    return (__this->fields).m_UScrollView_Transform;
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
    uVar5 = STR_UScrollView_272b238;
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
        (__this->fields).m_UScrollView_Transform = pUVar3;
        goto LAB_180ac0b4e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UScrollView_ScrollRect @ 180ac0bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_ScrollRect_o *
EmployeeMgrPanelViewCom__get_UScrollView_ScrollRect
          (EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *_target;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58b6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58b6 = '\x01';
  }
  pUVar4 = (__this->fields).m_UScrollView_ScrollRect;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar4,0,0);
  if (cVar1 != '\0') {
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
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
    pUVar4 = (UnityEngine_UI_ScrollRect_o *)
             UIFindHelper__FindDeepChild<Toggle>
                       (_target,STR_UScrollView_272b238,
                        Method_UIFindHelper_FindDeepChild<ScrollRect>__);
    (__this->fields).m_UScrollView_ScrollRect = pUVar4;
  }
  return (__this->fields).m_UScrollView_ScrollRect;
}


// ==== EmployeeMgrPanelViewCom$$get_UScrollView_Image @ 180ac0d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmployeeMgrPanelViewCom__get_UScrollView_Image(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c58de == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d59c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58de = '\x01';
  }
  pUVar1 = (__this->fields).m_UScrollView_Image;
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
                       (_target,STR_UScrollView_272b238,Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UScrollView_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UScrollView_Image;
}


// ==== EmployeeMgrPanelViewCom$$get_UHead_Transform @ 180ac0f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UHead_Transform(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5927 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d55c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5927 = '\x01';
  }
  pUVar3 = (__this->fields).m_UHead_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ac10ae:
    return (__this->fields).m_UHead_Transform;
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
    uVar5 = STR_UScrollView_Content_EmployeeItem_Ima_272ad10;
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
        (__this->fields).m_UHead_Transform = pUVar3;
        goto LAB_180ac10ae;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UHead_Image @ 180ac1110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmployeeMgrPanelViewCom__get_UHead_Image(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5975 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d554 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5975 = '\x01';
  }
  pUVar1 = (__this->fields).m_UHead_Image;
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
                       (_target,STR_UScrollView_Content_EmployeeItem_Ima_272ad10,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UHead_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UHead_Image;
}


// ==== EmployeeMgrPanelViewCom$$get_UJobTitle_Transform @ 180ac12c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UJobTitle_Transform
          (EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5973 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d56c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5973 = '\x01';
  }
  pUVar3 = (__this->fields).m_UJobTitle_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ac145e:
    return (__this->fields).m_UJobTitle_Transform;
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
    uVar5 = STR_UScrollView_Content_EmployeeItem_UJo_272b838;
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
        (__this->fields).m_UJobTitle_Transform = pUVar3;
        goto LAB_180ac145e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UJobTitle_Text @ 180ac14c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmployeeMgrPanelViewCom__get_UJobTitle_Text(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5980 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5980 = '\x01';
  }
  pUVar1 = (__this->fields).m_UJobTitle_Text;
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
                       (_target,STR_UScrollView_Content_EmployeeItem_UJo_272b838,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UJobTitle_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UJobTitle_Text;
}


// ==== EmployeeMgrPanelViewCom$$get_UName_Transform @ 180ac1670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UName_Transform(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5956 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5956 = '\x01';
  }
  pUVar3 = (__this->fields).m_UName_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ac180e:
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
    uVar5 = STR_UScrollView_Content_EmployeeItem_UNa_272b0a0;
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
        goto LAB_180ac180e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UName_Text @ 180ac1870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmployeeMgrPanelViewCom__get_UName_Text(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c597e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d58c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c597e = '\x01';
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
                       (_target,STR_UScrollView_Content_EmployeeItem_UNa_272b0a0,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UName_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UName_Text;
}


// ==== EmployeeMgrPanelViewCom$$get_ULevelParent_Transform @ 180ac1a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_ULevelParent_Transform
          (EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58f2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d574 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58f2 = '\x01';
  }
  pUVar3 = (__this->fields).m_ULevelParent_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ac1bbe:
    return (__this->fields).m_ULevelParent_Transform;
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
    uVar5 = STR_UScrollView_Content_EmployeeItem_ULe_272b6d0;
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
        (__this->fields).m_ULevelParent_Transform = pUVar3;
        goto LAB_180ac1bbe;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UMood_Transform @ 180ac1c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UMood_Transform(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c590e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c590e = '\x01';
  }
  pUVar3 = (__this->fields).m_UMood_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ac1dbe:
    return (__this->fields).m_UMood_Transform;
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
    uVar5 = STR_UScrollView_Content_EmployeeItem_UMo_272b1c0;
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
        (__this->fields).m_UMood_Transform = pUVar3;
        goto LAB_180ac1dbe;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UMood_Image @ 180ac1e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmployeeMgrPanelViewCom__get_UMood_Image(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5945 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d57c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5945 = '\x01';
  }
  pUVar1 = (__this->fields).m_UMood_Image;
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
                       (_target,STR_UScrollView_Content_EmployeeItem_UMo_272b1c0,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UMood_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UMood_Image;
}


// ==== EmployeeMgrPanelViewCom$$get_UEmotionSlider_Transform @ 180ac1fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UEmotionSlider_Transform
          (EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58c6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d52c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58c6 = '\x01';
  }
  pUVar3 = (__this->fields).m_UEmotionSlider_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ac216e:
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
    uVar5 = STR_UScrollView_Content_EmployeeItem_UMo_272b050;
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
        goto LAB_180ac216e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UEmotionSlider_Image @ 180ac21d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
EmployeeMgrPanelViewCom__get_UEmotionSlider_Image
          (EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5970 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d524 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5970 = '\x01';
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
                       (_target,STR_UScrollView_Content_EmployeeItem_UMo_272b050,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UEmotionSlider_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UEmotionSlider_Image;
}


// ==== EmployeeMgrPanelViewCom$$get_UEmotionValue_Transform @ 180ac2380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
EmployeeMgrPanelViewCom__get_UEmotionValue_Transform
          (EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c591d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d53c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c591d = '\x01';
  }
  pUVar3 = (__this->fields).m_UEmotionValue_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180ac251e:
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
    uVar5 = STR_UScrollView_Content_EmployeeItem_UMo_272ac28;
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
        goto LAB_180ac251e;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmployeeMgrPanelViewCom$$get_UEmotionValue_Text @ 180ac2580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
EmployeeMgrPanelViewCom__get_UEmotionValue_Text
          (EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5939 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5939 = '\x01';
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
                       (_target,STR_UScrollView_Content_EmployeeItem_UMo_272ac28,
                        Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UEmotionValue_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UEmotionValue_Text;
}


// ==== EmployeeMgrPanelViewCom$$Awake @ 180ac2730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmployeeMgrPanelViewCom__Awake(EmployeeMgrPanelViewCom_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  UnityEngine_UI_ScrollRect_o *pUVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d4bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ff = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
  (__this->fields).uiTransform = pUVar3;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar4 = (*DAT_1826cda70)(pUVar3);
    pSVar1 = STR_TopOption_GameObject_UBar1_272b318;
    if (lVar4 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(lVar4);
      if (lVar4 != 0) {
        pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,pSVar1,0);
        (__this->fields).m_UBar1_Transform = pUVar3;
        pUVar3 = (__this->fields).uiTransform;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
          pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                             (pUVar5,STR_TopOption_GameObject_UBar1_272b318,
                              Method_UIFindHelper_FindDeepChild<Toggle>__);
          (__this->fields).m_UBar1_Toggle = pUVar6;
          pUVar3 = (__this->fields).uiTransform;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
            pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                               (pUVar5,STR_TopOption_GameObject_UBar1_272b318,
                                Method_UIFindHelper_FindDeepChild<Image>__);
            (__this->fields).m_UBar1_Image = (UnityEngine_UI_Image_o *)pUVar6;
            pUVar3 = (__this->fields).uiTransform;
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar2 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar2;
              }
              lVar4 = (*DAT_1826cda70)(pUVar3);
              pSVar1 = STR_TopOption_GameObject_UBar2_272af20;
              if (lVar4 != 0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar2 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cbf40 = pcVar2;
                }
                lVar4 = (*DAT_1826cbf40)(lVar4);
                if (lVar4 != 0) {
                  pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar4,pSVar1,0);
                  (__this->fields).m_UBar2_Transform = pUVar3;
                  pUVar3 = (__this->fields).uiTransform;
                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar2 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cda70 = pcVar2;
                    }
                    pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
                    pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                       (pUVar5,STR_TopOption_GameObject_UBar2_272af20,
                                        Method_UIFindHelper_FindDeepChild<Toggle>__);
                    (__this->fields).m_UBar2_Toggle = pUVar6;
                    pUVar3 = (__this->fields).uiTransform;
                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar2 == (code *)0x0) {
                          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826cda70 = pcVar2;
                      }
                      pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
                      pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                         (pUVar5,STR_TopOption_GameObject_UBar2_272af20,
                                          Method_UIFindHelper_FindDeepChild<Image>__);
                      (__this->fields).m_UBar2_Image = (UnityEngine_UI_Image_o *)pUVar6;
                      pUVar3 = (__this->fields).uiTransform;
                      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar2 == (code *)0x0) {
                            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cda70 = pcVar2;
                        }
                        lVar4 = (*DAT_1826cda70)(pUVar3);
                        pSVar1 = STR_TopOption_GameObject_UBar3_272aa40;
                        if (lVar4 != 0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar2 == (code *)0x0) {
                              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar8,0);
                            }
                            DAT_1826cbf40 = pcVar2;
                          }
                          lVar4 = (*DAT_1826cbf40)(lVar4);
                          if (lVar4 != 0) {
                            pUVar3 = (UnityEngine_Transform_o *)
                                     UnityEngine_Transform__Find(lVar4,pSVar1,0);
                            (__this->fields).m_UBar3_Transform = pUVar3;
                            pUVar3 = (__this->fields).uiTransform;
                            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar2 == (code *)0x0) {
                                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar8,0);
                                }
                                DAT_1826cda70 = pcVar2;
                              }
                              pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
                              pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                 (pUVar5,STR_TopOption_GameObject_UBar3_272aa40,
                                                  Method_UIFindHelper_FindDeepChild<Toggle>__);
                              (__this->fields).m_UBar3_Toggle = pUVar6;
                              pUVar3 = (__this->fields).uiTransform;
                              if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar2 == (code *)0x0) {
                                    uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar8,0);
                                  }
                                  DAT_1826cda70 = pcVar2;
                                }
                                pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar3);
                                pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                   (pUVar5,STR_TopOption_GameObject_UBar3_272aa40,
                                                    Method_UIFindHelper_FindDeepChild<Image>__);
                                (__this->fields).m_UBar3_Image = (UnityEngine_UI_Image_o *)pUVar6;
                                pUVar3 = (__this->fields).uiTransform;
                                if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                  if (DAT_1826cda70 == (code *)0x0) {
                                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                    if (pcVar2 == (code *)0x0) {
                                      uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar8,0);
                                    }
                                    DAT_1826cda70 = pcVar2;
                                  }
                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                  pSVar1 = STR_TopOption_GameObject_UBar4_272b058;
                                  if (lVar4 != 0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar2 == (code *)0x0) {
                                        uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar8,0);
                                      }
                                      DAT_1826cbf40 = pcVar2;
                                    }
                                    lVar4 = (*DAT_1826cbf40)(lVar4);
                                    if (lVar4 != 0) {
                                      pUVar3 = (UnityEngine_Transform_o *)
                                               UnityEngine_Transform__Find(lVar4,pSVar1,0);
                                      (__this->fields).m_UBar4_Transform = pUVar3;
                                      pUVar3 = (__this->fields).uiTransform;
                                      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                        if (DAT_1826cda70 == (code *)0x0) {
                                          pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                          if (pcVar2 == (code *)0x0) {
                                            uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar8,0);
                                          }
                                          DAT_1826cda70 = pcVar2;
                                        }
                                        pUVar5 = (UnityEngine_GameObject_o *)
                                                 (*DAT_1826cda70)(pUVar3);
                                        pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                           (pUVar5,
                                                  STR_TopOption_GameObject_UBar4_272b058,
                                                  Method_UIFindHelper_FindDeepChild<Toggle>__);
                                        (__this->fields).m_UBar4_Toggle = pUVar6;
                                        pUVar3 = (__this->fields).uiTransform;
                                        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                          if (DAT_1826cda70 == (code *)0x0) {
                                            pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                            if (pcVar2 == (code *)0x0) {
                                              uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar8,0);
                                            }
                                            DAT_1826cda70 = pcVar2;
                                          }
                                          pUVar5 = (UnityEngine_GameObject_o *)
                                                   (*DAT_1826cda70)(pUVar3);
                                          pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                             (pUVar5,
                                                  STR_TopOption_GameObject_UBar4_272b058,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                          (__this->fields).m_UBar4_Image =
                                               (UnityEngine_UI_Image_o *)pUVar6;
                                          pUVar3 = (__this->fields).uiTransform;
                                          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                            if (DAT_1826cda70 == (code *)0x0) {
                                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                              if (pcVar2 == (code *)0x0) {
                                                uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar8,0);
                                              }
                                              DAT_1826cda70 = pcVar2;
                                            }
                                            lVar4 = (*DAT_1826cda70)(pUVar3);
                                            pSVar1 = STR_TopOption_UEmployeeExperience_272b5b0;
                                            if (lVar4 != 0) {
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar2 == (code *)0x0) {
                                                  uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                }
                                                DAT_1826cbf40 = pcVar2;
                                              }
                                              lVar4 = (*DAT_1826cbf40)(lVar4);
                                              if (lVar4 != 0) {
                                                pUVar3 = (UnityEngine_Transform_o *)
                                                         UnityEngine_Transform__Find(lVar4,pSVar1,0)
                                                ;
                                                (__this->fields).m_UEmployeeExperience_Transform =
                                                     pUVar3;
                                                pUVar3 = (__this->fields).uiTransform;
                                                if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_TopOption_UEmployeeExperience_272b5b0,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UEmployeeExperience_Text =
                                                       (UnityEngine_UI_Text_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = STR_UScrollView_272b238;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UScrollView_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar7 = (UnityEngine_UI_ScrollRect_o *)
                                                           UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,STR_UScrollView_272b238
                                                                      ,
                                                  Method_UIFindHelper_FindDeepChild<ScrollRect>__);
                                                  (__this->fields).m_UScrollView_ScrollRect = pUVar7
                                                  ;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,STR_UScrollView_272b238
                                                                      ,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UScrollView_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_UScrollView_Content_EmployeeItem_Ima_272ad10;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UHead_Transform = pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UScrollView_Content_EmployeeItem_Ima_272ad10,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UHead_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_UScrollView_Content_EmployeeItem_UJo_272b838;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UJobTitle_Transform = pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UScrollView_Content_EmployeeItem_UJo_272b838,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UJobTitle_Text =
                                                       (UnityEngine_UI_Text_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_UScrollView_Content_EmployeeItem_UNa_272b0a0;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UName_Transform = pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UScrollView_Content_EmployeeItem_UNa_272b0a0,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UName_Text =
                                                       (UnityEngine_UI_Text_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  uVar8 = 
                                                  STR_UScrollView_Content_EmployeeItem_ULe_272b6d0;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,uVar8,0);
                                                    (__this->fields).m_ULevelParent_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_UScrollView_Content_EmployeeItem_UMo_272b1c0;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UMood_Transform = pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UScrollView_Content_EmployeeItem_UMo_272b1c0,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UMood_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_UScrollView_Content_EmployeeItem_UMo_272b050;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cbf40)(lVar4);
                                                  if (lVar4 != 0) {
                                                    pUVar3 = (UnityEngine_Transform_o *)
                                                             UnityEngine_Transform__Find
                                                                       (lVar4,pSVar1,0);
                                                    (__this->fields).m_UEmotionSlider_Transform =
                                                         pUVar3;
                                                    pUVar3 = (__this->fields).uiTransform;
                                                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UScrollView_Content_EmployeeItem_UMo_272b050,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UEmotionSlider_Image =
                                                       (UnityEngine_UI_Image_o *)pUVar6;
                                                  pUVar3 = (__this->fields).uiTransform;
                                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(pUVar3);
                                                  pSVar1 = 
                                                  STR_UScrollView_Content_EmployeeItem_UMo_272ac28;
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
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
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cda70 = pcVar2;
                                                  }
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                                                           (*DAT_1826cda70)(pUVar3);
                                                  pUVar6 = UIFindHelper__FindDeepChild<Toggle>
                                                                     (pUVar5,
                                                  STR_UScrollView_Content_EmployeeItem_UMo_272ac28,
                                                  Method_UIFindHelper_FindDeepChild<Text>__);
                                                  (__this->fields).m_UEmotionValue_Text =
                                                       (UnityEngine_UI_Text_o *)pUVar6;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


