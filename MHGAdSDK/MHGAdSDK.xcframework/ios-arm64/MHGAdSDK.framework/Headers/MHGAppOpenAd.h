//
//  MHGAppOpenAd.h
//  MHGAdSDK
//
//  Created by Abenx on 2021/12/6.
//

#import <UIKit/UIKit.h>
#import <MHGAdSDK/MHAdExtraInfo.h>
#import <MHGAdSDK/MHTypes.h>

@class MHGAppOpenAd;

/// Splash ad delegate
@protocol MHGAppOpenAdDelegete <NSObject>

/// Splash ad did load
- (void)AppOpenAdDidLoad:(MHGAppOpenAd * _Nullable)AppOpenAd
            placementID:(NSString *_Nullable)placementID;

/// Splash ad load failed
- (void)AppOpenAdLoadFailed:(MHGAppOpenAd * _Nullable)AppOpenAd
                 errorCode:(NSInteger)errorCode
              errorMessage:(NSString *_Nullable)errorMessage;

/// Splash ad did appear
- (void)AppOpenAdDidAppear:(MHGAppOpenAd * _Nullable)AppOpenAd
              placementID:(NSString * _Nullable)placementID;

/// Splash ad did clicked
- (void)AppOpenAdDidClicked:(MHGAppOpenAd * _Nullable)AppOpenAd
               placementID:(NSString * _Nullable)placementID;

/// Splash ad did disappear
- (void)AppOpenAdDidDisappear:(MHGAppOpenAd * _Nullable)AppOpenAd
                      placementID:(NSString * _Nullable)placementID;

/// 开屏广告进入全屏广告
- (void)AppOpenAdDidPresentFullScreen:(MHGAppOpenAd * _Nullable)AppOpenAd
                         placementID:(NSString *_Nullable)placementID;

/// 开屏广告离开全屏广告
- (void)AppOpenAdDidDismissFullScreen:(MHGAppOpenAd * _Nullable)AppOpenAd
                         placementID:(NSString *_Nullable)placementID;


@end

NS_ASSUME_NONNULL_BEGIN




@interface MHGAppOpenAd : NSObject

@property (nonatomic, weak) id<MHGAppOpenAdDelegete> delegate;


- (instancetype)initWithPlacementID:(NSString * _Nonnull)placementID;

@property (nonatomic, assign)CGSize viewSize;

@property (nonatomic, weak) UIViewController * rootController;

/// load ad
- (void)loadAd;

/// show
- (BOOL)showInWindow:(UIWindow * _Nullable)window
      withBottomView:(UIView * _Nullable)bottomView
            skipView:(UIView * _Nullable)skipView;

// get current ecpm
- (NSString *)ecpm;

// send win
- (void)sendWinNotification:(NSString *)ecpm;

// send loss
- (void)sendLossNotification:(NSString *)ecpm
                      reason:(MHBiddingLossReason)reason;

- (MHAdExtraInfo *)getExtraInfo;

@end

NS_ASSUME_NONNULL_END
