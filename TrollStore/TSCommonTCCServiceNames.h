//
//  TSCommonTCCServiceNames.h
//  IPAInfo
//
//  Created by Luke Noble on 30.10.22.
//

#import <Foundation/Foundation.h>

static NSDictionary* commonTCCServices;

__attribute__((constructor)) static void initCommonTCCServices(void) {
    commonTCCServices = @{
    @"kTCCServicePhotos": @"Photo Library",
    @"kTCCServicePhotosAdd": @"Photo Library (Add)",
    @"kTCCServiceCamera": @"Camera",
    @"kTCCServiceMicrophone": @"Microphone",
    @"kTCCServiceAddressBook": @"Contacts",
    @"kTCCServiceCalendar": @"Calendars",
    @"kTCCServiceReminders": @"Reminders",
    @"kTCCServiceWillow": @"HomeKit",
    @"kTCCServiceGameCenterFriends": @"Game Center Friends",
    @"kTCCServiceExposureNotification": @"Exposure Notifications",
    @"kTCCServiceFocusStatus": @"Focus Status",
    @"kTCCServiceUserTracking": @"User Tracking",
    @"kTCCServiceFaceID": @"Face ID",
    @"kTCCServiceMediaLibrary": @"Apple Media Library",
    @"kTCCServiceMotion": @"Motion Sensors",
    @"kTCCServiceNearbyInteraction": @"Nearby Device Interaction",
    @"kTCCServiceBluetoothAlways": @"Bluetooth (Always)",
    @"kTCCServiceBluetoothWhileInUse": @"Bluetooth (While In Use)",
    @"kTCCServiceBluetoothPeripheral": @"Bluetooth (Peripherals)",
    @"kTCCServiceLocation": @"Location"
};
}
