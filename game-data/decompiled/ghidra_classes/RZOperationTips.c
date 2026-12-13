// ==== RZOperationTips$$Init @ 180a299d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZOperationTips__Init(RZOperationTips_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
  (*DAT_1826ccce0)(lVar2,1);
  (__this->fields).isPick = false;
  (__this->fields).isPut = false;
  (__this->fields).isRotate = false;
  (__this->fields).isPutTwo = false;
  return;
}


// ==== RZOperationTips$$ShowTargetAnimator @ 180a29a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZOperationTips__ShowTargetAnimator
               (RZOperationTips_o *__this,UnityEngine_Transform_o *target,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c550a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c174 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c550a = '\x01';
  }
  if (target != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cac48 = pcVar2;
    }
    lVar3 = (*DAT_1826cac48)(target,0);
    if (lVar3 != 0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(lVar3);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar1 = UnityEngine_Object__op_Inequality(lVar3,0,0);
        if (cVar1 != '\0') {
          if (lVar3 == 0) goto LAB_180a29c1e;
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
          (*DAT_1826cdea0)(lVar3,1);
          UnityEngine_Animator__Play(lVar3,STR__270fd88,0,0,0);
        }
        return;
      }
    }
  }
LAB_180a29c1e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZOperationTips$$ShowPickTip @ 180a29c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZOperationTips__ShowPickTip(RZOperationTips_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *target;
  undefined8 uVar3;
  
  if ((__this->fields).isPick != false) {
    return;
  }
  pUVar1 = (__this->fields).PickObj;
  (__this->fields).isPick = true;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pUVar1 = (__this->fields).PickObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      target = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar1);
      RZOperationTips__ShowTargetAnimator(__this,target,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZOperationTips$$HidePickTip @ 180a29d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZOperationTips__HidePickTip(RZOperationTips_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).isPick == false) {
    return;
  }
  pUVar1 = (__this->fields).PickObj;
  (__this->fields).isPick = false;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a29d7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== RZOperationTips$$ShowPutTip @ 180a29db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZOperationTips__ShowPutTip(RZOperationTips_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *target;
  undefined8 uVar3;
  
  if ((__this->fields).isPut != false) {
    return;
  }
  pUVar1 = (__this->fields).PutObj;
  (__this->fields).isPut = true;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pUVar1 = (__this->fields).PutObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      target = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar1);
      RZOperationTips__ShowTargetAnimator(__this,target,(MethodInfo *)0x0);
      if ((__this->fields).isRotate != false) {
        (__this->fields).isRotate = false;
        pUVar1 = (__this->fields).RotateObj;
        if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a29e99;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ccce0 = pcVar2;
        }
        (*DAT_1826ccce0)(pUVar1,0);
      }
      return;
    }
  }
LAB_180a29e99:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZOperationTips$$HidePutTip @ 180a29ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZOperationTips__HidePutTip(RZOperationTips_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).isPut == false) {
    return;
  }
  pUVar1 = (__this->fields).PutObj;
  (__this->fields).isPut = false;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a29f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== RZOperationTips$$ShowRotateTip @ 180a29f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZOperationTips__ShowRotateTip(RZOperationTips_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *target;
  undefined8 uVar3;
  
  if ((__this->fields).isRotate != false) {
    return;
  }
  pUVar1 = (__this->fields).RotateObj;
  (__this->fields).isRotate = true;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pUVar1 = (__this->fields).RotateObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      target = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar1);
      RZOperationTips__ShowTargetAnimator(__this,target,(MethodInfo *)0x0);
      RZOperationTips__HidePickTip(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZOperationTips$$HideRotateTip @ 180a2a050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZOperationTips__HideRotateTip(RZOperationTips_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).isRotate == false) {
    return;
  }
  pUVar1 = (__this->fields).RotateObj;
  (__this->fields).isRotate = false;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a2a09e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


