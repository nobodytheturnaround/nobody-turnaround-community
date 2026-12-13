// ==== CollisionTrigger$$OnTriggerEnter2D @ 1806c6570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CollisionTrigger__OnTriggerEnter2D
               (CollisionTrigger_o *__this,UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40cf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1198c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40cf = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
              (__this->fields).onTriggerEnter;
  if (__this_00 != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
    System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
              (__this_00,(Il2CppObject *)collider,Method_System_Action<Collider2D>_Invoke__);
  }
  return;
}


// ==== CollisionTrigger$$OnTriggerExit2D @ 1806c6600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CollisionTrigger__OnTriggerExit2D
               (CollisionTrigger_o *__this,UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40d1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11994 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40d1 = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
              (__this->fields).onTriggerExit;
  if (__this_00 != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
    System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
              (__this_00,(Il2CppObject *)collider,Method_System_Action<Collider2D>_Invoke__);
  }
  return;
}


// ==== CollisionTrigger$$OnCollisionEnter2D @ 1806c6690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CollisionTrigger__OnCollisionEnter2D
               (CollisionTrigger_o *__this,UnityEngine_Collision2D_o *coll,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40ec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1197c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ec = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
              (__this->fields).onCollisionEnter;
  if (__this_00 != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
    System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
              (__this_00,(Il2CppObject *)coll,Method_System_Action<Collision2D>_Invoke__);
  }
  return;
}


// ==== CollisionTrigger$$OnCollisionExit2D @ 1806c6720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CollisionTrigger__OnCollisionExit2D
               (CollisionTrigger_o *__this,UnityEngine_Collision2D_o *coll,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11984 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40fb = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
              (__this->fields).onCollisionExit;
  if (__this_00 != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
    System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
              (__this_00,(Il2CppObject *)coll,Method_System_Action<Collision2D>_Invoke__);
  }
  return;
}


