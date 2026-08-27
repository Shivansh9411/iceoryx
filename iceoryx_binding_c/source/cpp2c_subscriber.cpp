// Copyright (c) 2020 by Robert Bosch GmbH. All rights reserved.
// Copyright (c) 2020 - 2021 Apex.AI Inc. All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.
//
// SPDX-License-Identifier: Apache-2.0

#include "iceoryx_binding_c/internal/cpp2c_subscriber.hpp"
#include "iceoryx_posh/internal/popo/ports/subscriber_port_user.hpp"

using namespace iox::popo;

cpp2c_Subscriber::~cpp2c_Subscriber() noexcept
{ __builtin_trap() /* STUB: not implemented */; }

void cpp2c_Subscriber::enableEvent(iox::popo::TriggerHandle&& triggerHandle,
                                   const iox::popo::SubscriberEvent subscriberEvent) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

void cpp2c_Subscriber::disableEvent(const SubscriberEvent subscriberEvent) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

void cpp2c_Subscriber::enableState(iox::popo::TriggerHandle&& triggerHandle,
                                   const iox::popo::SubscriberState subscriberState) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

void cpp2c_Subscriber::disableState(const SubscriberState subscriberState) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox::popo::WaitSetIsConditionSatisfiedCallback
cpp2c_Subscriber::getCallbackForIsStateConditionSatisfied(const SubscriberState subscriberState) const noexcept
{ __builtin_trap() /* STUB: not implemented */; }

void cpp2c_Subscriber::invalidateTrigger(const uint64_t uniqueTriggerId) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

bool cpp2c_Subscriber::hasSamples() const noexcept
{ __builtin_trap() /* STUB: not implemented */; }
