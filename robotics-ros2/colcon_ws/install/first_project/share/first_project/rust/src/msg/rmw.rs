#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "first_project__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__first_project__msg__TfErrorMsg() -> *const std::ffi::c_void;
}

#[link(name = "first_project__rosidl_generator_c")]
extern "C" {
    fn first_project__msg__TfErrorMsg__init(msg: *mut TfErrorMsg) -> bool;
    fn first_project__msg__TfErrorMsg__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TfErrorMsg>, size: usize) -> bool;
    fn first_project__msg__TfErrorMsg__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TfErrorMsg>);
    fn first_project__msg__TfErrorMsg__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TfErrorMsg>, out_seq: *mut rosidl_runtime_rs::Sequence<TfErrorMsg>) -> bool;
}

// Corresponds to first_project__msg__TfErrorMsg
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TfErrorMsg {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub tf_error: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub time_from_start: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub travelled_distance: f32,

}



impl Default for TfErrorMsg {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !first_project__msg__TfErrorMsg__init(&mut msg as *mut _) {
        panic!("Call to first_project__msg__TfErrorMsg__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TfErrorMsg {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { first_project__msg__TfErrorMsg__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { first_project__msg__TfErrorMsg__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { first_project__msg__TfErrorMsg__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TfErrorMsg {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TfErrorMsg where Self: Sized {
  const TYPE_NAME: &'static str = "first_project/msg/TfErrorMsg";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__first_project__msg__TfErrorMsg() }
  }
}


