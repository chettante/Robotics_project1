#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to first_project__msg__TfErrorMsg

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TfErrorMsg {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::TfErrorMsg::default())
  }
}

impl rosidl_runtime_rs::Message for TfErrorMsg {
  type RmwMsg = super::msg::rmw::TfErrorMsg;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        tf_error: msg.tf_error,
        time_from_start: msg.time_from_start,
        travelled_distance: msg.travelled_distance,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      tf_error: msg.tf_error,
      time_from_start: msg.time_from_start,
      travelled_distance: msg.travelled_distance,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      tf_error: msg.tf_error,
      time_from_start: msg.time_from_start,
      travelled_distance: msg.travelled_distance,
    }
  }
}


