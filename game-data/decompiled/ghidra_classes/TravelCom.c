// ==== TravelCom$$InitBtn @ 180425580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelCom__InitBtn(TravelCom_o *__this,TravelPanel_o *_Manager,TravelAgencyConfig_o *_cfg,
                       int32_t id,MethodInfo *method)

{
  intptr_t *piVar1;
  code *pcVar2;
  longlong lVar3;
  SmallGamePointerEvent_o *pSVar4;
  System_Action_PointerEventData__o *pSVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d29c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30fa = '\x01';
  }
  (__this->fields).cfg = _cfg;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    pSVar4 = (SmallGamePointerEvent_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar3,Method_UnityEngine_GameObject_GetComponent<SmallGamePointerEvent>__);
    (__this->fields).onEvet = pSVar4;
    (__this->fields).Id = id;
    (__this->fields).panelManager = _Manager;
    pSVar5 = (System_Action_PointerEventData__o *)
             FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
    piVar1 = Method_TravelCom_OnClick__;
    (pSVar5->fields).super.super.method_ptr = *Method_TravelCom_OnClick__;
    (pSVar5->fields).super.super.method = (intptr_t)piVar1;
    (pSVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pSVar4 != (SmallGamePointerEvent_o *)0x0) {
      (pSVar4->fields).OnClick = pSVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TravelCom$$OnClick @ 1804256b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelCom__OnClick(TravelCom_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
                       MethodInfo *method)

{
  TravelPanel_o *__this_00;
  
  __this_00 = (__this->fields).panelManager;
  if (__this_00 == (TravelPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  TravelPanel__Click(__this_00,(__this->fields).Id,(MethodInfo *)0x0);
  return;
}


// ==== TravelCom$$ChangeSprite @ 1804256e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TravelCom__ChangeSprite
               (TravelCom_o *__this,UnityEngine_Sprite_o *_sprite,UnityEngine_Color_o *_color,
               MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c30a8 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30a8 = '\x01';
  }
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar2 != 0) {
    UnityEngine_UI_Image__set_sprite(lVar2,_sprite,0);
    while( true ) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar2 = (*DAT_1826cdc30)(__this);
      if (lVar2 == 0) break;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ca918 = pcVar3;
      }
      iVar1 = (*DAT_1826ca918)(lVar2);
      if (iVar1 <= iVar6) {
        return;
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar2 = (*DAT_1826cdc30)(__this);
      if (lVar2 == 0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar2 = (*DAT_1826cac48)(lVar2,iVar6);
      if (lVar2 == 0) break;
      plVar4 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar2,Method_UnityEngine_Component_GetComponent<Text>__);
      if (plVar4 == (longlong *)0x0) break;
      local_28._0_4_ = (_color->fields).r;
      local_28._4_4_ = (_color->fields).g;
      uStack_20._0_4_ = (_color->fields).b;
      uStack_20._4_4_ = (_color->fields).a;
      (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
      iVar6 = iVar6 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


