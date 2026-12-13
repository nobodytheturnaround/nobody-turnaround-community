// ==== SmallGameTriggerEnter$$OnTriggerEnter @ 18045d110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameTriggerEnter__OnTriggerEnter
               (SmallGameTriggerEnter_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x446a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x446ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33d5 = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
              (__this->fields).TriggerEnter;
  if (__this_00 != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
    System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
              (__this_00,(Il2CppObject *)other,Method_System_Action<Collider>_Invoke__);
  }
  return;
}


// ==== SmallGameTriggerEnter$$OnCollisionEnter @ 18045d1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameTriggerEnter__OnCollisionEnter
               (SmallGameTriggerEnter_o *__this,UnityEngine_Collision_o *collision,
               MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c341a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x446a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x446a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c341a = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
              (__this->fields).CollisionEnter;
  if (__this_00 != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
    if (collision == (UnityEngine_Collision_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
              (__this_00,(Il2CppObject *)(collision->fields).m_Collider,
               Method_System_Action<Collider>_Invoke__);
  }
  return;
}


