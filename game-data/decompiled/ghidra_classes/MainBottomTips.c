// ==== MainBottomTips$$OnDisable @ 18070a050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomTips__OnDisable(MainBottomTips_o *__this,MethodInfo *method)

{
  Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
  return;
}


// ==== MainBottomTips$$ShowTips @ 18070a060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomTips__ShowTips
               (MainBottomTips_o *__this,System_Collections_Generic_List_string__o *tips,
               System_String_o *_workname,UnityEngine_Color_o *_col,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  uint uVar9;
  UnityEngine_Transform_o *pUVar10;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c423b == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31374 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c423b = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(__this);
  if (lVar4 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(lVar4,1);
    pUVar1 = (__this->fields).workName;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,_workname,(pUVar1->klass->vtable)._75_set_text.method);
      uVar9 = 0;
      pUVar10 = (__this->fields).tipsParent;
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        lVar4 = 0x20;
        while( true ) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar3 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ca918 = pcVar3;
          }
          iVar2 = (*DAT_1826ca918)(pUVar10);
          if (iVar2 <= (int)uVar9) {
            return;
          }
          pUVar10 = (__this->fields).tipsParent;
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar3 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cac48 = pcVar3;
          }
          lVar5 = (*DAT_1826cac48)(pUVar10);
          if ((tips == (System_Collections_Generic_List_string__o *)0x0) || (lVar5 == 0)) break;
          if ((int)uVar9 < (tips->fields)._size) {
            lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar5);
            if (lVar6 == 0) break;
            UnityEngine_GameObject__SetActive(lVar6,1,0);
            plVar7 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((uint)(tips->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            if (plVar7 == (longlong *)0x0) break;
            (**(code **)(*plVar7 + 0x5e0))
                      (plVar7,*(undefined8 *)
                               ((longlong)((tips->fields)._items)->m_Items + lVar4 + -0x20),
                       *(undefined8 *)(*plVar7 + 0x5e8));
            plVar7 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
            if (plVar7 == (longlong *)0x0) break;
            local_38._0_4_ = (_col->fields).r;
            local_38._4_4_ = (_col->fields).g;
            uStack_30._0_4_ = (_col->fields).b;
            uStack_30._4_4_ = (_col->fields).a;
            (**(code **)(*plVar7 + 0x2a0))(plVar7);
          }
          else {
            lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar5);
            if (lVar5 == 0) break;
            UnityEngine_GameObject__SetActive(lVar5,0,0);
          }
          uVar9 = uVar9 + 1;
          lVar4 = lVar4 + 8;
          pUVar10 = (__this->fields).tipsParent;
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


