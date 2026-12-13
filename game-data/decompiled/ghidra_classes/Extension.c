// ==== Extension$$SetEnable<Bloom> @ 180434bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Extension__SetEnable<Bloom>
               (UnityStandardAssets_ImageEffects_Bloom_o *t,bool isEnable,MethodInfo_434BC0 *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c32cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2326c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c32cb = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(t,0,0);
  if (cVar1 == '\0') {
    if (t == (UnityStandardAssets_ImageEffects_Bloom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cde70 = pcVar2;
    }
    cVar1 = (*DAT_1826cde70)(t);
    if ((bool)cVar1 != isEnable) {
      UnityEngine_Behaviour__set_enabled(t,isEnable,0);
    }
  }
  return;
}


// ==== Extension$$SetLayerRecursively @ 1808cf970

/* WARNING: Removing unreachable block (ram,0x0001808cfc95) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Extension__SetLayerRecursively(UnityEngine_GameObject_o *obj,int32_t layer,MethodInfo *method)

{
  byte bVar1;
  void *pvVar2;
  System_IDisposable_c *pSVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  UnityEngine_GameObject_o *obj_00;
  undefined8 uVar10;
  ushort uVar11;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c4cd7 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23274 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cd7 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbff8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::set_layer(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::set_layer(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbff8 = pcVar5;
    }
    (*DAT_1826cbff8)(obj,layer);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar6 = (*DAT_1826cbf40)(obj);
    if (lVar6 != 0) {
      plVar7 = (longlong *)UnityEngine_Transform__GetEnumerator(lVar6,0);
      if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      do {
        cVar4 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar7);
        pSVar3 = System_IDisposable_TypeInfo;
        if (cVar4 == '\0') {
          lVar6 = *plVar7;
          cVar4 = FUN_180110520(System_IDisposable_TypeInfo,lVar6);
          if (cVar4 == '\0') {
            if ((*(byte *)(lVar6 + 0x12f) & 8) == 0) {
              return;
            }
            if ((((((pSVar3->_2).flags & 0x20) == 0) &&
                 (cVar4 = *(char *)((longlong)&(pSVar3->_1).byval_arg.bits + 2), cVar4 != '\x13'))
                && (cVar4 != '\x1e')) ||
               (((pvVar2 = (pSVar3->_1).interopData, pvVar2 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar2 + 0x28) == 0)) ||
                (lVar6 = FUN_180137c50(plVar7), lVar6 == 0)))) {
              plVar9 = (longlong *)0x0;
              if (pSVar3 == DAT_1826be1d8) {
                plVar9 = plVar7;
              }
              plVar7 = plVar9;
              if (plVar7 == (longlong *)0x0) {
                return;
              }
            }
          }
          FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar7);
          return;
        }
        lVar6 = *plVar7;
        uVar11 = 0;
        if (*(ushort *)(lVar6 + 0x126) != 0) {
          do {
            if (*(System_Collections_IEnumerator_c **)
                 (*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
                System_Collections_IEnumerator_TypeInfo) {
              puVar8 = (undefined8 *)
                       (((ulonglong)
                         (*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) + 1)
                        + 0x13) * 0x10 + lVar6);
              goto LAB_1808cfae6;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(lVar6 + 0x126));
        }
        puVar8 = (undefined8 *)FUN_180114510(plVar7,System_Collections_IEnumerator_TypeInfo,1);
LAB_1808cfae6:
        plVar9 = (longlong *)(*(code *)*puVar8)(plVar7,puVar8[1]);
        if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        bVar1 = (UnityEngine_Transform_TypeInfo->_2).typeHierarchyDepth;
        if ((*(byte *)(*plVar9 + 0x128) < bVar1) ||
           (*(UnityEngine_Transform_c **)(*(longlong *)(*plVar9 + 200) + -8 + (ulonglong)bVar1 * 8)
            != UnityEngine_Transform_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(plVar9);
        }
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        obj_00 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(plVar9);
        Extension__SetLayerRecursively(obj_00,layer,(MethodInfo *)0x0);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Extension$$Text @ 1808cfcb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o * Extension__Text(UnityEngine_GameObject_o *obj,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cb6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb6 = '\x01';
  }
  if (obj == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar1 = (UnityEngine_UI_Text_o *)
           UnityEngine_GameObject__GetComponent<Renderer>
                     (obj,Method_UnityEngine_GameObject_GetComponent<Text>__);
  return pUVar1;
}


// ==== Extension$$Image @ 1808cfd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o * Extension__Image(UnityEngine_GameObject_o *obj,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d27 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d27 = '\x01';
  }
  if (obj == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar1 = (UnityEngine_UI_Image_o *)
           UnityEngine_GameObject__GetComponent<Renderer>
                     (obj,Method_UnityEngine_GameObject_GetComponent<Image>__);
  return pUVar1;
}


// ==== Extension$$Button @ 1808cfdd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o * Extension__Button(UnityEngine_GameObject_o *obj,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d14 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2323c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d14 = '\x01';
  }
  if (obj == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar1 = (UnityEngine_UI_Button_o *)
           UnityEngine_GameObject__GetComponent<Renderer>
                     (obj,Method_UnityEngine_GameObject_GetComponent<Button>__);
  return pUVar1;
}


// ==== Extension$$InputField @ 1808cfe60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_InputField_o *
Extension__InputField(UnityEngine_GameObject_o *obj,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c86 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23264 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c86 = '\x01';
  }
  if (obj == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar1 = (UnityEngine_UI_InputField_o *)
           UnityEngine_GameObject__GetComponent<Renderer>
                     (obj,Method_UnityEngine_GameObject_GetComponent<InputField>__);
  return pUVar1;
}


// ==== Extension$$Text @ 1808cfef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Text_o * Extension__Text(UnityEngine_Transform_o *_transform,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cea = '\x01';
  }
  if (_transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar1 = (UnityEngine_UI_Text_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (_transform,Method_UnityEngine_Component_GetComponent<Text>__);
  return pUVar1;
}


// ==== Extension$$Image @ 1808cff80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o * Extension__Image(UnityEngine_Transform_o *_transform,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cb8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb8 = '\x01';
  }
  if (_transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar1 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (_transform,Method_UnityEngine_Component_GetComponent<Image>__);
  return pUVar1;
}


// ==== Extension$$InputField @ 1808d0010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_InputField_o *
Extension__InputField(UnityEngine_Transform_o *_transform,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ceb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2325c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ceb = '\x01';
  }
  if (_transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar1 = (UnityEngine_UI_InputField_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (_transform,Method_UnityEngine_Component_GetComponent<InputField>__);
  return pUVar1;
}


// ==== Extension$$Button @ 1808d00a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_o * Extension__Button(UnityEngine_Transform_o *_transform,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cd5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23240 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23244 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cd5 = '\x01';
  }
  if (_transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar1 = (UnityEngine_UI_Button_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (_transform,Method_UnityEngine_Component_GetComponent<Button>__);
  return pUVar1;
}


// ==== Extension$$SetVisable @ 1808d01b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Extension__SetVisable(UnityEngine_GameObject_o *obj,bool isShow,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d07 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23284 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d07 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(obj,0,0);
  if (cVar1 == '\0') {
    if (obj == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cc9b8 = pcVar2;
    }
    cVar1 = (*DAT_1826cc9b8)(obj);
    if ((bool)cVar1 != isShow) {
      UnityEngine_GameObject__SetActive(obj,isShow,0);
    }
  }
  return;
}


// ==== Extension$$SetSprite @ 1808d02c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Extension__SetSprite(UnityEngine_UI_Image_o *im,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  char cVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ced == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23278 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2327c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ced = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(im,0,0);
  if (cVar1 != '\0') {
    if (im == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_overrideSprite(im,s,0);
  }
  return;
}


// ==== Extension$$ButtonScaleClick @ 1808d0380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Extension__ButtonScaleClick
               (UnityEngine_UI_Button_o *btn,UnityEngine_Events_UnityAction_o *action,
               UnityEngine_AudioClip_o *clickClip,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cb5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23228 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2322c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb5 = '\x01';
  }
  lVar4 = FUN_18011e230(Extension_<>c__DisplayClass13_0_TypeInfo);
  if (lVar4 != 0) {
    *(UnityEngine_UI_Button_o **)(lVar4 + 0x10) = btn;
    *(UnityEngine_AudioClip_o **)(lVar4 + 0x18) = clickClip;
    *(UnityEngine_Events_UnityAction_o **)(lVar4 + 0x20) = action;
    if ((btn != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar1 = (btn->fields).m_OnClick,
       pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
      if (*(longlong *)(lVar4 + 0x10) != 0) {
        lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0xf8);
        lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_Extension_<>c__DisplayClass13_0_<ButtonScaleClick>b__0__;
        *(undefined8 *)(lVar5 + 0x10) =
             *Method_Extension_<>c__DisplayClass13_0_<ButtonScaleClick>b__0__;
        *(undefined8 **)(lVar5 + 0x28) = puVar3;
        *(longlong *)(lVar5 + 0x20) = lVar4;
        if (lVar2 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar2,lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Extension$$ButtonScaleClick @ 1808d0490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Extension__ButtonScaleClick
               (UnityEngine_UI_Button_o *btn,UnityEngine_Events_UnityAction_o *action,
               System_String_o *clickClipName,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c9f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23230 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23234 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c9f = '\x01';
  }
  lVar4 = FUN_18011e230(Extension_<>c__DisplayClass14_0_TypeInfo);
  if (lVar4 != 0) {
    *(UnityEngine_UI_Button_o **)(lVar4 + 0x10) = btn;
    *(System_String_o **)(lVar4 + 0x18) = clickClipName;
    *(UnityEngine_Events_UnityAction_o **)(lVar4 + 0x20) = action;
    if ((btn != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar1 = (btn->fields).m_OnClick,
       pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
      if (*(longlong *)(lVar4 + 0x10) != 0) {
        lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0xf8);
        lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_Extension_<>c__DisplayClass14_0_<ButtonScaleClick>b__0__;
        *(undefined8 *)(lVar5 + 0x10) =
             *Method_Extension_<>c__DisplayClass14_0_<ButtonScaleClick>b__0__;
        *(undefined8 **)(lVar5 + 0x28) = puVar3;
        *(longlong *)(lVar5 + 0x20) = lVar4;
        if (lVar2 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar2,lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Extension$$SetAnimatorSpeed @ 1808d05a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Extension__SetAnimatorSpeed(UnityEngine_Animator_o *at,float _speed,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (at == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1d00 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826d1d00 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808d05ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1d00)(at,_speed);
  return;
}


// ==== Extension.<>c__DisplayClass13_0$$<ButtonScaleClick>b__0 @ 1808d0610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Extension_<>c__DisplayClass13_0__<ButtonScaleClick>b__0
               (Extension___c__DisplayClass13_0_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_AudioClip_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  intptr_t *piVar4;
  char cVar5;
  longlong *plVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  DG_Tweening_TweenCallback_o *pDVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c95 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c95 = '\x01';
  }
  pUVar1 = (__this->fields).btn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    plVar6 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar1,0);
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x2c0))(plVar6,0);
      pUVar2 = (__this->fields).clickClip;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(pUVar2,0);
      if (cVar5 != '\0') {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar3->fields).m_AudioManager,
           __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1808d086c;
        FrameWork_AudioManager__PlaySound(__this_00,(__this->fields).clickClip,(MethodInfo *)0x0);
      }
      pUVar1 = (__this->fields).btn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdc30 = pcVar7;
        }
        lVar8 = (*DAT_1826cdc30)(pUVar1);
        if (lVar8 != 0) {
          local_28 = 0x3f8000003f800000;
          local_20 = CONCAT44(local_20._4_4_,0x3f800000);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cae70 = pcVar7;
          }
          (*DAT_1826cae70)(lVar8,&local_28);
          pUVar1 = (__this->fields).btn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cdc30 = pcVar7;
            }
            uVar9 = (*DAT_1826cdc30)(pUVar1);
            local_28 = 0x3f8ccccd3f8ccccd;
            local_20 = CONCAT44(local_20._4_4_,0x3f8ccccd);
            lVar8 = DG_Tweening_ShortcutExtensions__DOScale(uVar9,&local_28,DAT_182365d18,0);
            pDVar10 = (__this->fields).__9__1;
            if (pDVar10 == (DG_Tweening_TweenCallback_o *)0x0) {
              pDVar10 = (DG_Tweening_TweenCallback_o *)
                        FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
              piVar4 = Method_Extension_<>c__DisplayClass13_0_<ButtonScaleClick>b__1__;
              (pDVar10->fields).super.super.method_ptr =
                   *Method_Extension_<>c__DisplayClass13_0_<ButtonScaleClick>b__1__;
              (pDVar10->fields).super.super.method = (intptr_t)piVar4;
              (pDVar10->fields).super.super.m_target = (Il2CppObject *)__this;
              (__this->fields).__9__1 = pDVar10;
            }
            if (lVar8 != 0) {
              *(DG_Tweening_TweenCallback_o **)(lVar8 + 0x80) = pDVar10;
              return;
            }
          }
        }
      }
    }
  }
LAB_1808d086c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Extension.<>c__DisplayClass14_0$$<ButtonScaleClick>b__1 @ 1808d08a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Extension_<>c__DisplayClass14_0__<ButtonScaleClick>b__1
               (Extension___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  pUVar1 = (__this->fields).btn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    uVar3 = (*DAT_1826cdc30)(pUVar1);
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    DG_Tweening_ShortcutExtensions__DOScale(uVar3,&local_18,DAT_182365d18,0);
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).btn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        plVar4 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar1,0);
        if (plVar4 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808d0955. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x2c0))(plVar4,1,*(undefined8 *)(*plVar4 + 0x2c8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Extension.<>c__DisplayClass14_0$$<ButtonScaleClick>b__0 @ 1808d0980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Extension_<>c__DisplayClass14_0__<ButtonScaleClick>b__0
               (Extension___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  System_String_o *clipname;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  intptr_t *piVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  DG_Tweening_TweenCallback_o *pDVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cf7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51be4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cf7 = '\x01';
  }
  pUVar1 = (__this->fields).btn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    plVar4 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar1,0);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x2c0))(plVar4,0);
      clipname = (__this->fields).clickClipName;
      if ((clipname != (System_String_o *)0x0) && ((clipname->fields).m_stringLength != 0)) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar2->fields).m_AudioManager,
           __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1808d0bb4;
        FrameWork_AudioManager__PlaySound(__this_00,clipname,(MethodInfo *)0x0);
      }
      pUVar1 = (__this->fields).btn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pUVar1);
        if (lVar6 != 0) {
          local_28 = 0x3f8000003f800000;
          local_20 = CONCAT44(local_20._4_4_,0x3f800000);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cae70 = pcVar5;
          }
          (*DAT_1826cae70)(lVar6,&local_28);
          pUVar1 = (__this->fields).btn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar5;
            }
            uVar7 = (*DAT_1826cdc30)(pUVar1);
            local_28 = 0x3f8ccccd3f8ccccd;
            local_20 = CONCAT44(local_20._4_4_,0x3f8ccccd);
            lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar7,&local_28,DAT_182365d18,0);
            pDVar8 = (__this->fields).__9__1;
            if (pDVar8 == (DG_Tweening_TweenCallback_o *)0x0) {
              pDVar8 = (DG_Tweening_TweenCallback_o *)
                       FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
              piVar3 = Method_Extension_<>c__DisplayClass14_0_<ButtonScaleClick>b__1__;
              (pDVar8->fields).super.super.method_ptr =
                   *Method_Extension_<>c__DisplayClass14_0_<ButtonScaleClick>b__1__;
              (pDVar8->fields).super.super.method = (intptr_t)piVar3;
              (pDVar8->fields).super.super.m_target = (Il2CppObject *)__this;
              (__this->fields).__9__1 = pDVar8;
            }
            if (lVar6 != 0) {
              *(DG_Tweening_TweenCallback_o **)(lVar6 + 0x80) = pDVar8;
              return;
            }
          }
        }
      }
    }
  }
LAB_1808d0bb4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UI.Extension.TextVerticalGradientThreeColor$$.ctor @ 18098f1f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_Extension_TextVerticalGradientThreeColor___ctor
               (UI_Extension_TextVerticalGradientThreeColor_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  
  fVar10 = _UNK_1823675cc;
  fVar9 = _UNK_1823675c8;
  fVar8 = _UNK_1823675c4;
  fVar7 = _DAT_1823675c0;
  uVar2 = _UNK_182366fc8;
  uVar1 = _UNK_182366fc4;
  (__this->fields).colorTop.fields.r = (float)_DAT_182366fc0;
  uVar11 = _UNK_182366fc8;
  (__this->fields).colorTop.fields.g = (float)uVar1;
  _UNK_182366fc8 = (undefined4)uVar2;
  _UNK_182366fcc = SUB84(uVar2,4);
  uVar1 = _UNK_182366fcc;
  (__this->fields).colorTop.fields.b = (float)_UNK_182366fc8;
  _UNK_182366fc8 = uVar11;
  fVar6 = _UNK_18236703c;
  fVar5 = _UNK_182367038;
  fVar4 = _UNK_182367034;
  fVar3 = _DAT_182367030;
  (__this->fields).colorTop.fields.a = (float)uVar1;
  (__this->fields).colorCenter.fields.r = fVar7;
  (__this->fields).colorCenter.fields.g = fVar8;
  (__this->fields).colorCenter.fields.b = fVar9;
  (__this->fields).colorCenter.fields.a = fVar10;
  (__this->fields).colorBottom.fields.r = fVar3;
  (__this->fields).colorBottom.fields.g = fVar4;
  (__this->fields).colorBottom.fields.b = fVar5;
  (__this->fields).colorBottom.fields.a = fVar6;
  UnityEngine_Component___ctor(fVar3,0);
  return;
}


// ==== UI.Extension.TextVerticalGradientThreeColor$$Multiply @ 18098f220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color32_o
UI_Extension_TextVerticalGradientThreeColor__Multiply
          (UnityEngine_Color32_o a,UnityEngine_Color32_o b,MethodInfo *method)

{
  UnityEngine_Color32_Fields UVar1;
  byte bStackX_8;
  uint3 uStackX_9;
  
  bStackX_8 = (byte)a.fields.rgba;
  uStackX_9 = a.fields.rgba._1_3_;
  UVar1.rgba = (((uint)(uStackX_9 >> 0x10) * ((uint)b.fields.rgba >> 0x18) & 0xffffff00 |
                (uStackX_9 >> 8 & 0xff) * (b.fields._2_4_ & 0xff) >> 8) << 8 |
               (uStackX_9 & 0xff) * (b.fields._1_4_ & 0xff) >> 8) << 8 |
               (b.fields.rgba & 0xffU) * (uint)bStackX_8 >> 8;
  UVar1.r = 0;
  UVar1.g = 0;
  UVar1.b = 0;
  UVar1.a = 0;
  return (UnityEngine_Color32_o)UVar1;
}


// ==== UI.Extension.TextVerticalGradientThreeColor$$ModifyVertices @ 18098f2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_Extension_TextVerticalGradientThreeColor__ModifyVertices
               (UI_Extension_TextVerticalGradientThreeColor_o *__this,
               UnityEngine_UI_VertexHelper_o *vh,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  System_Collections_Generic_List_Vector3__o *pSVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  UnityEngine_UIVertex_o *pUVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  undefined8 *puVar12;
  int iVar13;
  longlong lVar14;
  uint uVar15;
  undefined4 local_res10;
  undefined8 local_9c8;
  undefined8 uStack_9c0;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  undefined4 local_9a8;
  undefined4 local_9a0;
  undefined4 local_998;
  UnityEngine_Vector2_Fields local_990;
  UnityEngine_Vector2_Fields local_988;
  UnityEngine_Vector2_Fields local_978;
  UnityEngine_Vector2_Fields UStack_970;
  undefined8 local_968;
  undefined8 uStack_960;
  undefined8 local_958;
  undefined8 local_948;
  undefined8 local_938;
  undefined8 local_928;
  UnityEngine_Color32_Fields UStack_920;
  undefined8 local_918;
  undefined8 local_908;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  UnityEngine_Color32_Fields UStack_8d0;
  UnityEngine_Vector2_Fields local_8c8;
  UnityEngine_Vector2_Fields UStack_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined8 uStack_890;
  undefined8 local_888;
  undefined8 uStack_880;
  undefined8 local_878;
  undefined8 uStack_870;
  undefined8 local_868;
  undefined8 uStack_860;
  undefined8 local_858;
  undefined8 uStack_850;
  undefined8 local_848;
  undefined8 uStack_840;
  undefined8 local_838;
  undefined8 uStack_830;
  undefined8 local_828;
  undefined8 uStack_820;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_7e8;
  undefined8 uStack_7e0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_748;
  undefined8 uStack_740;
  undefined8 local_6f8;
  UnityEngine_Color32_Fields UStack_6f0;
  UnityEngine_UIVertex_o local_6c8;
  UnityEngine_UIVertex_o local_678;
  UnityEngine_UIVertex_o local_628;
  UnityEngine_UIVertex_o local_5d8;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined4 local_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined8 local_548;
  undefined4 local_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined4 local_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined8 local_4f8;
  undefined4 local_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  UnityEngine_Color32_Fields UStack_4c0;
  float local_4b8;
  float fStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  UnityEngine_Vector2_Fields local_4a8;
  float local_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  UnityEngine_Color32_Fields UStack_470;
  UnityEngine_Vector2_Fields local_468;
  UnityEngine_Vector2_Fields UStack_460;
  UnityEngine_Vector2_Fields local_458;
  float local_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  UnityEngine_Color32_Fields UStack_420;
  float local_418;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  UnityEngine_Vector2_Fields local_408;
  float local_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined4 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  UnityEngine_Color32_Fields UStack_380;
  UnityEngine_Vector2_Fields local_378;
  UnityEngine_Vector2_Fields UStack_370;
  UnityEngine_Vector2_Fields local_368;
  float local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  UnityEngine_Color32_Fields UStack_330;
  UnityEngine_Vector2_Fields local_328;
  UnityEngine_Vector2_Fields UStack_320;
  UnityEngine_Vector2_Fields local_318;
  float local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined8 local_2c8;
  undefined4 local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined4 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  UnityEngine_Color32_Fields UStack_1f0;
  UnityEngine_Vector2_Fields local_1e8;
  UnityEngine_Vector2_Fields UStack_1e0;
  UnityEngine_Vector2_Fields local_1d8;
  float local_1d0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_b8;
  undefined8 uStack_b0;
  UnityEngine_UIVertex_o local_88;
  
  if (DAT_1826c5132 == '\0') {
    local_968 = 0;
    uStack_960 = 0;
    local_958 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b464 + DAT_1826bf490),&local_968);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5132 = '\x01';
  }
  if (vh != (UnityEngine_UI_VertexHelper_o *)0x0) {
    uVar4 = UnityEngine_UI_VertexHelper__get_currentVertCount(vh,0);
    lVar6 = FUN_18011e230(System_Collections_Generic_List<UIVertex>_TypeInfo);
    FUN_18000ecd0(lVar6,uVar4);
    UnityEngine_UI_VertexHelper__GetUIVertexStream(vh,lVar6,0);
    UnityEngine_UI_VertexHelper__Clear(vh);
    iVar8 = 0;
    if (lVar6 != 0) {
      lVar14 = 0;
      uVar15 = 4;
      while( true ) {
        if ((int)*(uint *)(lVar6 + 0x18) <= iVar8) {
          iVar8 = 0;
          iVar13 = 1;
          while( true ) {
            if (DAT_1826d20f6 == '\0') {
              local_968 = 0;
              uStack_960 = 0;
              local_958 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56e58 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56e5c + DAT_1826bf490),
                            &local_968);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d20f6 = '\x01';
            }
            pSVar3 = (vh->fields).m_Positions;
            if (pSVar3 == (System_Collections_Generic_List_Vector3__o *)0x0) {
              iVar10 = 0;
            }
            else {
              iVar10 = (pSVar3->fields)._size;
            }
            if (iVar10 <= iVar8) break;
            UnityEngine_UI_VertexHelper__AddTriangle(vh,iVar13 + -1,iVar13,iVar13 + 1,0);
            UnityEngine_UI_VertexHelper__AddTriangle(vh,iVar13 + 2,iVar13 + 3,iVar13 + 4,0);
            UnityEngine_UI_VertexHelper__AddTriangle(vh,iVar13 + 5,iVar13 + 6,iVar13 + 7,0);
            UnityEngine_UI_VertexHelper__AddTriangle(vh,iVar13 + 8,iVar13 + 9,iVar13 + 10,0);
            iVar8 = iVar13 + 0xb;
            iVar13 = iVar13 + 0xc;
          }
          return;
        }
        if (*(uint *)(lVar6 + 0x18) <= uVar15 - 4) break;
        lVar11 = *(longlong *)(lVar6 + 0x10) + lVar14;
        local_898 = *(undefined8 *)(lVar11 + 0x20);
        uStack_890 = *(undefined8 *)(lVar11 + 0x28);
        local_888 = *(undefined8 *)(lVar11 + 0x30);
        uStack_880 = *(undefined8 *)(lVar11 + 0x38);
        local_1a8 = *(undefined8 *)(lVar11 + 0x40);
        uStack_1a0 = *(undefined8 *)(lVar11 + 0x48);
        local_878 = *(undefined8 *)(lVar11 + 0x50);
        uStack_870 = *(undefined8 *)(lVar11 + 0x58);
        local_948 = *(undefined8 *)(lVar11 + 0x60);
        uVar4 = *(undefined4 *)(lVar11 + 0x68);
        if ((__this->fields).MultiplyTextColor == false) {
          local_9c8._0_4_ = (__this->fields).colorTop.fields.r;
          local_9c8._4_4_ = (__this->fields).colorTop.fields.g;
          uStack_9c0._0_4_ = (__this->fields).colorTop.fields.b;
          uStack_9c0._4_4_ = (__this->fields).colorTop.fields.a;
          local_res10 = UnityEngine_Color32__op_Implicit(&local_9c8);
        }
        else {
          local_9b8 = *(undefined8 *)(lVar11 + 0x40);
          uStack_9b0 = *(undefined8 *)(lVar11 + 0x48);
          local_9c8._0_4_ = (__this->fields).colorTop.fields.r;
          local_9c8._4_4_ = (__this->fields).colorTop.fields.g;
          uStack_9c0._0_4_ = (__this->fields).colorTop.fields.b;
          uStack_9c0._4_4_ = (__this->fields).colorTop.fields.a;
          local_7e8 = local_9b8;
          uStack_7e0 = uStack_9b0;
          uVar5 = UnityEngine_Color32__op_Implicit(&local_9c8);
          local_res10._1_3_ = (uint3)((ulonglong)uStack_7e0 >> 8);
          uVar9 = (uint)local_res10._1_3_;
          local_res10._2_2_ = (ushort)((ulonglong)uStack_7e0 >> 0x10);
          local_res10._0_2_ =
               CONCAT11((char)((uVar9 & 0xff) * (uVar5 >> 8 & 0xff) >> 8),
                        (char)(((uint)uStack_9b0 & 0xff) * (uVar5 & 0xff) >> 8));
          uVar9 = (uint)local_res10._2_2_;
          local_res10._3_1_ = (byte)((ulonglong)uStack_7e0 >> 0x18);
          local_res10._0_3_ =
               CONCAT12((char)((uVar9 & 0xff) * (uVar5 >> 0x10 & 0xff) >> 8),(undefined2)local_res10
                       );
          local_res10 = CONCAT13((char)((uint)local_res10._3_1_ * (uVar5 >> 0x18) >> 8),
                                 (undefined3)local_res10);
        }
        uStack_1a0 = CONCAT44(uStack_1a0._4_4_,local_res10);
        if (*(uint *)(lVar6 + 0x18) <= uVar15 - 3) break;
        lVar11 = *(longlong *)(lVar6 + 0x10) + lVar14;
        local_818 = *(undefined8 *)(lVar11 + 0x6c);
        uStack_810 = *(undefined8 *)(lVar11 + 0x74);
        local_858 = *(undefined8 *)(lVar11 + 0x7c);
        uStack_850 = *(undefined8 *)(lVar11 + 0x84);
        local_108 = *(undefined8 *)(lVar11 + 0x8c);
        uStack_100 = *(undefined8 *)(lVar11 + 0x94);
        local_848 = *(undefined8 *)(lVar11 + 0x9c);
        uStack_840 = *(undefined8 *)(lVar11 + 0xa4);
        local_918 = *(undefined8 *)(lVar11 + 0xac);
        local_9a8 = *(undefined4 *)(lVar11 + 0xb4);
        if ((__this->fields).MultiplyTextColor == false) {
          local_9c8._0_4_ = (__this->fields).colorTop.fields.r;
          local_9c8._4_4_ = (__this->fields).colorTop.fields.g;
          uStack_9c0._0_4_ = (__this->fields).colorTop.fields.b;
          uStack_9c0._4_4_ = (__this->fields).colorTop.fields.a;
          local_res10 = UnityEngine_Color32__op_Implicit(&local_9c8);
        }
        else {
          local_9b8 = *(undefined8 *)(lVar11 + 0x8c);
          uStack_9b0 = *(undefined8 *)(lVar11 + 0x94);
          local_9c8._0_4_ = (__this->fields).colorTop.fields.r;
          local_9c8._4_4_ = (__this->fields).colorTop.fields.g;
          uStack_9c0._0_4_ = (__this->fields).colorTop.fields.b;
          uStack_9c0._4_4_ = (__this->fields).colorTop.fields.a;
          local_798 = local_9b8;
          uStack_790 = uStack_9b0;
          uVar5 = UnityEngine_Color32__op_Implicit(&local_9c8);
          local_res10._1_3_ = (uint3)((ulonglong)uStack_790 >> 8);
          uVar9 = (uint)local_res10._1_3_;
          local_res10._2_2_ = (ushort)((ulonglong)uStack_790 >> 0x10);
          local_res10._0_2_ =
               CONCAT11((char)((uVar9 & 0xff) * (uVar5 >> 8 & 0xff) >> 8),
                        (char)(((uint)uStack_9b0 & 0xff) * (uVar5 & 0xff) >> 8));
          uVar9 = (uint)local_res10._2_2_;
          local_res10._3_1_ = (byte)((ulonglong)uStack_790 >> 0x18);
          local_res10._0_3_ =
               CONCAT12((char)((uVar9 & 0xff) * (uVar5 >> 0x10 & 0xff) >> 8),(undefined2)local_res10
                       );
          local_res10 = CONCAT13((char)((uint)local_res10._3_1_ * (uVar5 >> 0x18) >> 8),
                                 (undefined3)local_res10);
        }
        uStack_100 = CONCAT44(uStack_100._4_4_,local_res10);
        if (*(uint *)(lVar6 + 0x18) <= uVar15) break;
        puVar12 = (undefined8 *)(*(longlong *)(lVar6 + 0x10) + 0x150 + lVar14);
        local_838 = *puVar12;
        uStack_830 = puVar12[1];
        local_828 = puVar12[2];
        uStack_820 = puVar12[3];
        local_b8 = puVar12[4];
        uStack_b0 = puVar12[5];
        local_968 = puVar12[6];
        uStack_960 = puVar12[7];
        local_908 = puVar12[8];
        local_998 = *(undefined4 *)(puVar12 + 9);
        if ((__this->fields).MultiplyTextColor == false) {
          local_9c8._0_4_ = (__this->fields).colorBottom.fields.r;
          local_9c8._4_4_ = (__this->fields).colorBottom.fields.g;
          uStack_9c0._0_4_ = (__this->fields).colorBottom.fields.b;
          uStack_9c0._4_4_ = (__this->fields).colorBottom.fields.a;
          local_res10 = UnityEngine_Color32__op_Implicit(&local_9c8);
        }
        else {
          local_9b8 = puVar12[4];
          uStack_9b0 = puVar12[5];
          local_9c8._0_4_ = (__this->fields).colorBottom.fields.r;
          local_9c8._4_4_ = (__this->fields).colorBottom.fields.g;
          uStack_9c0._0_4_ = (__this->fields).colorBottom.fields.b;
          uStack_9c0._4_4_ = (__this->fields).colorBottom.fields.a;
          local_748 = local_9b8;
          uStack_740 = uStack_9b0;
          uVar5 = UnityEngine_Color32__op_Implicit(&local_9c8);
          local_res10._1_3_ = (uint3)((ulonglong)uStack_740 >> 8);
          uVar9 = (uint)local_res10._1_3_;
          local_res10._2_2_ = (ushort)((ulonglong)uStack_740 >> 0x10);
          local_res10._0_2_ =
               CONCAT11((char)((uVar9 & 0xff) * (uVar5 >> 8 & 0xff) >> 8),
                        (char)(((uint)uStack_9b0 & 0xff) * (uVar5 & 0xff) >> 8));
          uVar9 = (uint)local_res10._2_2_;
          local_res10._3_1_ = (byte)((ulonglong)uStack_740 >> 0x18);
          local_res10._0_3_ =
               CONCAT12((char)((uVar9 & 0xff) * (uVar5 >> 0x10 & 0xff) >> 8),(undefined2)local_res10
                       );
          local_res10 = CONCAT13((char)((uint)local_res10._3_1_ * (uVar5 >> 0x18) >> 8),
                                 (undefined3)local_res10);
        }
        uStack_b0 = CONCAT44(uStack_b0._4_4_,local_res10);
        if (*(uint *)(lVar6 + 0x18) <= uVar15 - 1) break;
        puVar12 = (undefined8 *)(*(longlong *)(lVar6 + 0x10) + 0x104 + lVar14);
        local_868 = *puVar12;
        uStack_860 = puVar12[1];
        local_9b8 = puVar12[2];
        uStack_9b0 = puVar12[3];
        local_158 = puVar12[4];
        uStack_150 = puVar12[5];
        local_9c8 = puVar12[6];
        uStack_9c0 = puVar12[7];
        local_938 = puVar12[8];
        local_9a0 = *(undefined4 *)(puVar12 + 9);
        if ((__this->fields).MultiplyTextColor == false) {
          local_978.x = (__this->fields).colorBottom.fields.r;
          local_978.y = (__this->fields).colorBottom.fields.g;
          UStack_970.x = (__this->fields).colorBottom.fields.b;
          UStack_970.y = (__this->fields).colorBottom.fields.a;
          local_res10 = UnityEngine_Color32__op_Implicit(&local_978);
        }
        else {
          local_928 = puVar12[4];
          UStack_920 = *(UnityEngine_Color32_Fields *)(puVar12 + 5);
          local_978.x = (__this->fields).colorBottom.fields.r;
          local_978.y = (__this->fields).colorBottom.fields.g;
          UStack_970.x = (__this->fields).colorBottom.fields.b;
          UStack_970.y = (__this->fields).colorBottom.fields.a;
          local_6f8 = local_928;
          UStack_6f0 = UStack_920;
          uVar5 = UnityEngine_Color32__op_Implicit(&local_978);
          local_res10._1_3_ = UStack_6f0.rgba._1_3_;
          uVar9 = (uint)local_res10._1_3_;
          local_res10._2_2_ = UStack_6f0.rgba._2_2_;
          local_res10._0_2_ =
               CONCAT11((char)((uVar9 & 0xff) * (uVar5 >> 8 & 0xff) >> 8),
                        (char)((UStack_920.rgba & 0xffU) * (uVar5 & 0xff) >> 8));
          uVar9 = (uint)local_res10._2_2_;
          local_res10._3_1_ = UStack_6f0.rgba._3_1_;
          local_res10._0_3_ =
               CONCAT12((char)((uVar9 & 0xff) * (uVar5 >> 0x10 & 0xff) >> 8),(undefined2)local_res10
                       );
          local_res10 = CONCAT13((char)((uint)local_res10._3_1_ * (uVar5 >> 0x18) >> 8),
                                 (undefined3)local_res10);
        }
        uStack_150 = CONCAT44(uStack_150._4_4_,local_res10);
        if ((*(uint *)(lVar6 + 0x18) <= uVar15 - 4) ||
           (lVar11 = *(longlong *)(lVar6 + 0x10) + lVar14, *(uint *)(lVar6 + 0x18) <= uVar15))
        break;
        local_6c8.fields.position.fields._0_8_ = *(undefined8 *)(lVar11 + 0x150);
        local_6c8.fields._8_8_ = *(undefined8 *)(lVar11 + 0x158);
        local_6c8.fields.normal.fields._4_8_ = *(undefined8 *)(lVar11 + 0x160);
        local_6c8.fields.tangent.fields._0_8_ = *(undefined8 *)(lVar11 + 0x168);
        local_6c8.fields.tangent.fields._8_8_ = *(undefined8 *)(lVar11 + 0x170);
        local_6c8.fields.color.fields = *(UnityEngine_Color32_Fields *)(lVar11 + 0x178);
        local_6c8.fields.uv0.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0x180);
        local_6c8.fields.uv1.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0x188);
        local_6c8.fields.uv2.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 400);
        local_6c8.fields.uv3.fields.x = *(float *)(lVar11 + 0x198);
        local_678.fields.position.fields._0_8_ = *(undefined8 *)(lVar11 + 0x20);
        local_678.fields._8_8_ = *(undefined8 *)(lVar11 + 0x28);
        local_678.fields.normal.fields._4_8_ = *(undefined8 *)(lVar11 + 0x30);
        local_678.fields.tangent.fields._0_8_ = *(undefined8 *)(lVar11 + 0x38);
        local_678.fields.tangent.fields._8_8_ = *(undefined8 *)(lVar11 + 0x40);
        local_678.fields.color.fields = *(UnityEngine_Color32_Fields *)(lVar11 + 0x48);
        local_678.fields.uv0.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0x50);
        local_678.fields.uv1.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0x58);
        local_678.fields.uv2.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0x60);
        local_678.fields.uv3.fields.x = *(float *)(lVar11 + 0x68);
        pUVar7 = UI_Extension_TextVerticalGradientThreeColor__calcCenterVertex
                           (&local_88,__this,&local_678,&local_6c8,(MethodInfo *)0x0);
        local_8b8._0_4_ = (pUVar7->fields).position.fields.x;
        local_8b8._4_4_ = (pUVar7->fields).position.fields.y;
        uStack_8b0 = *(undefined8 *)&(pUVar7->fields).position.fields.z;
        local_8a8._0_4_ = (pUVar7->fields).normal.fields.y;
        local_8a8._4_4_ = (pUVar7->fields).normal.fields.z;
        uStack_8a0._0_4_ = (pUVar7->fields).tangent.fields.x;
        uStack_8a0._4_4_ = (pUVar7->fields).tangent.fields.y;
        local_928._0_4_ = (pUVar7->fields).tangent.fields.z;
        local_928._4_4_ = (pUVar7->fields).tangent.fields.w;
        UStack_920 = (pUVar7->fields).color.fields;
        local_978 = (pUVar7->fields).uv0.fields;
        UStack_970 = (pUVar7->fields).uv1.fields;
        local_988 = (pUVar7->fields).uv2.fields;
        fVar1 = (pUVar7->fields).uv3.fields.x;
        if ((*(uint *)(lVar6 + 0x18) <= uVar15 - 3) ||
           (lVar11 = *(longlong *)(lVar6 + 0x10) + lVar14, *(uint *)(lVar6 + 0x18) <= uVar15 - 2))
        break;
        local_628.fields.position.fields._0_8_ = *(undefined8 *)(lVar11 + 0xb8);
        local_628.fields._8_8_ = *(undefined8 *)(lVar11 + 0xc0);
        local_628.fields.normal.fields._4_8_ = *(undefined8 *)(lVar11 + 200);
        local_628.fields.tangent.fields._0_8_ = *(undefined8 *)(lVar11 + 0xd0);
        local_628.fields.tangent.fields._8_8_ = *(undefined8 *)(lVar11 + 0xd8);
        local_628.fields.color.fields = *(UnityEngine_Color32_Fields *)(lVar11 + 0xe0);
        local_628.fields.uv0.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0xe8);
        local_628.fields.uv1.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0xf0);
        local_628.fields.uv2.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0xf8);
        local_628.fields.uv3.fields.x = *(float *)(lVar11 + 0x100);
        local_5d8.fields.position.fields._0_8_ = *(undefined8 *)(lVar11 + 0x6c);
        local_5d8.fields._8_8_ = *(undefined8 *)(lVar11 + 0x74);
        local_5d8.fields.normal.fields._4_8_ = *(undefined8 *)(lVar11 + 0x7c);
        local_5d8.fields.tangent.fields._0_8_ = *(undefined8 *)(lVar11 + 0x84);
        local_5d8.fields.tangent.fields._8_8_ = *(undefined8 *)(lVar11 + 0x8c);
        local_5d8.fields.color.fields = *(UnityEngine_Color32_Fields *)(lVar11 + 0x94);
        local_5d8.fields.uv0.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0x9c);
        local_5d8.fields.uv1.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0xa4);
        local_5d8.fields.uv2.fields = *(UnityEngine_Vector2_Fields *)(lVar11 + 0xac);
        local_5d8.fields.uv3.fields.x = *(float *)(lVar11 + 0xb4);
        pUVar7 = UI_Extension_TextVerticalGradientThreeColor__calcCenterVertex
                           (&local_88,__this,&local_5d8,&local_628,(MethodInfo *)0x0);
        local_8f8._0_4_ = (pUVar7->fields).position.fields.x;
        local_8f8._4_4_ = (pUVar7->fields).position.fields.y;
        uStack_8f0 = *(undefined8 *)&(pUVar7->fields).position.fields.z;
        local_8e8._0_4_ = (pUVar7->fields).normal.fields.y;
        local_8e8._4_4_ = (pUVar7->fields).normal.fields.z;
        uStack_8e0._0_4_ = (pUVar7->fields).tangent.fields.x;
        uStack_8e0._4_4_ = (pUVar7->fields).tangent.fields.y;
        local_8d8._0_4_ = (pUVar7->fields).tangent.fields.z;
        local_8d8._4_4_ = (pUVar7->fields).tangent.fields.w;
        UStack_8d0 = (pUVar7->fields).color.fields;
        local_8c8 = (pUVar7->fields).uv0.fields;
        UStack_8c0 = (pUVar7->fields).uv1.fields;
        local_990 = (pUVar7->fields).uv2.fields;
        fVar2 = (pUVar7->fields).uv3.fields.x;
        local_588 = local_898;
        uStack_580 = uStack_890;
        local_578 = local_888;
        uStack_570 = uStack_880;
        local_568 = local_1a8;
        uStack_560 = uStack_1a0;
        local_558 = (undefined4)local_878;
        uStack_554 = local_878._4_4_;
        uStack_550 = (undefined4)uStack_870;
        uStack_54c = uStack_870._4_4_;
        local_548 = local_948;
        local_540 = uVar4;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_588,0);
        local_538 = local_818;
        uStack_530 = uStack_810;
        local_528 = local_858;
        uStack_520 = uStack_850;
        local_518 = local_108;
        uStack_510 = uStack_100;
        local_508 = (undefined4)local_848;
        uStack_504 = local_848._4_4_;
        uStack_500 = (undefined4)uStack_840;
        uStack_4fc = uStack_840._4_4_;
        local_4f8 = local_918;
        local_4f0 = local_9a8;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_538,0);
        local_4e8 = local_8f8;
        uStack_4e0 = uStack_8f0;
        local_4d8 = local_8e8;
        uStack_4d0 = uStack_8e0;
        local_4c8 = local_8d8;
        UStack_4c0 = UStack_8d0;
        local_4b8 = local_8c8.x;
        fStack_4b4 = local_8c8.y;
        fStack_4b0 = UStack_8c0.x;
        fStack_4ac = UStack_8c0.y;
        local_4a8 = local_990;
        local_4a0 = fVar2;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_4e8,0);
        local_498 = local_8f8;
        uStack_490 = uStack_8f0;
        local_488 = local_8e8;
        uStack_480 = uStack_8e0;
        local_478 = local_8d8;
        UStack_470 = UStack_8d0;
        local_468 = local_8c8;
        UStack_460 = UStack_8c0;
        local_458 = local_990;
        local_450 = fVar2;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_498,0);
        local_448 = local_8b8;
        uStack_440 = uStack_8b0;
        local_438 = local_8a8;
        uStack_430 = uStack_8a0;
        local_428 = local_928;
        UStack_420 = UStack_920;
        local_418 = local_978.x;
        fStack_414 = local_978.y;
        fStack_410 = UStack_970.x;
        fStack_40c = UStack_970.y;
        local_408 = local_988;
        local_400 = fVar1;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_448,0);
        local_3f8 = local_898;
        uStack_3f0 = uStack_890;
        local_3e8 = local_888;
        uStack_3e0 = uStack_880;
        local_3d8 = local_1a8;
        uStack_3d0 = uStack_1a0;
        local_3c8 = local_878;
        uStack_3c0 = uStack_870;
        local_3b8 = local_948;
        local_3b0 = uVar4;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_3f8,0);
        local_3a8 = local_8b8;
        uStack_3a0 = uStack_8b0;
        local_398 = local_8a8;
        uStack_390 = uStack_8a0;
        local_388 = local_928;
        UStack_380 = UStack_920;
        local_378 = local_978;
        UStack_370 = UStack_970;
        local_368 = local_988;
        local_360 = fVar1;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_3a8,0);
        local_358 = local_8f8;
        uStack_350 = uStack_8f0;
        local_348 = local_8e8;
        uStack_340 = uStack_8e0;
        local_338 = local_8d8;
        UStack_330 = UStack_8d0;
        local_328 = local_8c8;
        UStack_320 = UStack_8c0;
        local_318 = local_990;
        local_310 = fVar2;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_358,0);
        uVar4 = local_9a0;
        local_308 = local_868;
        uStack_300 = uStack_860;
        local_2f8 = local_9b8;
        uStack_2f0 = uStack_9b0;
        local_2e8 = local_158;
        uStack_2e0 = uStack_150;
        local_2d8 = (undefined4)local_9c8;
        uStack_2d4 = local_9c8._4_4_;
        uStack_2d0 = (undefined4)uStack_9c0;
        uStack_2cc = uStack_9c0._4_4_;
        local_2c8 = local_938;
        local_2c0 = local_9a0;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_308,0);
        local_2b8 = local_868;
        uStack_2b0 = uStack_860;
        local_2a8 = local_9b8;
        uStack_2a0 = uStack_9b0;
        local_298 = local_158;
        uStack_290 = uStack_150;
        local_288 = local_9c8;
        uStack_280 = uStack_9c0;
        local_278 = local_938;
        local_270 = uVar4;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_2b8,0);
        local_268 = local_838;
        uStack_260 = uStack_830;
        local_258 = local_828;
        uStack_250 = uStack_820;
        local_248 = local_b8;
        uStack_240 = uStack_b0;
        local_238 = (undefined4)local_968;
        uStack_234 = local_968._4_4_;
        uStack_230 = (undefined4)uStack_960;
        uStack_22c = uStack_960._4_4_;
        local_228 = local_908;
        local_220 = local_998;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_268,0);
        local_218 = local_8b8;
        uStack_210 = uStack_8b0;
        local_208 = local_8a8;
        uStack_200 = uStack_8a0;
        local_1f8 = local_928;
        UStack_1f0 = UStack_920;
        local_1e8 = local_978;
        UStack_1e0 = UStack_970;
        local_1d8 = local_988;
        local_1d0 = fVar1;
        UnityEngine_UI_VertexHelper__AddVert(vh,&local_218,0);
        lVar14 = lVar14 + 0x1c8;
        iVar8 = uVar15 + 2;
        uVar15 = uVar15 + 6;
      }
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UI.Extension.TextVerticalGradientThreeColor$$multiplyColor @ 18098ff80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UIVertex_o *
UI_Extension_TextVerticalGradientThreeColor__multiplyColor
          (UnityEngine_UIVertex_o *__return_storage_ptr__,
          UI_Extension_TextVerticalGradientThreeColor_o *__this,UnityEngine_UIVertex_o *vertex,
          UnityEngine_Color_o *color,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  undefined8 uVar3;
  UnityEngine_Color32_Fields UVar4;
  UnityEngine_Vector2_Fields UVar5;
  UnityEngine_Vector2_Fields UVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 local_res8;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_38;
  UnityEngine_Color32_Fields UStack_30;
  
  if ((__this->fields).MultiplyTextColor == false) {
    local_68._0_4_ = (color->fields).r;
    local_68._4_4_ = (color->fields).g;
    uStack_60._0_4_ = (color->fields).b;
    uStack_60._4_4_ = (color->fields).a;
    local_res8 = UnityEngine_Color32__op_Implicit(&local_68,0);
  }
  else {
    local_38._0_4_ = (vertex->fields).tangent.fields.z;
    local_38._4_4_ = (vertex->fields).tangent.fields.w;
    UStack_30 = (vertex->fields).color.fields;
    local_68._0_4_ = (color->fields).r;
    local_68._4_4_ = (color->fields).g;
    uStack_60._0_4_ = (color->fields).b;
    uStack_60._4_4_ = (color->fields).a;
    uVar13 = UnityEngine_Color32__op_Implicit(&local_68,0);
    local_res8._1_3_ = UStack_30.rgba._1_3_;
    uVar14 = (uint)local_res8._1_3_;
    local_res8._2_2_ = UStack_30.rgba._2_2_;
    uVar15 = (uint)local_res8._2_2_;
    local_res8._3_1_ = UStack_30.rgba._3_1_;
    local_res8 = CONCAT13((char)((uint)local_res8._3_1_ * (uVar13 >> 0x18) >> 8),
                          CONCAT12((char)((uVar15 & 0xff) * (uVar13 >> 0x10 & 0xff) >> 8),
                                   CONCAT11((char)((uVar14 & 0xff) * (uVar13 >> 8 & 0xff) >> 8),
                                            (char)(((vertex->fields).color.fields.rgba & 0xffU) *
                                                   (uVar13 & 0xff) >> 8))));
  }
  (vertex->fields).color.fields.rgba = local_res8;
  fVar7 = (vertex->fields).position.fields.y;
  uVar3 = *(undefined8 *)&(vertex->fields).position.fields.z;
  fVar2 = (vertex->fields).uv3.fields.x;
  fVar8 = (vertex->fields).normal.fields.y;
  fVar9 = (vertex->fields).normal.fields.z;
  fVar10 = (vertex->fields).tangent.fields.x;
  fVar11 = (vertex->fields).tangent.fields.y;
  (__return_storage_ptr__->fields).position.fields.x = (vertex->fields).position.fields.x;
  (__return_storage_ptr__->fields).position.fields.y = fVar7;
  *(undefined8 *)&(__return_storage_ptr__->fields).position.fields.z = uVar3;
  fVar7 = (vertex->fields).tangent.fields.z;
  fVar12 = (vertex->fields).tangent.fields.w;
  UVar4 = (vertex->fields).color.fields;
  (__return_storage_ptr__->fields).normal.fields.y = fVar8;
  (__return_storage_ptr__->fields).normal.fields.z = fVar9;
  (__return_storage_ptr__->fields).tangent.fields.x = fVar10;
  (__return_storage_ptr__->fields).tangent.fields.y = fVar11;
  UVar5 = (vertex->fields).uv0.fields;
  UVar6 = (vertex->fields).uv1.fields;
  (__return_storage_ptr__->fields).tangent.fields.z = fVar7;
  (__return_storage_ptr__->fields).tangent.fields.w = fVar12;
  (__return_storage_ptr__->fields).color.fields = UVar4;
  UVar1 = (vertex->fields).uv2.fields;
  (__return_storage_ptr__->fields).uv0.fields = UVar5;
  (__return_storage_ptr__->fields).uv1.fields = UVar6;
  (__return_storage_ptr__->fields).uv2.fields = UVar1;
  (__return_storage_ptr__->fields).uv3.fields.x = fVar2;
  return __return_storage_ptr__;
}


// ==== UI.Extension.TextVerticalGradientThreeColor$$calcCenterVertex @ 1809900b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UIVertex_o *
UI_Extension_TextVerticalGradientThreeColor__calcCenterVertex
          (UnityEngine_UIVertex_o *__return_storage_ptr__,
          UI_Extension_TextVerticalGradientThreeColor_o *__this,UnityEngine_UIVertex_o *top,
          UnityEngine_UIVertex_o *bottom,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Color32_o *pUVar3;
  float t;
  uint uVar4;
  uint uVar5;
  UnityEngine_Color_Fields *pUVar6;
  float fVar7;
  float fVar8;
  undefined4 local_res8;
  UnityEngine_Color_Fields local_138;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  UnityEngine_Vector2_Fields local_f8;
  UnityEngine_Vector2_Fields UStack_f0;
  UnityEngine_Color_Fields local_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  UnityEngine_Vector2_Fields local_98;
  UnityEngine_Vector2_Fields UStack_90;
  UnityEngine_Color_Fields local_78;
  undefined8 local_68;
  
  if (DAT_1826c50ef == '\0') {
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
    local_78.a = 0.0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b46c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50ef = '\x01';
  }
  (__return_storage_ptr__->fields).position.fields.x = 0.0;
  (__return_storage_ptr__->fields).position.fields.y = 0.0;
  *(undefined8 *)&(__return_storage_ptr__->fields).position.fields.z = 0;
  (__return_storage_ptr__->fields).normal.fields.y = 0.0;
  (__return_storage_ptr__->fields).normal.fields.z = 0.0;
  (__return_storage_ptr__->fields).tangent.fields.x = 0.0;
  (__return_storage_ptr__->fields).tangent.fields.y = 0.0;
  (__return_storage_ptr__->fields).tangent.fields.z = 0.0;
  (__return_storage_ptr__->fields).tangent.fields.w = 0.0;
  (__return_storage_ptr__->fields).color.fields = (UnityEngine_Color32_Fields)0x0;
  (__return_storage_ptr__->fields).uv0.fields = (UnityEngine_Vector2_Fields)0x0;
  (__return_storage_ptr__->fields).uv1.fields = (UnityEngine_Vector2_Fields)0x0;
  (__return_storage_ptr__->fields).uv2.fields = (UnityEngine_Vector2_Fields)0x0;
  (__return_storage_ptr__->fields).uv3.fields.x = 0.0;
  local_c8._0_4_ = (top->fields).position.fields.x;
  local_c8._4_4_ = (top->fields).position.fields.y;
  uStack_c0 = *(undefined8 *)&(top->fields).position.fields.z;
  local_b8._0_4_ = (top->fields).normal.fields.y;
  local_b8._4_4_ = (top->fields).normal.fields.z;
  uStack_b0._0_4_ = (top->fields).tangent.fields.x;
  uStack_b0._4_4_ = (top->fields).tangent.fields.y;
  local_a8._0_4_ = (top->fields).tangent.fields.z;
  local_a8._4_4_ = (top->fields).tangent.fields.w;
  uStack_a0 = (top->fields).color.fields;
  local_98 = (top->fields).uv0.fields;
  UStack_90 = (top->fields).uv1.fields;
  local_128._0_4_ = (bottom->fields).position.fields.x;
  local_128._4_4_ = (bottom->fields).position.fields.y;
  uStack_120 = *(undefined8 *)&(bottom->fields).position.fields.z;
  local_118._0_4_ = (bottom->fields).normal.fields.y;
  local_118._4_4_ = (bottom->fields).normal.fields.z;
  uStack_110._0_4_ = (bottom->fields).tangent.fields.x;
  uStack_110._4_4_ = (bottom->fields).tangent.fields.y;
  local_108._0_4_ = (bottom->fields).tangent.fields.z;
  local_108._4_4_ = (bottom->fields).tangent.fields.w;
  uStack_100 = (bottom->fields).color.fields;
  local_f8 = (bottom->fields).uv0.fields;
  UStack_f0 = (bottom->fields).uv1.fields;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  t = DAT_182365e44;
  fVar8 = ((float)local_118 + (float)local_b8) * DAT_182365e44;
  fVar7 = (local_118._4_4_ + local_b8._4_4_) * DAT_182365e44;
  local_138.b = fVar7;
  (__return_storage_ptr__->fields).normal.fields.x =
       (uStack_c0._4_4_ + uStack_120._4_4_) * DAT_182365e44;
  (__return_storage_ptr__->fields).normal.fields.y = fVar8;
  (__return_storage_ptr__->fields).normal.fields.z = fVar7;
  fVar7 = (top->fields).position.fields.y;
  fVar8 = (top->fields).position.fields.z;
  fVar1 = (bottom->fields).position.fields.y;
  fVar2 = (bottom->fields).position.fields.z;
  (__return_storage_ptr__->fields).position.fields.x =
       ((top->fields).position.fields.x + (bottom->fields).position.fields.x) * t;
  (__return_storage_ptr__->fields).position.fields.y = (fVar1 + fVar7) * t;
  (__return_storage_ptr__->fields).position.fields.z = (fVar2 + fVar8) * t;
  local_118._0_4_ = (top->fields).normal.fields.y;
  local_118._4_4_ = (top->fields).normal.fields.z;
  uStack_110._0_4_ = (top->fields).tangent.fields.x;
  uStack_110._4_4_ = (top->fields).tangent.fields.y;
  local_108._0_4_ = (top->fields).tangent.fields.z;
  local_108._4_4_ = (top->fields).tangent.fields.w;
  uStack_100 = (top->fields).color.fields;
  local_f8 = (top->fields).uv0.fields;
  UStack_f0 = (top->fields).uv1.fields;
  local_b8._0_4_ = (bottom->fields).normal.fields.y;
  local_b8._4_4_ = (bottom->fields).normal.fields.z;
  uStack_b0._0_4_ = (bottom->fields).tangent.fields.x;
  uStack_b0._4_4_ = (bottom->fields).tangent.fields.y;
  local_a8._0_4_ = (bottom->fields).tangent.fields.z;
  local_a8._4_4_ = (bottom->fields).tangent.fields.w;
  uStack_a0 = (bottom->fields).color.fields;
  local_98 = (bottom->fields).uv0.fields;
  UStack_90 = (bottom->fields).uv1.fields;
  if ((((UnityEngine_Vector4_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector4_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_138.r = ((float)uStack_110 + (float)uStack_b0) * t;
  local_138.g = (uStack_b0._4_4_ + uStack_110._4_4_) * t;
  local_138.b = ((float)local_a8 + (float)local_108) * t;
  local_138.a = (local_a8._4_4_ + local_108._4_4_) * t;
  (__return_storage_ptr__->fields).tangent.fields = (UnityEngine_Vector4_Fields)local_138;
  local_a8._0_4_ = (top->fields).tangent.fields.z;
  local_a8._4_4_ = (top->fields).tangent.fields.w;
  uStack_a0 = (top->fields).color.fields;
  local_98 = (top->fields).uv0.fields;
  UStack_90 = (top->fields).uv1.fields;
  local_108._0_4_ = (bottom->fields).tangent.fields.z;
  local_108._4_4_ = (bottom->fields).tangent.fields.w;
  uStack_100 = (bottom->fields).color.fields;
  local_f8 = (bottom->fields).uv0.fields;
  UStack_f0 = (bottom->fields).uv1.fields;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  *(float *)&(__return_storage_ptr__->fields).color.fields.r =
       (uStack_100._4_4_ + uStack_a0._4_4_) * t;
  (__return_storage_ptr__->fields).uv0.fields.x = (local_f8.x + local_98.x) * t;
  fVar7 = (top->fields).uv1.fields.x;
  local_108._0_4_ = (bottom->fields).tangent.fields.z;
  local_108._4_4_ = (bottom->fields).tangent.fields.w;
  uStack_100 = (bottom->fields).color.fields;
  fVar8 = (bottom->fields).uv1.fields.x;
  (__return_storage_ptr__->fields).uv0.fields.y =
       ((bottom->fields).uv0.fields.y + (top->fields).uv0.fields.y) * t;
  (__return_storage_ptr__->fields).uv1.fields.x = (fVar8 + fVar7) * t;
  if ((__this->fields).MultiplyTextColor == false) {
    local_138 = (__this->fields).colorCenter.fields;
    local_res8 = UnityEngine_Color32__op_Implicit(&local_138,0);
  }
  else {
    uVar4 = (top->fields).color.fields.rgba;
    local_138.r = (float)(uVar4 & 0xff) / DAT_18236676c;
    local_108._0_4_ = (bottom->fields).tangent.fields.z;
    local_108._4_4_ = (bottom->fields).tangent.fields.w;
    pUVar3 = &(bottom->fields).color;
    uVar5 = (pUVar3->fields).rgba;
    uStack_100 = pUVar3->fields;
    local_d8.r = (float)(uVar5 & 0xff) / DAT_18236676c;
    local_d8.g = (float)(uVar5 >> 8 & 0xff) / DAT_18236676c;
    local_d8.b = (float)(uVar5 >> 0x10 & 0xff) / DAT_18236676c;
    local_d8.a = (float)(uVar5 >> 0x18) / DAT_18236676c;
    local_138.g = (float)(uVar4 >> 8 & 0xff) / DAT_18236676c;
    local_138.b = (float)(uVar4 >> 0x10 & 0xff) / DAT_18236676c;
    local_138.a = (float)(uVar4 >> 0x18) / DAT_18236676c;
    pUVar6 = &UnityEngine_Color__Lerp
                        ((UnityEngine_Color_o *)&local_78,(UnityEngine_Color_o *)&local_138,
                         (UnityEngine_Color_o *)&local_d8,t,(MethodInfo *)0x0)->fields;
    local_d8 = *pUVar6;
    uVar4 = UnityEngine_Color32__op_Implicit(&local_d8,0);
    local_d8 = (__this->fields).colorCenter.fields;
    uVar5 = UnityEngine_Color32__op_Implicit(&local_d8,0);
    local_res8 = CONCAT13((char)((uVar4 >> 0x18) * (uVar5 >> 0x18) >> 8),
                          CONCAT12((char)((uVar4 >> 0x10 & 0xff) * (uVar5 >> 0x10 & 0xff) >> 8),
                                   CONCAT11((char)((uVar4 >> 8 & 0xff) * (uVar5 >> 8 & 0xff) >> 8),
                                            (char)((uVar5 & 0xff) * (uVar4 & 0xff) >> 8))));
  }
  (__return_storage_ptr__->fields).color.fields.rgba = local_res8;
  return __return_storage_ptr__;
}


// ==== UI.Extension.TextVerticalGradientThreeColor$$ModifyMesh @ 180990620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_Extension_TextVerticalGradientThreeColor__ModifyMesh
               (UI_Extension_TextVerticalGradientThreeColor_o *__this,
               UnityEngine_UI_VertexHelper_o *vh,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._9_IsActive.methodPtr)
                    (__this,(__this->klass->vtable)._9_IsActive.method);
  if (cVar1 != '\0') {
    UI_Extension_TextVerticalGradientThreeColor__ModifyVertices(__this,vh,(MethodInfo *)0x0);
  }
  return;
}


