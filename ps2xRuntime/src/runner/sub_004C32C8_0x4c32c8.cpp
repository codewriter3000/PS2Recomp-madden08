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

// Function: sub_004C32C8
// Address: 0x4c32c8 - 0x4c3510
void sub_004C32C8_0x4c32c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C32C8_0x4c32c8");
#endif

    switch (ctx->pc) {
        case 0x4c3318u: goto label_4c3318;
        case 0x4c3328u: goto label_4c3328;
        case 0x4c3338u: goto label_4c3338;
        case 0x4c334cu: goto label_4c334c;
        case 0x4c335cu: goto label_4c335c;
        case 0x4c3374u: goto label_4c3374;
        case 0x4c3390u: goto label_4c3390;
        case 0x4c33a0u: goto label_4c33a0;
        case 0x4c33b8u: goto label_4c33b8;
        case 0x4c33d0u: goto label_4c33d0;
        case 0x4c346cu: goto label_4c346c;
        case 0x4c3490u: goto label_4c3490;
        default: break;
    }

    ctx->pc = 0x4c32c8u;

    // 0x4c32c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4c32c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4c32cc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4c32ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4c32d0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4c32d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4c32d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4c32d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c32d8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4c32d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4c32dc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4c32dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c32e0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4c32e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4c32e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c32e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c32e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4c32e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4c32ec: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x4c32ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c32f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4c32f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4c32f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c32f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c32f8: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x4c32f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c32fc: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x4c32fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c3300: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x4c3300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x4c3304: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4c3304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c3308: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4c3308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c330c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c330cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3310: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C3310u;
    SET_GPR_U32(ctx, 31, 0x4C3318u);
    ctx->pc = 0x4C3314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3310u;
    // 0x4c3314: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C3310u, 0x4C3318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3318u;
label_4c3318:
    // 0x4c3318: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x4C3318u;
    {
        const bool branch_taken_0x4c3318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3318u;
        // 0x4c331c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3318) {
            ctx->pc = 0x4C34ECu;
            goto label_4c34ec;
        }
    }
    ctx->pc = 0x4C3320u;
    // 0x4c3320: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4C3320u;
    SET_GPR_U32(ctx, 31, 0x4C3328u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4C3320u, 0x4C3328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3328u;
label_4c3328:
    // 0x4c3328: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x4C3328u;
    {
        const bool branch_taken_0x4c3328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3328u;
        // 0x4c332c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3328) {
            ctx->pc = 0x4C34ECu;
            goto label_4c34ec;
        }
    }
    ctx->pc = 0x4C3330u;
    // 0x4c3330: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x4C3330u;
    SET_GPR_U32(ctx, 31, 0x4C3338u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x4C3330u, 0x4C3338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3338u;
label_4c3338:
    // 0x4c3338: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x4c3338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4c333c: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x4C333Cu;
    {
        const bool branch_taken_0x4c333c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C333Cu;
        // 0x4c3340: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c333c) {
            ctx->pc = 0x4C34ECu;
            goto label_4c34ec;
        }
    }
    ctx->pc = 0x4C3344u;
    // 0x4c3344: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4C3344u;
    SET_GPR_U32(ctx, 31, 0x4C334Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4C3344u, 0x4C334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C334Cu;
label_4c334c:
    // 0x4c334c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4C334Cu;
    {
        const bool branch_taken_0x4c334c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c334c) {
            ctx->pc = 0x4C3388u;
            goto label_4c3388;
        }
    }
    ctx->pc = 0x4C3354u;
    // 0x4c3354: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x4C3354u;
    SET_GPR_U32(ctx, 31, 0x4C335Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x4C3354u, 0x4C335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C335Cu;
label_4c335c:
    // 0x4c335c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c335cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c3360: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C3360u;
    {
        const bool branch_taken_0x4c3360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c3360) {
            ctx->pc = 0x4C3388u;
            goto label_4c3388;
        }
    }
    ctx->pc = 0x4C3368u;
    // 0x4c3368: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4c3368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4c336c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C336Cu;
    SET_GPR_U32(ctx, 31, 0x4C3374u);
    ctx->pc = 0x4C3370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C336Cu;
    // 0x4c3370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C336Cu, 0x4C3374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3374u;
label_4c3374:
    // 0x4c3374: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4c3374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4c3378: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c3378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c337c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c337cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c3380: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C3380u;
    {
        const bool branch_taken_0x4c3380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c3380) {
            ctx->pc = 0x4C33C8u;
            goto label_4c33c8;
        }
    }
    ctx->pc = 0x4C3388u;
label_4c3388:
    // 0x4c3388: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4C3388u;
    SET_GPR_U32(ctx, 31, 0x4C3390u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4C3388u, 0x4C3390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3390u;
label_4c3390:
    // 0x4c3390: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4C3390u;
    {
        const bool branch_taken_0x4c3390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3390u;
        // 0x4c3394: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3390) {
            ctx->pc = 0x4C34ECu;
            goto label_4c34ec;
        }
    }
    ctx->pc = 0x4C3398u;
    // 0x4c3398: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x4C3398u;
    SET_GPR_U32(ctx, 31, 0x4C33A0u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x4C3398u, 0x4C33A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C33A0u;
label_4c33a0:
    // 0x4c33a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c33a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c33a4: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x4C33A4u;
    {
        const bool branch_taken_0x4c33a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C33A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C33A4u;
        // 0x4c33a8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c33a4) {
            ctx->pc = 0x4C34ECu;
            goto label_4c34ec;
        }
    }
    ctx->pc = 0x4C33ACu;
    // 0x4c33ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4c33acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4c33b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C33B0u;
    SET_GPR_U32(ctx, 31, 0x4C33B8u);
    ctx->pc = 0x4C33B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C33B0u;
    // 0x4c33b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C33B0u, 0x4C33B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C33B8u;
label_4c33b8:
    // 0x4c33b8: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4c33b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4c33bc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c33bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c33c0: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x4C33C0u;
    {
        const bool branch_taken_0x4c33c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C33C0u;
        // 0x4c33c4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c33c0) {
            ctx->pc = 0x4C34ECu;
            goto label_4c34ec;
        }
    }
    ctx->pc = 0x4C33C8u;
label_4c33c8:
    // 0x4c33c8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C33C8u;
    SET_GPR_U32(ctx, 31, 0x4C33D0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C33C8u, 0x4C33D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C33D0u;
label_4c33d0:
    // 0x4c33d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c33d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c33d4: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4c33d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c33d8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c33d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c33dc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c33dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c33e0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4c33e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4c33e4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4c33e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4c33e8: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4c33e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c33ec: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4c33ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c33f0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4c33f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c33f4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4c33f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c33f8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4c33f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4c33fc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c33fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c3400: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4c3400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c3404: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c3404u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c3408: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c3408u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c340c: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4c340cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3410: 0x0  nop
    ctx->pc = 0x4c3410u;
    // NOP
    // 0x4c3414: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x4C3414u;
    {
        const bool branch_taken_0x4c3414 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C3418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3414u;
        // 0x4c3418: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3414) {
            ctx->pc = 0x4C34E8u;
            goto label_4c34e8;
        }
    }
    ctx->pc = 0x4C341Cu;
    // 0x4c341c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x4c341cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c3420: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4c3420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c3424: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c3424u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c3428: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4c3428u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c342c: 0x0  nop
    ctx->pc = 0x4c342cu;
    // NOP
    // 0x4c3430: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x4C3430u;
    {
        const bool branch_taken_0x4c3430 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C3434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3430u;
        // 0x4c3434: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3430) {
            ctx->pc = 0x4C34ECu;
            goto label_4c34ec;
        }
    }
    ctx->pc = 0x4C3438u;
    // 0x4c3438: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x4c3438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c343c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4c343cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3440: 0x0  nop
    ctx->pc = 0x4c3440u;
    // NOP
    // 0x4c3444: 0x4502002a  bc1fl       . + 4 + (0x2A << 2)
    ctx->pc = 0x4C3444u;
    {
        const bool branch_taken_0x4c3444 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3444) {
            ctx->pc = 0x4C3448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3444u;
            // 0x4c3448: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C34F0u;
            goto label_4c34f0;
        }
    }
    ctx->pc = 0x4C344Cu;
    // 0x4c344c: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x4c344cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4c3450: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c3450u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3454: 0x0  nop
    ctx->pc = 0x4c3454u;
    // NOP
    // 0x4c3458: 0x45020025  bc1fl       . + 4 + (0x25 << 2)
    ctx->pc = 0x4C3458u;
    {
        const bool branch_taken_0x4c3458 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3458) {
            ctx->pc = 0x4C345Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3458u;
            // 0x4c345c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C34F0u;
            goto label_4c34f0;
        }
    }
    ctx->pc = 0x4C3460u;
    // 0x4c3460: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c3460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3464: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3464u;
    SET_GPR_U32(ctx, 31, 0x4C346Cu);
    ctx->pc = 0x4C3468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3464u;
    // 0x4c3468: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3464u, 0x4C346Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C346Cu;
label_4c346c:
    // 0x4c346c: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x4c346cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x4c3470: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c3470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c3474: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3474u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c3478: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4C3478u;
    {
        const bool branch_taken_0x4c3478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3478u;
        // 0x4c347c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3478) {
            ctx->pc = 0x4C34ECu;
            goto label_4c34ec;
        }
    }
    ctx->pc = 0x4C3480u;
    // 0x4c3480: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4c3480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4c3484: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c3484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3488: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3488u;
    SET_GPR_U32(ctx, 31, 0x4C3490u);
    ctx->pc = 0x4C348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3488u;
    // 0x4c348c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3488u, 0x4C3490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3490u;
label_4c3490:
    // 0x4c3490: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4c3490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4c3494: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c3494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c3498: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3498u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c349c: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4C349Cu;
    {
        const bool branch_taken_0x4c349c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c349c) {
            ctx->pc = 0x4C34A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C349Cu;
            // 0x4c34a0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C34CCu;
            goto label_4c34cc;
        }
    }
    ctx->pc = 0x4C34A4u;
    // 0x4c34a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4c34a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4c34a8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c34a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c34ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c34acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c34b0: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x4c34b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x4c34b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c34b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c34b8: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4c34b8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c34bc: 0x5480000a  bnel        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4C34BCu;
    {
        const bool branch_taken_0x4c34bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c34bc) {
            ctx->pc = 0x4C34C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C34BCu;
            // 0x4c34c0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C34E8u;
            goto label_4c34e8;
        }
    }
    ctx->pc = 0x4C34C4u;
    // 0x4c34c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4C34C4u;
    {
        const bool branch_taken_0x4c34c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C34C4u;
        // 0x4c34c8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c34c4) {
            ctx->pc = 0x4C34ECu;
            goto label_4c34ec;
        }
    }
    ctx->pc = 0x4C34CCu;
label_4c34cc:
    // 0x4c34cc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4c34ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4c34d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c34d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c34d4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4c34d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4c34d8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4c34d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4c34dc: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x4c34dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c34e0: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C34E0u;
    {
        const bool branch_taken_0x4c34e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c34e0) {
            ctx->pc = 0x4C34E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C34E0u;
            // 0x4c34e4: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C34E8u;
            goto label_4c34e8;
        }
    }
    ctx->pc = 0x4C34E8u;
label_4c34e8:
    // 0x4c34e8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4c34e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4c34ec:
    // 0x4c34ec: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4c34ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4c34f0:
    // 0x4c34f0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4c34f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c34f4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4c34f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c34f8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4c34f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c34fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4c34fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c3500: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4c3500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c3504: 0x3e00008  jr          $ra
    ctx->pc = 0x4C3504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C3508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3504u;
        // 0x4c3508: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C3504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C350Cu;
    // 0x4c350c: 0x0  nop
    ctx->pc = 0x4c350cu;
    // NOP
}
