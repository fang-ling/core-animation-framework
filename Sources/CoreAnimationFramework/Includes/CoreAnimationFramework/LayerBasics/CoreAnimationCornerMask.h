/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  CoreAnimationCornerMask.h
 *  core-animation-framework
 *
 *  Created by Fang Ling on 2026/12/26.
 *
 *  This source file is part of the CoreAnimationFramework open source project
 *
 *  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef CORE_ANIMATION_CORNER_MASK_H
#define CORE_ANIMATION_CORNER_MASK_H

#import <CFramework/CFramework.h>

#if C_TARGET_OS_APPLE

#import <QuartzCore/CoreAnimation.h>

#endif

C_ASSUME_NONNULL_BEGIN

#if C_TARGET_OS_APPLE

#define CoreAnimationLayerMaxXMaxYCorner kCALayerMaxXMaxYCorner

#define CoreAnimationLayerMaxXMinYCorner kCALayerMaxXMinYCorner

#define CoreAnimationLayerMinXMaxYCorner kCALayerMinXMaxYCorner

#define CoreAnimationLayerMinXMinYCorner kCALayerMinXMinYCorner

#endif

C_ASSUME_NONNULL_END

#endif
