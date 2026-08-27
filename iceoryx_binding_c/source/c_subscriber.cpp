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

#include "iceoryx_binding_c/enums.h"
#include "iceoryx_binding_c/internal/binding_c_error_reporting.hpp"
#include "iceoryx_binding_c/internal/c2cpp_enum_translation.hpp"
#include "iceoryx_binding_c/internal/cpp2c_enum_translation.hpp"
#include "iceoryx_binding_c/internal/cpp2c_service_description_translation.hpp"
#include "iceoryx_binding_c/internal/cpp2c_subscriber.hpp"
#include "iceoryx_posh/internal/popo/ports/subscriber_port_user.hpp"
#include "iceoryx_posh/mepoo/chunk_header.hpp"
#include "iceoryx_posh/runtime/posh_runtime.hpp"
#include "iox/assertions.hpp"
#include "iox/logging.hpp"

using namespace iox;
using namespace iox::popo;
using namespace iox::capro;
using namespace iox::mepoo;
using namespace iox::runtime;

extern "C" {
#include "iceoryx_binding_c/subscriber.h"
}

/// @todo iox-#1221 remove this workaround needed for CycloneDDS due to our change to use the head for storage
struct SubscriberWithStoragePointer
{
    void* subscriberStorage{nullptr};
    cpp2c_Subscriber subscriber;
};

constexpr uint64_t SUBSCRIBER_OPTIONS_INIT_CHECK_CONSTANT = 543212345;

void iox_sub_options_init(iox_sub_options_t* options)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_sub_options_is_initialized(const iox_sub_options_t* const options)
{ __builtin_trap() /* STUB: not implemented */; }

iox_sub_t iox_sub_init(iox_sub_storage_t* self,
                       const char* const service,
                       const char* const instance,
                       const char* const event,
                       const iox_sub_options_t* const options)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_sub_deinit(iox_sub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_sub_subscribe(iox_sub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_sub_unsubscribe(iox_sub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

iox_SubscribeState iox_sub_get_subscription_state(iox_sub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

iox_ChunkReceiveResult iox_sub_take_chunk(iox_sub_t const self, const void** const userPayload)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_sub_release_chunk(iox_sub_t const self, const void* const userPayload)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_sub_release_queued_chunks(iox_sub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_sub_has_chunks(iox_sub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_sub_has_lost_chunks(iox_sub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

iox_service_description_t iox_sub_get_service_description(iox_sub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }
