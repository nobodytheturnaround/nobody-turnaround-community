// ==== GunBalloonCom$$ContainsVertexPos @ 1807b3540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GunBalloonCom__ContainsVertexPos
               (GunBalloonCom_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  char cVar1;
  undefined1 uVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_MeshCollider_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  if (DAT_1826c46ee == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46ee = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 != 0) {
    local_48 = 0;
    local_40 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cade8 = pcVar3;
    }
    (*DAT_1826cade8)(lVar4,&local_48);
    (pos->fields).z = local_40;
    pUVar5 = (__this->fields).m_collider;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Equality(pUVar5,0,0);
    if (cVar1 != '\0') {
      pUVar5 = (UnityEngine_MeshCollider_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<MeshCollider>__);
      (__this->fields).m_collider = pUVar5;
    }
    pUVar5 = (__this->fields).m_collider;
    if (pUVar5 != (UnityEngine_MeshCollider_o *)0x0) {
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      if (DAT_1826d2ff8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d2ff8 = pcVar3;
      }
      (*DAT_1826d2ff8)(pUVar5,&local_38);
      local_20 = local_38;
      uStack_18 = uStack_30;
      local_10 = local_28;
      local_48._0_4_ = (pos->fields).x;
      local_48._4_4_ = (pos->fields).y;
      local_40 = (pos->fields).z;
      if (DAT_1826ce558 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ce558 = pcVar3;
      }
      uVar2 = (*DAT_1826ce558)(&local_20,&local_48);
      return (bool)uVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GunBalloonCom$$Init @ 1807b3790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GunBalloonCom__Init(GunBalloonCom_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1826cda70;
  (__this->fields).isShow = true;
  if (pcVar1 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*pcVar1)(__this);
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
                    /* WARNING: Could not recover jumptable at 0x0001807b37fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,1);
  return;
}


// ==== GunBalloonCom$$HideBalloon @ 1807b3840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GunBalloonCom__HideBalloon(GunBalloonCom_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1826cda70;
  (__this->fields).isShow = false;
  if (pcVar1 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*pcVar1)(__this);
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
                    /* WARNING: Could not recover jumptable at 0x0001807b38ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,0);
  return;
}


