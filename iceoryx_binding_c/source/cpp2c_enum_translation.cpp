// Copyright (c) 2020 by Robert Bosch GmbH. All rights reserved.
// Copyright (c) 2020 - 2022 by Apex.AI Inc. All rights reserved.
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

#include "iceoryx_binding_c/internal/cpp2c_enum_translation.hpp"
#include "iceoryx_binding_c/enums.h"

using namespace iox;
using namespace iox::popo;

namespace cpp2c
{
iox_SubscribeState subscribeState(const iox::SubscribeState value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ChunkReceiveResult chunkReceiveResult(const iox::popo::ChunkReceiveResult value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_AllocationResult allocationResult(const iox::popo::AllocationError value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ClientSendResult clientSendResult(const iox::popo::ClientSendError value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ServerSendResult serverSendResult(const iox::popo::ServerSendError value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_WaitSetResult waitSetResult(const iox::popo::WaitSetError value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ListenerResult listenerResult(const iox::popo::ListenerError value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ConsumerTooSlowPolicy consumerTooSlowPolicy(const iox::popo::ConsumerTooSlowPolicy policy) noexcept
{ __builtin_trap() /* STUB: not implemented */; }
iox_ConsumerTooSlowPolicy subscriberTooSlowPolicy(const iox::popo::ConsumerTooSlowPolicy policy) noexcept
{ __builtin_trap() /* STUB: not implemented */; }
iox_QueueFullPolicy queueFullPolicy(const iox::popo::QueueFullPolicy policy) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ClientEvent clientEvent(const iox::popo::ClientEvent value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ClientState clientState(const iox::popo::ClientState value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ServerEvent serverEvent(const iox::popo::ServerEvent value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ServerState serverState(const iox::popo::ServerState value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ConnectionState connectionState(const iox::ConnectionState value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }

iox_ServerRequestResult serverRequestResult(const iox::popo::ServerRequestResult value) noexcept
{ __builtin_trap() /* STUB: not implemented */; }
} // namespace cpp2c
