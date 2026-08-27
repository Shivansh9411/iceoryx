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

#include "iceoryx_binding_c/internal/binding_c_error_reporting.hpp"
#include "iceoryx_binding_c/internal/c2cpp_enum_translation.hpp"
#include "iceoryx_binding_c/internal/cpp2c_enum_translation.hpp"
#include "iceoryx_binding_c/internal/cpp2c_publisher.hpp"
#include "iceoryx_binding_c/internal/cpp2c_service_description_translation.hpp"
#include "iceoryx_posh/internal/popo/ports/publisher_port_user.hpp"
#include "iceoryx_posh/runtime/posh_runtime.hpp"
#include "iox/assertions.hpp"
#include "iox/logging.hpp"

using namespace iox;
using namespace iox::popo;
using namespace iox::capro;
using namespace iox::mepoo;
using namespace iox::runtime;

extern "C" {
#include "iceoryx_binding_c/publisher.h"
}

constexpr uint64_t PUBLISHER_OPTIONS_INIT_CHECK_CONSTANT = 123454321;

void iox_pub_options_init(iox_pub_options_t* options)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_pub_options_is_initialized(const iox_pub_options_t* const options)
{ __builtin_trap() /* STUB: not implemented */; }

iox_pub_t iox_pub_init(iox_pub_storage_t* self,
                       const char* const service,
                       const char* const instance,
                       const char* const event,
                       const iox_pub_options_t* const options)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_pub_deinit(iox_pub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

iox_AllocationResult iox_pub_loan_chunk(iox_pub_t const self, void** const userPayload, const uint64_t userPayloadSize)
{ __builtin_trap() /* STUB: not implemented */; }

iox_AllocationResult iox_pub_loan_aligned_chunk(iox_pub_t const self,
                                                void** const userPayload,
                                                const uint64_t userPayloadSize,
                                                const uint32_t userPayloadAlignment)
{ __builtin_trap() /* STUB: not implemented */; }

iox_AllocationResult iox_pub_loan_aligned_chunk_with_user_header(iox_pub_t const self,
                                                                 void** const userPayload,
                                                                 const uint64_t userPayloadSize,
                                                                 const uint32_t userPayloadAlignment,
                                                                 const uint32_t userHeaderSize,
                                                                 const uint32_t userHeaderAlignment)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_pub_release_chunk(iox_pub_t const self, void* const userPayload)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_pub_publish_chunk(iox_pub_t const self, void* const userPayload)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_pub_offer(iox_pub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_pub_stop_offer(iox_pub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_pub_is_offered(iox_pub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_pub_has_subscribers(iox_pub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

iox_service_description_t iox_pub_get_service_description(iox_pub_t const self)
{ __builtin_trap() /* STUB: not implemented */; }
