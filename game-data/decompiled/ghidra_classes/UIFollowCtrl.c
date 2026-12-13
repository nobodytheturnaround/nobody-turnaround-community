// ==== UIFollowCtrl$$CreateFollowCom @ 180992de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFollowCtrl__CreateFollowCom
               (UIFollowCtrl_o *__this,UnityEngine_Transform_o *target,bool isDel,
               UnityEngine_Camera_o *_camera,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  UIFollowCom_o *__this_00;
  UnityEngine_Transform_o *pUVar6;
  int iVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c50bd == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54318 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5431c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50bd = '\x01';
  }
  if (isDel) {
    iVar7 = 0;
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
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 == 0) break;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ca918 = pcVar3;
      }
      iVar2 = (*DAT_1826ca918)(lVar4);
      if (iVar2 <= iVar7) goto LAB_180992fb1;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 == 0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(lVar4);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      uVar5 = (*DAT_1826cda70)(lVar4);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar5);
      iVar7 = iVar7 + 1;
    }
  }
  else {
LAB_180992fb1:
    pUVar1 = (__this->fields).followCom;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    uVar5 = (*DAT_1826cdc30)(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar4 = UnityEngine_Object__Instantiate<object>
                      (pUVar1,uVar5,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar4 != 0) {
      __this_00 = (UIFollowCom_o *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_GameObject_GetComponent<UIFollowCom>__);
      pUVar6 = (__this->fields).panel;
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cabe8 = pcVar3;
        }
        pUVar6 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(pUVar6);
        if (__this_00 != (UIFollowCom_o *)0x0) {
          UIFollowCom__ShowUI(__this_00,target,pUVar6,_camera,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIFollowCtrl$$DestroyCom @ 180993150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFollowCtrl__DestroyCom(UIFollowCtrl_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5080 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5080 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 == 0) {
LAB_18099337d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ca918 = pcVar2;
  }
  iVar1 = (*DAT_1826ca918)(lVar3);
  if (0 < iVar1) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 == 0) goto LAB_18099337d;
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ca918 = pcVar2;
    }
    iVar1 = (*DAT_1826ca918)(lVar3);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar3 = (*DAT_1826cdc30)(__this);
      if (lVar3 == 0) goto LAB_18099337d;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(lVar3);
      if (lVar3 == 0) goto LAB_18099337d;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      uVar4 = (*DAT_1826cda70)(lVar3);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar4);
    }
  }
  return;
}


