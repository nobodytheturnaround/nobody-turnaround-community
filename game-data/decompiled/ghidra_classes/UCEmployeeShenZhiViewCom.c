// ==== UCEmployeeShenZhiViewCom$$get_UTitle_Transform @ 180988d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
UCEmployeeShenZhiViewCom__get_UTitle_Transform
          (UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50c2 = '\x01';
  }
  pUVar3 = (__this->fields).m_UTitle_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180988ed8:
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
    uVar5 = STR_UTitle_26ed7c8;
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
        goto LAB_180988ed8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeShenZhiViewCom$$get_UTitle_Text @ 180988f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
UCEmployeeShenZhiViewCom__get_UTitle_Text(UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5091 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5091 = '\x01';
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
                       (_target,STR_UTitle_26ed7c8,Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_UTitle_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_UTitle_Text;
}


// ==== UCEmployeeShenZhiViewCom$$get_UAutobtn_Transform @ 1809890e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
UCEmployeeShenZhiViewCom__get_UAutobtn_Transform
          (UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50a0 = '\x01';
  }
  pUVar3 = (__this->fields).m_UAutobtn_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180989278:
    return (__this->fields).m_UAutobtn_Transform;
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
    uVar5 = STR_Tips_UAutobtn_26edda8;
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
        (__this->fields).m_UAutobtn_Transform = pUVar3;
        goto LAB_180989278;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeShenZhiViewCom$$get_UAutobtn_Button @ 1809892e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
UCEmployeeShenZhiViewCom__get_UAutobtn_Button(UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5113 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5113 = '\x01';
  }
  pUVar1 = (__this->fields).m_UAutobtn_Button;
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
                       (_target,STR_Tips_UAutobtn_26edda8,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_UAutobtn_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UAutobtn_Button;
}


// ==== UCEmployeeShenZhiViewCom$$get_UAutobtn_Image @ 180989480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
UCEmployeeShenZhiViewCom__get_UAutobtn_Image(UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5072 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5072 = '\x01';
  }
  pUVar1 = (__this->fields).m_UAutobtn_Image;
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
                       (_target,STR_Tips_UAutobtn_26edda8,Method_UIFindHelper_FindDeepChild<Image>__
                       );
    (__this->fields).m_UAutobtn_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UAutobtn_Image;
}


// ==== UCEmployeeShenZhiViewCom$$get_USalary_Transform @ 180989620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
UCEmployeeShenZhiViewCom__get_USalary_Transform
          (UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c512d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c512d = '\x01';
  }
  pUVar3 = (__this->fields).m_USalary_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_1809897b8:
    return (__this->fields).m_USalary_Transform;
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
    uVar5 = STR_Image_USalary_26ed5f0;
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
        (__this->fields).m_USalary_Transform = pUVar3;
        goto LAB_1809897b8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeShenZhiViewCom$$get_USalary_Text @ 180989820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
UCEmployeeShenZhiViewCom__get_USalary_Text(UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c50f0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50f0 = '\x01';
  }
  pUVar1 = (__this->fields).m_USalary_Text;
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
                       (_target,STR_Image_USalary_26ed5f0,Method_UIFindHelper_FindDeepChild<Text>__)
    ;
    (__this->fields).m_USalary_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_USalary_Text;
}


// ==== UCEmployeeShenZhiViewCom$$get_Uwarning_Transform @ 1809899c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
UCEmployeeShenZhiViewCom__get_Uwarning_Transform
          (UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5086 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5086 = '\x01';
  }
  pUVar3 = (__this->fields).m_Uwarning_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180989b58:
    return (__this->fields).m_Uwarning_Transform;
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
    uVar5 = STR_Uwarning_26eec88;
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
        (__this->fields).m_Uwarning_Transform = pUVar3;
        goto LAB_180989b58;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeShenZhiViewCom$$get_Uwarning_Text @ 180989bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o *
UCEmployeeShenZhiViewCom__get_Uwarning_Text(UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c50f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50f3 = '\x01';
  }
  pUVar1 = (__this->fields).m_Uwarning_Text;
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
                       (_target,STR_Uwarning_26eec88,Method_UIFindHelper_FindDeepChild<Text>__);
    (__this->fields).m_Uwarning_Text = (UnityEngine_UI_Text_o *)pUVar5;
  }
  return (__this->fields).m_Uwarning_Text;
}


// ==== UCEmployeeShenZhiViewCom$$get_UYesBtn_Transform @ 180989d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
UCEmployeeShenZhiViewCom__get_UYesBtn_Transform
          (UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50e8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50e8 = '\x01';
  }
  pUVar3 = (__this->fields).m_UYesBtn_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_180989ef8:
    return (__this->fields).m_UYesBtn_Transform;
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
    uVar5 = STR_ButtonParent_UYesBtn_26edff0;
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
        (__this->fields).m_UYesBtn_Transform = pUVar3;
        goto LAB_180989ef8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeShenZhiViewCom$$get_UYesBtn_Button @ 180989f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
UCEmployeeShenZhiViewCom__get_UYesBtn_Button(UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c511c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c511c = '\x01';
  }
  pUVar1 = (__this->fields).m_UYesBtn_Button;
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
                       (_target,STR_ButtonParent_UYesBtn_26edff0,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_UYesBtn_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UYesBtn_Button;
}


// ==== UCEmployeeShenZhiViewCom$$get_UYesBtn_Image @ 18098a100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
UCEmployeeShenZhiViewCom__get_UYesBtn_Image(UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c50d0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50d0 = '\x01';
  }
  pUVar1 = (__this->fields).m_UYesBtn_Image;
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
                       (_target,STR_ButtonParent_UYesBtn_26edff0,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UYesBtn_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UYesBtn_Image;
}


// ==== UCEmployeeShenZhiViewCom$$get_UNoBtn_Transform @ 18098a2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
UCEmployeeShenZhiViewCom__get_UNoBtn_Transform
          (UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5099 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5099 = '\x01';
  }
  pUVar3 = (__this->fields).m_UNoBtn_Transform;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar1 == '\0') {
LAB_18098a438:
    return (__this->fields).m_UNoBtn_Transform;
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
    uVar5 = STR_ButtonParent_UNoBtn_26eea88;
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
        (__this->fields).m_UNoBtn_Transform = pUVar3;
        goto LAB_18098a438;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UCEmployeeShenZhiViewCom$$get_UNoBtn_Button @ 18098a4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o *
UCEmployeeShenZhiViewCom__get_UNoBtn_Button(UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5109 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5109 = '\x01';
  }
  pUVar1 = (__this->fields).m_UNoBtn_Button;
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
                       (_target,STR_ButtonParent_UNoBtn_26eea88,
                        Method_UIFindHelper_FindDeepChild<Button>__);
    (__this->fields).m_UNoBtn_Button = (UnityEngine_UI_Button_o *)pUVar5;
  }
  return (__this->fields).m_UNoBtn_Button;
}


// ==== UCEmployeeShenZhiViewCom$$get_UNoBtn_Image @ 18098a650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
UCEmployeeShenZhiViewCom__get_UNoBtn_Image(UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5131 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5131 = '\x01';
  }
  pUVar1 = (__this->fields).m_UNoBtn_Image;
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
                       (_target,STR_ButtonParent_UNoBtn_26eea88,
                        Method_UIFindHelper_FindDeepChild<Image>__);
    (__this->fields).m_UNoBtn_Image = (UnityEngine_UI_Image_o *)pUVar5;
  }
  return (__this->fields).m_UNoBtn_Image;
}


// ==== UCEmployeeShenZhiViewCom$$Awake @ 18098a800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UCEmployeeShenZhiViewCom__Awake(UCEmployeeShenZhiViewCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c506c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53e1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c506c = '\x01';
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
    pSVar1 = STR_UTitle_26ed7c8;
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
                             (pUVar5,STR_UTitle_26ed7c8,Method_UIFindHelper_FindDeepChild<Text>__);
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
            pSVar1 = STR_Tips_UAutobtn_26edda8;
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
                (__this->fields).m_UAutobtn_Transform = pUVar3;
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
                                     (pUVar5,STR_Tips_UAutobtn_26edda8,
                                      Method_UIFindHelper_FindDeepChild<Button>__);
                  (__this->fields).m_UAutobtn_Button = (UnityEngine_UI_Button_o *)pUVar6;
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
                                       (pUVar5,STR_Tips_UAutobtn_26edda8,
                                        Method_UIFindHelper_FindDeepChild<Image>__);
                    (__this->fields).m_UAutobtn_Image = (UnityEngine_UI_Image_o *)pUVar6;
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
                      pSVar1 = STR_Image_USalary_26ed5f0;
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
                          (__this->fields).m_USalary_Transform = pUVar3;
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
                                               (pUVar5,STR_Image_USalary_26ed5f0,
                                                Method_UIFindHelper_FindDeepChild<Text>__);
                            (__this->fields).m_USalary_Text = (UnityEngine_UI_Text_o *)pUVar6;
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
                              pSVar1 = STR_Uwarning_26eec88;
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
                                  (__this->fields).m_Uwarning_Transform = pUVar3;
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
                                                       (pUVar5,STR_Uwarning_26eec88,
                                                        Method_UIFindHelper_FindDeepChild<Text>__);
                                    (__this->fields).m_Uwarning_Text =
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
                                      pSVar1 = STR_ButtonParent_UYesBtn_26edff0;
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
                                          (__this->fields).m_UYesBtn_Transform = pUVar3;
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
                                                  STR_ButtonParent_UYesBtn_26edff0,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                            (__this->fields).m_UYesBtn_Button =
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
                                                  STR_ButtonParent_UYesBtn_26edff0,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                              (__this->fields).m_UYesBtn_Image =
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
                                                pSVar1 = STR_ButtonParent_UNoBtn_26eea88;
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
                                                    (__this->fields).m_UNoBtn_Transform = pUVar3;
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
                                                  STR_ButtonParent_UNoBtn_26eea88,
                                                  Method_UIFindHelper_FindDeepChild<Button>__);
                                                  (__this->fields).m_UNoBtn_Button =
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
                                                  STR_ButtonParent_UNoBtn_26eea88,
                                                  Method_UIFindHelper_FindDeepChild<Image>__);
                                                  (__this->fields).m_UNoBtn_Image =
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


