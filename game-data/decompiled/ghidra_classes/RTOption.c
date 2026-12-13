// ==== RTOption$$OnPointerEnter @ 181ced7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTOption__OnPointerEnter
               (RTOption_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  RecruitmentTestUIPanel_o *pRVar2;
  UnityEngine_UI_FontData_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  char cVar5;
  int iVar6;
  UnityEngine_UI_Text_o *pUVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d56cf == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56cf = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_181cedaa2;
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  pRVar2 = RecruitmentTestUIPanel_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
  if (cVar5 != '\0') {
    pRVar2 = RecruitmentTestUIPanel_TypeInfo->static_fields->SP;
    if (pRVar2 == (RecruitmentTestUIPanel_o *)0x0) goto LAB_181cedaa2;
    if ((pRVar2->fields).isCircle != false) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(__this);
      if (lVar9 == 0) goto LAB_181cedaa2;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ca918 = pcVar8;
      }
      iVar6 = (*DAT_1826ca918)(lVar9);
      if (iVar6 < 1) {
        pRVar2 = RecruitmentTestUIPanel_TypeInfo->static_fields->SP;
        if (pRVar2 == (RecruitmentTestUIPanel_o *)0x0) goto LAB_181cedaa2;
        pUVar4 = (pRVar2->fields).circleObj;
        uVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar9 = UnityEngine_Object__Instantiate<object>
                          (pUVar4,uVar10,Method_UnityEngine_Object_Instantiate<GameObject>__);
      }
      else {
        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        if (lVar9 == 0) goto LAB_181cedaa2;
        lVar9 = UnityEngine_Transform__GetChild(lVar9,0,0);
        if (lVar9 == 0) goto LAB_181cedaa2;
        lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar9,0);
      }
      if (lVar9 != 0) {
        UnityEngine_GameObject__SetActive(lVar9,1,0);
        return;
      }
      goto LAB_181cedaa2;
    }
  }
  pUVar7 = (__this->fields).ansText;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pUVar7,0,0);
  if (cVar5 != '\0') {
    pUVar7 = (UnityEngine_UI_Text_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Text>__);
    (__this->fields).ansText = pUVar7;
  }
  pUVar7 = (__this->fields).ansText;
  if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
    local_28._0_4_ = (__this->fields).clickColor.fields.r;
    local_28._4_4_ = (__this->fields).clickColor.fields.g;
    uStack_20._0_4_ = (__this->fields).clickColor.fields.b;
    uStack_20._4_4_ = (__this->fields).clickColor.fields.a;
    (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
              (pUVar7,&local_28,(pUVar7->klass->vtable)._23_set_color.method);
    pUVar7 = (__this->fields).ansText;
    if ((pUVar7 != (UnityEngine_UI_Text_o *)0x0) &&
       (pUVar3 = (pUVar7->fields).m_FontData, pUVar3 != (UnityEngine_UI_FontData_o *)0x0)) {
      if ((pUVar3->fields).m_FontStyle != 1) {
        (pUVar3->fields).m_FontStyle = 1;
        (*(pUVar7->klass->vtable)._28_SetVerticesDirty.methodPtr)
                  (pUVar7,(pUVar7->klass->vtable)._28_SetVerticesDirty.method);
        (*(pUVar7->klass->vtable)._27_SetLayoutDirty.methodPtr)
                  (pUVar7,(pUVar7->klass->vtable)._27_SetLayoutDirty.method);
      }
      return;
    }
  }
LAB_181cedaa2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RTOption$$OnPointerExit @ 181cedac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTOption__OnPointerExit
               (RTOption_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  RecruitmentTestUIPanel_o *pRVar1;
  UnityEngine_UI_FontData_o *pUVar2;
  char cVar3;
  int iVar4;
  UnityEngine_UI_Text_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d569a == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d569a = '\x01';
  }
  pRVar1 = RecruitmentTestUIPanel_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pRVar1,0,0);
  if (cVar3 != '\0') {
    pRVar1 = RecruitmentTestUIPanel_TypeInfo->static_fields->SP;
    if (pRVar1 == (RecruitmentTestUIPanel_o *)0x0) goto LAB_181cedd2f;
    if ((pRVar1->fields).isCircle != false) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      if (lVar7 != 0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ca918 = pcVar6;
        }
        iVar4 = (*DAT_1826ca918)(lVar7);
        if (iVar4 < 1) {
          return;
        }
        lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        if (((lVar7 != 0) && (lVar7 = UnityEngine_Transform__GetChild(lVar7,0,0), lVar7 != 0)) &&
           (lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar7,0), lVar7 != 0)) {
          UnityEngine_GameObject__SetActive(lVar7,0,0);
          return;
        }
      }
      goto LAB_181cedd2f;
    }
  }
  pUVar5 = (__this->fields).ansText;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar5,0,0);
  if (cVar3 != '\0') {
    pUVar5 = (UnityEngine_UI_Text_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Text>__);
    (__this->fields).ansText = pUVar5;
  }
  pUVar5 = (__this->fields).ansText;
  if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
    local_28._0_4_ = (__this->fields).startColor.fields.r;
    local_28._4_4_ = (__this->fields).startColor.fields.g;
    uStack_20._0_4_ = (__this->fields).startColor.fields.b;
    uStack_20._4_4_ = (__this->fields).startColor.fields.a;
    (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
              (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
    pUVar5 = (__this->fields).ansText;
    if ((pUVar5 != (UnityEngine_UI_Text_o *)0x0) &&
       (pUVar2 = (pUVar5->fields).m_FontData, pUVar2 != (UnityEngine_UI_FontData_o *)0x0)) {
      if ((pUVar2->fields).m_FontStyle != 0) {
        (pUVar2->fields).m_FontStyle = 0;
        (*(pUVar5->klass->vtable)._28_SetVerticesDirty.methodPtr)
                  (pUVar5,(pUVar5->klass->vtable)._28_SetVerticesDirty.method);
        (*(pUVar5->klass->vtable)._27_SetLayoutDirty.methodPtr)
                  (pUVar5,(pUVar5->klass->vtable)._27_SetLayoutDirty.method);
      }
      return;
    }
  }
LAB_181cedd2f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RTOption$$.ctor @ 181cedd50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTOption___ctor(RTOption_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = _UNK_182366f9c;
  fVar3 = _UNK_182366f98;
  fVar2 = _UNK_182366f94;
  fVar1 = _DAT_182366f90;
  (__this->fields).clickColor.fields.r = _DAT_182366f90;
  (__this->fields).clickColor.fields.g = fVar2;
  (__this->fields).clickColor.fields.b = fVar3;
  (__this->fields).clickColor.fields.a = fVar4;
  UnityEngine_Component___ctor(fVar1,0);
  return;
}


