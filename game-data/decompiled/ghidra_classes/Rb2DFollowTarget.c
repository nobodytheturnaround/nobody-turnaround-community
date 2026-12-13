// ==== Rb2DFollowTarget$$Start @ 1805c4ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rb2DFollowTarget__Start(Rb2DFollowTarget_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody2D_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a86 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c7e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c7e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a86 = '\x01';
  }
  pUVar1 = (UnityEngine_Rigidbody2D_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
  (__this->fields).rb = pUVar1;
  return;
}


// ==== Rb2DFollowTarget$$FixedUpdate @ 1805c4f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rb2DFollowTarget__FixedUpdate(Rb2DFollowTarget_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Rigidbody2D_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_res8;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a98 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c7d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c7dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a98 = '\x01';
  }
  pUVar1 = (__this->fields).target;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar3 == '\0') {
    return;
  }
  pUVar2 = (__this->fields).rb;
  pUVar1 = (__this->fields).target;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_28 = 0;
    local_20 = local_20 & 0xffffffff00000000;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(pUVar1,&local_28);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8 = local_28;
    if (pUVar2 != (UnityEngine_Rigidbody2D_o *)0x0) {
      if (DAT_1826d2ab8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Rigidbody2D::MovePosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Rigidbody2D::MovePosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d2ab8 = pcVar4;
      }
      (*DAT_1826d2ab8)(pUVar2,&local_res8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


