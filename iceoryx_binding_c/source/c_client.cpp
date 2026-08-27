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
#include "iceoryx_posh/popo/untyped_client.hpp"
#include "iox/assertions.hpp"

using namespace iox;
using namespace iox::popo;
using namespace iox::runtime;
using namespace iox::capro;

extern "C" {
#include "iceoryx_binding_c/client.h"
}

#include <cstring>

constexpr uint64_t CLIENT_OPTIONS_INIT_CHECK_CONSTANT = 47113130815;

void iox_client_options_init(iox_client_options_t* options)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_client_options_is_initialized(const iox_client_options_t* const options)
{ __builtin_trap() /* STUB: not implemented */; }

iox_client_t iox_client_init(iox_client_storage_t* self,
                             const char* const service,
                             const char* const instance,
                             const char* const event,
                             const iox_client_options_t* const options)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_client_deinit(iox_client_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

iox_AllocationResult iox_client_loan_request(iox_client_t const self, void** const payload, const uint64_t payloadSize)
{ __builtin_trap() /* STUB: not implemented */; }

iox_AllocationResult iox_client_loan_aligned_request(iox_client_t const self,
                                                     void** const payload,
                                                     const uint64_t payloadSize,
                                                     const uint32_t payloadAlignment)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_client_release_request(iox_client_t const self, void* const payload)
{ __builtin_trap() /* STUB: not implemented */; }

iox_ClientSendResult iox_client_send(iox_client_t const self, void* const payload)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_client_connect(iox_client_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_client_disconnect(iox_client_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

iox_ConnectionState iox_client_get_connection_state(iox_client_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

iox_ChunkReceiveResult iox_client_take_response(iox_client_t const self, const void** const payload)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_client_release_response(iox_client_t const self, const void* const payload)
{ __builtin_trap() /* STUB: not implemented */; }

void iox_client_release_queued_responses(iox_client_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_client_has_responses(iox_client_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

bool iox_client_has_missed_responses(iox_client_t const self)
{ __builtin_trap() /* STUB: not implemented */; }

iox_service_description_t iox_client_get_service_description(iox_client_t const self)
{ __builtin_trap() /* STUB: not implemented */; }
