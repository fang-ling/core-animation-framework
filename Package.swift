// swift-tools-version: 6.2

//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//
//
//  Package.swift
//  core-animation-framework
//
//  Created by Fang Ling on 2026/3/28.
//
//  This source file is part of the CoreAnimationFramework open source project
//
//  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
//  Licensed under Apache License v2.0
//
//  See LICENSE for license information
//
//  SPDX-License-Identifier: Apache-2.0
//
//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//

import PackageDescription

let package = Package(
  name: "core-animation-framework",
  products: [
    .library(name: "CoreAnimationFramework", targets: ["CoreAnimationFramework"])
  ],
  dependencies: [
    .package(url: "https://github.com/fang-ling/c-framework.git", from: "0.0.0-snapshot.0")
  ],
  targets: [
    .target(
      name: "CoreAnimationFramework",
      dependencies: [
        .product(name: "CFramework", package: "c-framework")
      ],
      publicHeadersPath: "Includes"
    )
  ]
)
