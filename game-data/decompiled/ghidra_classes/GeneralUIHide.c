// ==== GeneralUIHide$$Init @ 1805e5e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIHide__Init(GeneralUIHide_o *__this,UnityEngine_Transform_o *m_target,
                        UnityEngine_Transform_o *m_camera,UnityEngine_Vector2_o v2,
                        MethodInfo *method)

{
  (__this->fields).______.fields = v2.fields;
  (__this->fields).target = m_target;
  (__this->fields).camera = m_camera;
  (__this->fields).isUpdate = true;
  return;
}


// ==== GeneralUIHide$$Update @ 1805e5ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIHide__Update(GeneralUIHide_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((__this->fields).isUpdate == false) {
    return;
  }
  pUVar2 = (__this->fields).camera;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) {
LAB_1805e5f86:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28 = 0;
  uStack_20 = 0;
  if (DAT_1826cadb0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cadb0 = pcVar3;
  }
  (*DAT_1826cadb0)(pUVar2,&local_28);
  local_18 = (undefined4)local_28;
  uStack_14 = local_28._4_4_;
  uStack_10 = (undefined4)uStack_20;
  uStack_c = uStack_20._4_4_;
  puVar4 = (undefined8 *)FUN_181726830(&local_38,&local_18);
  local_38 = *puVar4;
  local_30 = *(undefined4 *)(puVar4 + 1);
  fVar7 = (float)((ulonglong)local_38 >> 0x20);
  pfVar1 = &(__this->fields).______.fields.y;
  if (fVar7 < *pfVar1 || fVar7 == *pfVar1) {
    if ((__this->fields).camera == (UnityEngine_Transform_o *)0x0) goto LAB_1805e5f86;
    lVar5 = UnityEngine_Transform__get_localEulerAngles(&local_38);
    fVar7 = (__this->fields).______.fields.x;
    if (fVar7 < *(float *)(lVar5 + 4) || fVar7 == *(float *)(lVar5 + 4)) {
      GeneralUIHide__OnShow(__this,false,(MethodInfo *)0x0);
      return;
    }
  }
  GeneralUIHide__OnShow(__this,true,(MethodInfo *)0x0);
  return;
}


// ==== GeneralUIHide$$OnShow @ 1805e5fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIHide__OnShow(GeneralUIHide_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826c3bb8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bb8 = '\x01';
  }
  if (isShow) {
    pUVar1 = (__this->fields).target;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1805e626f;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 == 0) goto LAB_1805e626f;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cc9b8 = pcVar4;
    }
    cVar2 = (*DAT_1826cc9b8)(lVar5);
  }
  else {
    cVar2 = '\0';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  lVar5 = (*DAT_1826cda70)(__this);
  if (lVar5 != 0) {
    lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar5,Method_UnityEngine_GameObject_GetComponent<Image>__);
    if (lVar5 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(lVar5,cVar2 != '\0');
      while( true ) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 == 0) break;
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ca918 = pcVar4;
        }
        iVar3 = (*DAT_1826ca918)(lVar5);
        if (iVar3 <= iVar7) {
          return;
        }
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5,iVar7);
        if (lVar5 == 0) break;
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar5,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar5 == 0) break;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(lVar5);
        iVar7 = iVar7 + 1;
      }
    }
  }
LAB_1805e626f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


