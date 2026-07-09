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

// Function: FUN_003f9238
// Address: 0x3f9238 - 0x3f9398
void FUN_003f9238_0x3f9238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f9238_0x3f9238");
#endif

    switch (ctx->pc) {
        case 0x3f926cu: goto label_3f926c;
        case 0x3f9274u: goto label_3f9274;
        case 0x3f92b4u: goto label_3f92b4;
        case 0x3f9308u: goto label_3f9308;
        case 0x3f9338u: goto label_3f9338;
        case 0x3f9368u: goto label_3f9368;
        default: break;
    }

    ctx->pc = 0x3f9238u;

    // 0x3f9238: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3f9238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3f923c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3f923cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3f9240: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3f9240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3f9244: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f9244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9248: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3f9248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3f924c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f924cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9250: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3f9250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3f9254: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f9254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f9258: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f9258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f925c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3f925cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9260: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3f9260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3f9264: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3F9264u;
    SET_GPR_U32(ctx, 31, 0x3F926Cu);
    ctx->pc = 0x3F9268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9264u;
    // 0x3f9268: 0xafa70020  sw          $a3, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3F9264u, 0x3F926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F926Cu;
label_3f926c:
    // 0x3f926c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F926Cu;
    SET_GPR_U32(ctx, 31, 0x3F9274u);
    ctx->pc = 0x3F9270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F926Cu;
    // 0x3f9270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F926Cu, 0x3F9274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9274u;
label_3f9274:
    // 0x3f9274: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x3f9274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3f9278: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x3f9278u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3f927c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x3f927cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x3f9280: 0x24500005  addiu       $s0, $v0, 0x5
    ctx->pc = 0x3f9280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x3f9284: 0x8ba20023  lwl         $v0, 0x23($sp)
    ctx->pc = 0x3f9284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x3f9288: 0x9ba20020  lwr         $v0, 0x20($sp)
    ctx->pc = 0x3f9288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x3f928c: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x3f928cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3f9290: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x3f9290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3f9294: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x3F9294u;
    {
        const bool branch_taken_0x3f9294 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F9298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9294u;
        // 0x3f9298: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9294) {
            ctx->pc = 0x3F9318u;
            goto label_3f9318;
        }
    }
    ctx->pc = 0x3F929Cu;
    // 0x3f929c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x3F929Cu;
    {
        const bool branch_taken_0x3f929c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f929c) {
            ctx->pc = 0x3F92A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F929Cu;
            // 0x3f92a0: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F931Cu;
            goto label_3f931c;
        }
    }
    ctx->pc = 0x3F92A4u;
    // 0x3f92a4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F92A4u;
    {
        const bool branch_taken_0x3f92a4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3f92a4) {
            ctx->pc = 0x3F92B8u;
            goto label_3f92b8;
        }
    }
    ctx->pc = 0x3F92ACu;
    // 0x3f92ac: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F92ACu;
    SET_GPR_U32(ctx, 31, 0x3F92B4u);
    ctx->pc = 0x3F92B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F92ACu;
    // 0x3f92b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F92ACu, 0x3F92B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F92B4u;
label_3f92b4:
    // 0x3f92b4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3f92b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3f92b8:
    // 0x3f92b8: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3f92b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3f92bc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x3f92bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f92c0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x3f92c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3f92c4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3f92c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3f92c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F92C8u;
    {
        const bool branch_taken_0x3f92c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F92CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F92C8u;
        // 0x3f92cc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f92c8) {
            ctx->pc = 0x3F92E0u;
            goto label_3f92e0;
        }
    }
    ctx->pc = 0x3F92D0u;
    // 0x3f92d0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3f92d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3f92d4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x3f92d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3f92d8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3f92d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x3f92dc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3f92dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3f92e0:
    // 0x3f92e0: 0x28421001  slti        $v0, $v0, 0x1001
    ctx->pc = 0x3f92e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x3f92e4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F92E4u;
    {
        const bool branch_taken_0x3f92e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f92e4) {
            ctx->pc = 0x3F92E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F92E4u;
            // 0x3f92e8: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F92F8u;
            goto label_3f92f8;
        }
    }
    ctx->pc = 0x3F92ECu;
    // 0x3f92ec: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x3f92ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x3f92f0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3f92f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x3f92f4: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3f92f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3f92f8:
    // 0x3f92f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3f92f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f92fc: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x3f92fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9300: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3F9300u;
    SET_GPR_U32(ctx, 31, 0x3F9308u);
    ctx->pc = 0x3F9304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9300u;
    // 0x3f9304: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3F9300u, 0x3F9308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9308u;
label_3f9308:
    // 0x3f9308: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x3f9308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f930c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x3f930cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x3f9310: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F9310u;
    {
        const bool branch_taken_0x3f9310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F9314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9310u;
        // 0x3f9314: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9310) {
            ctx->pc = 0x3F931Cu;
            goto label_3f931c;
        }
    }
    ctx->pc = 0x3F9318u;
label_3f9318:
    // 0x3f9318: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x3f9318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_3f931c:
    // 0x3f931c: 0x3c056874  lui         $a1, 0x6874
    ctx->pc = 0x3f931cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26740 << 16));
    // 0x3f9320: 0x3c06706f  lui         $a2, 0x706F
    ctx->pc = 0x3f9320u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28783 << 16));
    // 0x3f9324: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9328: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x3f9328u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    // 0x3f932c: 0x34c67374  ori         $a2, $a2, 0x7374
    ctx->pc = 0x3f932cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    // 0x3f9330: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9330u;
    SET_GPR_U32(ctx, 31, 0x3F9338u);
    ctx->pc = 0x3F9334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9330u;
    // 0x3f9334: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9330u, 0x3F9338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9338u;
label_3f9338:
    // 0x3f9338: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3f9338u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f933c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x3f933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f9340: 0x8e280020  lw          $t0, 0x20($s1)
    ctx->pc = 0x3f9340u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3f9344: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3f9344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9348: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x3f9348u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f934c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f934cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9350: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x3f9350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x3f9354: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9358: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3f9358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3f935c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f935cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9360: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9360u;
    SET_GPR_U32(ctx, 31, 0x3F9368u);
    ctx->pc = 0x3F9364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9360u;
    // 0x3f9364: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9360u, 0x3F9368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9368u;
label_3f9368:
    // 0x3f9368: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x3f9368u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x3f936c: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x3f936cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x3f9370: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x3f9370u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x3f9374: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x3f9374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x3f9378: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3f9378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f937c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3f937cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9380: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3f9380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f9384: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3f9384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f9388: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3f9388u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f938c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f938cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9390: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9390u;
        // 0x3f9394: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9398u;
}
