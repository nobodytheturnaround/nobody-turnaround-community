// ==== RestaurantTrigger$$Awake @ 181dbec10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTrigger__Awake(RestaurantTrigger_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b32 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f724 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b32 = '\x01';
  }
  pUVar4 = (__this->fields).showImg;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar4,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 == 0) goto LAB_181dbee44;
    lVar3 = UnityEngine_Transform__Find(lVar3,STR_moveOn_2734f28,0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Inequality(lVar3,0,0);
    if (cVar1 != '\0') {
      if (lVar3 == 0) goto LAB_181dbee44;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar3);
      (__this->fields).showImg = pUVar4;
    }
  }
  pUVar5 = (__this->fields).textName;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar5,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 == 0) {
LAB_181dbee44:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Inequality(lVar3,0,0);
    if (cVar1 != '\0') {
      if (lVar3 == 0) goto LAB_181dbee44;
      pUVar5 = (UnityEngine_UI_Text_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
      (__this->fields).textName = pUVar5;
    }
  }
  return;
}


// ==== RestaurantTrigger$$OnPointerEnter @ 181dbee80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTrigger__OnPointerEnter
               (RestaurantTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_TimerCallback_o *__this_00;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5afb == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f72c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5afb = '\x01';
  }
  pUVar1 = (__this->fields).showImg;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar3 != '\0') {
    pUVar1 = (__this->fields).showImg;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181dbeff1;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar1);
  }
  pUVar2 = (__this->fields).textName;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
  if (cVar3 != '\0') {
    if ((__this->fields).isSelected != false) {
      return;
    }
    pUVar2 = (__this->fields).textName;
    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) {
LAB_181dbeff1:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_28 = CONCAT44(_UNK_182367554,_DAT_182367550);
    uStack_20 = CONCAT44(_UNK_18236755c,_UNK_182367558);
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
              (pUVar2,&local_28,(pUVar2->klass->vtable)._23_set_color.method);
  }
  if (((__this->fields).isSelected == false) &&
     (__this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onPointerEnter,
     __this_00 != (FrameWork_TimerCallback_o *)0x0)) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return;
}


// ==== RestaurantTrigger$$OnPointerExit @ 181dbf000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTrigger__OnPointerExit
               (RestaurantTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_TimerCallback_o *__this_00;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5af2 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af2 = '\x01';
  }
  pUVar1 = (__this->fields).showImg;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar3 != '\0') {
    pUVar1 = (__this->fields).showImg;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181dbf171;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar1);
  }
  pUVar2 = (__this->fields).textName;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
  if (cVar3 != '\0') {
    if ((__this->fields).isSelected != false) {
      return;
    }
    pUVar2 = (__this->fields).textName;
    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) {
LAB_181dbf171:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_28 = CONCAT44(_UNK_182367464,_DAT_182367460);
    uStack_20 = CONCAT44(_UNK_18236746c,_UNK_182367468);
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
              (pUVar2,&local_28,(pUVar2->klass->vtable)._23_set_color.method);
  }
  if (((__this->fields).isSelected == false) &&
     (__this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onPointerExit,
     __this_00 != (FrameWork_TimerCallback_o *)0x0)) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return;
}


