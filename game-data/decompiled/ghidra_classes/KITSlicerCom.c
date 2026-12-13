// ==== KITSlicerCom$$Init @ 18096a3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSlicerCom__Init(KITSlicerCom_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Rigidbody_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c504f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c504f = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_GameObject__AddComponent<object>
                      (lVar2,Method_UnityEngine_GameObject_AddComponent<MeshCollider>__);
    if (lVar2 != 0) {
      if (DAT_1826d30e0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.MeshCollider::set_convex(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.MeshCollider::set_convex(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d30e0 = pcVar1;
      }
      (*DAT_1826d30e0)(lVar2,1);
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(__this);
      if (lVar2 != 0) {
        pUVar3 = (UnityEngine_Rigidbody_o *)
                 UnityEngine_GameObject__AddComponent<object>
                           (lVar2,Method_UnityEngine_GameObject_AddComponent<Rigidbody>__);
        (__this->fields).rigid = pUVar3;
        if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
          if (DAT_1826d3068 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.Rigidbody::set_mass(System.Single)");
            if (pcVar1 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Rigidbody::set_mass(System.Single)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d3068 = pcVar1;
          }
          (*DAT_1826d3068)(pUVar3,DAT_182365d18);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar1 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdc30 = pcVar1;
          }
          lVar2 = (*DAT_1826cdc30)(__this);
          if (lVar2 != 0) {
            local_38 = 0;
            local_30 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar1 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar1 == (code *)0x0) {
                uVar4 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cade8 = pcVar1;
            }
            (*DAT_1826cade8)(lVar2,&local_38);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar1 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cdc30 = pcVar1;
            }
            lVar2 = (*DAT_1826cdc30)(__this);
            if (lVar2 != 0) {
              local_28 = local_38;
              local_20 = CONCAT44(local_20._4_4_,local_30);
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar1 == (code *)0x0) {
                  uVar4 = FUN_180116240(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826ca9c0 = pcVar1;
              }
              (*DAT_1826ca9c0)(lVar2,&local_28);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


