#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0019B7F0
// Address: 0x19b7f0 - 0x19ba20
void sub_0019B7F0_0x19b7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B7F0_0x19b7f0");
#endif

    switch (ctx->pc) {
        case 0x19b860u: goto label_19b860;
        case 0x19b930u: goto label_19b930;
        case 0x19b950u: goto label_19b950;
        case 0x19b97cu: goto label_19b97c;
        case 0x19b998u: goto label_19b998;
        case 0x19b9b8u: goto label_19b9b8;
        default: break;
    }

    ctx->pc = 0x19b7f0u;

    // 0x19b7f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19b7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x19b7f4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x19b7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x19b7f8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x19b7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x19b7fc: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x19b7fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x19b800: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x19b800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x19b804: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x19b804u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x19b808: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x19b808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x19b80c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19b80cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b810: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x19b810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x19b814: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b818: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x19b818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x19b81c: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x19b81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x19b820: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x19b820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x19b824: 0x3a0a82d  daddu       $s5, $sp, $zero
    ctx->pc = 0x19b824u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b828: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19b828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19b82c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x19b82cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x19b830: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x19b830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x19b834: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x19b834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x19b838: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x19b838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x19b83c: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x19b83cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x19b840: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x19b840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19b844: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x19b844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19b848: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x19b848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19b84c: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x19b84cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19b850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b854: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x19b854u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x19b858: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B858u;
    SET_GPR_U32(ctx, 31, 0x19B860u);
    ctx->pc = 0x19B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B858u;
    // 0x19b85c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B858u, 0x19B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B860u;
label_19b860:
    // 0x19b860: 0x3c035052  lui         $v1, 0x5052
    ctx->pc = 0x19b860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20562 << 16));
    // 0x19b864: 0x34634643  ori         $v1, $v1, 0x4643
    ctx->pc = 0x19b864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17987);
    // 0x19b868: 0x12230025  beq         $s1, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x19B868u;
    {
        const bool branch_taken_0x19b868 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x19B86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B868u;
        // 0x19b86c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b868) {
            ctx->pc = 0x19B900u;
            goto label_19b900;
        }
    }
    ctx->pc = 0x19B870u;
    // 0x19b870: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x19b870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x19b874: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19B874u;
    {
        const bool branch_taken_0x19b874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B874u;
        // 0x19b878: 0x3c025252  lui         $v0, 0x5252 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21074 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b874) {
            ctx->pc = 0x19B8C0u;
            goto label_19b8c0;
        }
    }
    ctx->pc = 0x19B87Cu;
    // 0x19b87c: 0x3c024146  lui         $v0, 0x4146
    ctx->pc = 0x19b87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16710 << 16));
    // 0x19b880: 0x34424643  ori         $v0, $v0, 0x4643
    ctx->pc = 0x19b880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17987);
    // 0x19b884: 0x12220020  beq         $s1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x19B884u;
    {
        const bool branch_taken_0x19b884 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B884u;
        // 0x19b888: 0x51102b  sltu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b884) {
            ctx->pc = 0x19B908u;
            goto label_19b908;
        }
    }
    ctx->pc = 0x19B88Cu;
    // 0x19b88c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B88Cu;
    {
        const bool branch_taken_0x19b88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B88Cu;
        // 0x19b890: 0x3c025044  lui         $v0, 0x5044 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b88c) {
            ctx->pc = 0x19B8ACu;
            goto label_19b8ac;
        }
    }
    ctx->pc = 0x19B894u;
    // 0x19b894: 0x3c024144  lui         $v0, 0x4144
    ctx->pc = 0x19b894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16708 << 16));
    // 0x19b898: 0x34424643  ori         $v0, $v0, 0x4643
    ctx->pc = 0x19b898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17987);
    // 0x19b89c: 0x5222001d  beql        $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x19B89Cu;
    {
        const bool branch_taken_0x19b89c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19b89c) {
            ctx->pc = 0x19B8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B89Cu;
            // 0x19b8a0: 0x3c104144  lui         $s0, 0x4144 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16708 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B914u;
            goto label_19b914;
        }
    }
    ctx->pc = 0x19B8A4u;
    // 0x19b8a4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x19B8A4u;
    {
        const bool branch_taken_0x19b8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b8a4) {
            ctx->pc = 0x19B918u;
            goto label_19b918;
        }
    }
    ctx->pc = 0x19B8ACu;
label_19b8ac:
    // 0x19b8ac: 0x34424643  ori         $v0, $v0, 0x4643
    ctx->pc = 0x19b8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17987);
    // 0x19b8b0: 0x52220018  beql        $s1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x19B8B0u;
    {
        const bool branch_taken_0x19b8b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19b8b0) {
            ctx->pc = 0x19B8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B8B0u;
            // 0x19b8b4: 0x3c105044  lui         $s0, 0x5044 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20548 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B914u;
            goto label_19b914;
        }
    }
    ctx->pc = 0x19B8B8u;
    // 0x19b8b8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x19B8B8u;
    {
        const bool branch_taken_0x19b8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b8b8) {
            ctx->pc = 0x19B918u;
            goto label_19b918;
        }
    }
    ctx->pc = 0x19B8C0u;
label_19b8c0:
    // 0x19b8c0: 0x34424643  ori         $v0, $v0, 0x4643
    ctx->pc = 0x19b8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17987);
    // 0x19b8c4: 0x12220012  beq         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19B8C4u;
    {
        const bool branch_taken_0x19b8c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B8C4u;
        // 0x19b8c8: 0x51102b  sltu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b8c4) {
            ctx->pc = 0x19B910u;
            goto label_19b910;
        }
    }
    ctx->pc = 0x19B8CCu;
    // 0x19b8cc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B8CCu;
    {
        const bool branch_taken_0x19b8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B8CCu;
        // 0x19b8d0: 0x3c025845  lui         $v0, 0x5845 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22597 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b8cc) {
            ctx->pc = 0x19B8ECu;
            goto label_19b8ec;
        }
    }
    ctx->pc = 0x19B8D4u;
    // 0x19b8d4: 0x3c025246  lui         $v0, 0x5246
    ctx->pc = 0x19b8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21062 << 16));
    // 0x19b8d8: 0x34424643  ori         $v0, $v0, 0x4643
    ctx->pc = 0x19b8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17987);
    // 0x19b8dc: 0x5222000d  beql        $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x19B8DCu;
    {
        const bool branch_taken_0x19b8dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19b8dc) {
            ctx->pc = 0x19B8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B8DCu;
            // 0x19b8e0: 0x3c105246  lui         $s0, 0x5246 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21062 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B914u;
            goto label_19b914;
        }
    }
    ctx->pc = 0x19B8E4u;
    // 0x19b8e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19B8E4u;
    {
        const bool branch_taken_0x19b8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b8e4) {
            ctx->pc = 0x19B918u;
            goto label_19b918;
        }
    }
    ctx->pc = 0x19B8ECu;
label_19b8ec:
    // 0x19b8ec: 0x34424643  ori         $v0, $v0, 0x4643
    ctx->pc = 0x19b8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17987);
    // 0x19b8f0: 0x52220008  beql        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B8F0u;
    {
        const bool branch_taken_0x19b8f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x19b8f0) {
            ctx->pc = 0x19B8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B8F0u;
            // 0x19b8f4: 0x3c105845  lui         $s0, 0x5845 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22597 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B914u;
            goto label_19b914;
        }
    }
    ctx->pc = 0x19B8F8u;
    // 0x19b8f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19B8F8u;
    {
        const bool branch_taken_0x19b8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b8f8) {
            ctx->pc = 0x19B918u;
            goto label_19b918;
        }
    }
    ctx->pc = 0x19B900u;
label_19b900:
    // 0x19b900: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19B900u;
    {
        const bool branch_taken_0x19b900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B900u;
        // 0x19b904: 0x3c105052  lui         $s0, 0x5052 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20562 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b900) {
            ctx->pc = 0x19B914u;
            goto label_19b914;
        }
    }
    ctx->pc = 0x19B908u;
label_19b908:
    // 0x19b908: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19B908u;
    {
        const bool branch_taken_0x19b908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B908u;
        // 0x19b90c: 0x3c104146  lui         $s0, 0x4146 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16710 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b908) {
            ctx->pc = 0x19B914u;
            goto label_19b914;
        }
    }
    ctx->pc = 0x19B910u;
label_19b910:
    // 0x19b910: 0x3c105252  lui         $s0, 0x5252
    ctx->pc = 0x19b910u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21074 << 16));
label_19b914:
    // 0x19b914: 0x36104f43  ori         $s0, $s0, 0x4F43
    ctx->pc = 0x19b914u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20291);
label_19b918:
    // 0x19b918: 0x1480002a  bnez        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x19B918u;
    {
        const bool branch_taken_0x19b918 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b918) {
            ctx->pc = 0x19B9C4u;
            goto label_19b9c4;
        }
    }
    ctx->pc = 0x19B920u;
    // 0x19b920: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x19b920u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x19b924: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x19b924u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b928: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x19b928u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x19b92c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19b930:
    // 0x19b930: 0x26857ae0  addiu       $a1, $s4, 0x7AE0
    ctx->pc = 0x19b930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 31456));
    // 0x19b934: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x19b934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b938: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x19b938u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x19b93c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x19b93cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b940: 0x27a90011  addiu       $t1, $sp, 0x11
    ctx->pc = 0x19b940u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x19b944: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x19b944u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b948: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B948u;
    SET_GPR_U32(ctx, 31, 0x19B950u);
    ctx->pc = 0x19B94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B948u;
    // 0x19b94c: 0x27ab0012  addiu       $t3, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B948u, 0x19B950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B950u;
label_19b950:
    // 0x19b950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b954: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x19B954u;
    {
        const bool branch_taken_0x19b954 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b954) {
            ctx->pc = 0x19B9C4u;
            goto label_19b9c4;
        }
    }
    ctx->pc = 0x19B95Cu;
    // 0x19b95c: 0x16d30009  bne         $s6, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x19B95Cu;
    {
        const bool branch_taken_0x19b95c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 19));
        ctx->pc = 0x19B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B95Cu;
        // 0x19b960: 0x93a70011  lbu         $a3, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b95c) {
            ctx->pc = 0x19B984u;
            goto label_19b984;
        }
    }
    ctx->pc = 0x19B964u;
    // 0x19b964: 0x93a70012  lbu         $a3, 0x12($sp)
    ctx->pc = 0x19b964u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x19b968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b96c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x19b96cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x19b970: 0x26457ab0  addiu       $a1, $s2, 0x7AB0
    ctx->pc = 0x19b970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 31408));
    // 0x19b974: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B974u;
    SET_GPR_U32(ctx, 31, 0x19B97Cu);
    ctx->pc = 0x19B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B974u;
    // 0x19b978: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B974u, 0x19B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B97Cu;
label_19b97c:
    // 0x19b97c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x19B97Cu;
    {
        const bool branch_taken_0x19b97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B97Cu;
        // 0x19b980: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b97c) {
            ctx->pc = 0x19B9BCu;
            goto label_19b9bc;
        }
    }
    ctx->pc = 0x19B984u;
label_19b984:
    // 0x19b984: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b988: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x19b988u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x19b98c: 0x26457ab0  addiu       $a1, $s2, 0x7AB0
    ctx->pc = 0x19b98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 31408));
    // 0x19b990: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B990u;
    SET_GPR_U32(ctx, 31, 0x19B998u);
    ctx->pc = 0x19B994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B990u;
    // 0x19b994: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B990u, 0x19B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B998u;
label_19b998:
    // 0x19b998: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b99c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19B99Cu;
    {
        const bool branch_taken_0x19b99c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B99Cu;
        // 0x19b9a0: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b99c) {
            ctx->pc = 0x19B9C4u;
            goto label_19b9c4;
        }
    }
    ctx->pc = 0x19B9A4u;
    // 0x19b9a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B9A4u;
    {
        const bool branch_taken_0x19b9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9A4u;
        // 0x19b9a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b9a4) {
            ctx->pc = 0x19B9BCu;
            goto label_19b9bc;
        }
    }
    ctx->pc = 0x19B9ACu;
    // 0x19b9ac: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x19b9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x19b9b0: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B9B0u;
    SET_GPR_U32(ctx, 31, 0x19B9B8u);
    ctx->pc = 0x19B9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B9B0u;
    // 0x19b9b4: 0x93a60011  lbu         $a2, 0x11($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B9B0u, 0x19B9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B9B8u;
label_19b9b8:
    // 0x19b9b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b9bc:
    // 0x19b9bc: 0x5080ffdc  beql        $a0, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x19B9BCu;
    {
        const bool branch_taken_0x19b9bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b9bc) {
            ctx->pc = 0x19B9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B9BCu;
            // 0x19b9c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19b930;
        }
    }
    ctx->pc = 0x19B9C4u;
label_19b9c4:
    // 0x19b9c4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B9C4u;
    {
        const bool branch_taken_0x19b9c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9C4u;
        // 0x19b9c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b9c4) {
            ctx->pc = 0x19B9E8u;
            goto label_19b9e8;
        }
    }
    ctx->pc = 0x19B9CCu;
    // 0x19b9cc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19b9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19b9d0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B9D0u;
    {
        const bool branch_taken_0x19b9d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9D0u;
        // 0x19b9d4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b9d0) {
            ctx->pc = 0x19B9E8u;
            goto label_19b9e8;
        }
    }
    ctx->pc = 0x19B9D8u;
    // 0x19b9d8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B9D8u;
    {
        const bool branch_taken_0x19b9d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9D8u;
        // 0x19b9dc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b9d8) {
            ctx->pc = 0x19B9E8u;
            goto label_19b9e8;
        }
    }
    ctx->pc = 0x19B9E0u;
    // 0x19b9e0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B9E0u;
    {
        const bool branch_taken_0x19b9e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x19B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9E0u;
        // 0x19b9e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b9e0) {
            ctx->pc = 0x19B9F0u;
            goto label_19b9f0;
        }
    }
    ctx->pc = 0x19B9E8u;
label_19b9e8:
    // 0x19b9e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19b9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b9ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b9ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19b9f0:
    // 0x19b9f0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x19b9f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19b9f4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x19b9f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19b9f8: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x19b9f8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x19b9fc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x19b9fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19ba00: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x19ba00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19ba04: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x19ba04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19ba08: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x19ba08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19ba0c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x19ba0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19ba10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19ba10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ba14: 0x3e00008  jr          $ra
    ctx->pc = 0x19BA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA14u;
        // 0x19ba18: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BA1Cu;
    // 0x19ba1c: 0x0  nop
    ctx->pc = 0x19ba1cu;
    // NOP
}
