// Copyright (c) 2022 by Apex.AI Inc. All rights reserved.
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

#include "iceoryx_binding_c/internal/c2cpp_enum_translation.hpp"
#include "iceoryx_binding_c/internal/cpp2c_enum_translation.hpp"
#include "iceoryx_binding_c/internal/cpp2c_service_description_translation.hpp"
#include "iceoryx_posh/popo/untyped_server.hpp"
#include "iox/assertions.hpp"

using namespace iox;
using namespace iox::popo;
using namespace iox::runtime;
using namespace iox::capro;

extern "C" {
#include "iceoryx_binding_c/server.h"
}

#include <cstring>
constexpr uint64_t SERVER_OPTIONS_INIT_CHECK_CONSTANT = 333333331737373;

void iox_server_options_init(iox_server_options_t* const options)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_server_options_is_initialized(const iox_server_options_t* const options)
{ __builtin_trap() /* STUB: not implemented */; }

iox_server_t iox_server_init(iox_server_storage_t* self,
                             const char* const service,
                             const char* const instance,
                             const char* const event,
                             const iox_server_options_t* const options)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_server_deinit(iox_server_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

iox_ServerRequestResult iox_server_take_request(iox_server_t const self, const void** const payload)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_server_release_request(iox_server_t const self, const void* const payload)
{ __builtin_trap() /* STUB: not implemented */; }

iox_AllocationResult iox_server_loan_response(iox_server_t const self,
                                              const void* const requestPayload,
                                              void** const payload,
                                              const uint64_t payloadSize)
{ __builtin_trap() /* STUB: not implemented */; }

iox_AllocationResult iox_server_loan_aligned_response(iox_server_t const self,
                                                      const void* const requestPayload,
                                                      void** const payload,
                                                      const uint64_t payloadSize,
                                                      const uint32_t payloadAlignment)
{ __builtin_trap() /* STUB: not implemented */; }

iox_ServerSendResult iox_server_send(iox_server_t const self, void* const payload)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_server_release_response(iox_server_t const self, void* const payload)
{ __builtin_trap() /* STUB: not implemented */; }

iox_service_description_t iox_server_get_service_description(iox_server_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_server_offer(iox_server_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_server_stop_offer(iox_server_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_server_is_offered(iox_server_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_server_has_clients(iox_server_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_server_has_requests(iox_server_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_server_has_missed_requests(iox_server_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_server_release_queued_requests(iox_server_t const self)
{ __builtin_trap() /* STUB: not implemented */; }
