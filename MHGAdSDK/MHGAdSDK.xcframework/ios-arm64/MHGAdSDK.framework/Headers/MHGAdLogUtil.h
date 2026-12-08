//
//  MHGAdLogUtil.h
//  MHAdSDK
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/// 广告日志类型
typedef NS_ENUM(NSInteger, MHGAdLogType) {
    MHGAdLogTypeSplash = 0,          // 开屏
    MHGAdLogTypeNative,              // 原生
    MHGAdLogTypeRewardedVideo,       // 激励视频
    MHGAdLogTypeInterstitial,        // 插屏
    MHGAdLogTypeAll                  // 全部
};

@class MHGAdLogUtil;

@protocol MHGAdLogUtilDelegate <NSObject>

@optional

/// 日志更新回调
/// @param logUtil 日志管理对象
/// @param logType 发生更新的广告类型
/// @param line 新增的一行日志，包含日期和换行符
/// @param log 当前广告类型的完整日志
- (void)logUtil:(MHGAdLogUtil *)logUtil
didUpdateLogWithLogType:(MHGAdLogType)logType
           line:(NSString *)line
            log:(NSString *)log;

@end

@interface MHGAdLogUtil : NSObject

/// 单例
+ (instancetype)sharedInstance;

/// 日志代理
@property (nonatomic, weak, nullable) id<MHGAdLogUtilDelegate> delegate;

#pragma mark - Append

/// 添加 Info 日志
- (void)appendInfoLogWithLogType:(MHGAdLogType)logType
                             log:(NSString *)log;

/// 添加 Error 日志
- (void)appendErrorLogWithLogType:(MHGAdLogType)logType
                              log:(NSString *)log;

/// 添加 Warning 日志
- (void)appendWarningLogWithLogType:(MHGAdLogType)logType
                                log:(NSString *)log;

/// 添加 Disaster 灾难级日志
- (void)appendDisasterLogWithLogType:(MHGAdLogType)logType
                                 log:(NSString *)log;

#pragma mark - Clear

/// 清理指定广告类型的日志
- (void)clearLogWithLogType:(MHGAdLogType)logType;

/// 清理全部日志
- (void)clearAllLog;

#pragma mark - Get

/// 获取全部日志（按照真实追加顺序）
- (NSString *)getAllLog;

/// 获取指定广告类型日志
- (NSString *)getLogWithLogType:(MHGAdLogType)logType;

@end

NS_ASSUME_NONNULL_END
