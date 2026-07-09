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

// Function: FUN_005a2390
// Address: 0x5a2390 - 0x5a2458
void FUN_005a2390_0x5a2390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a2390_0x5a2390");
#endif

    switch (ctx->pc) {
        case 0x5a23bcu: goto label_5a23bc;
        case 0x5a23ccu: goto label_5a23cc;
        case 0x5a23d8u: goto label_5a23d8;
        case 0x5a23f8u: goto label_5a23f8;
        case 0x5a2408u: goto label_5a2408;
        case 0x5a2420u: goto label_5a2420;
        default: break;
    }

    ctx->pc = 0x5a2390u;

    // 0x5a2390: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5a2390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5a2394: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5a2394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5a2398: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5a2398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5a239c: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5a239cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a23a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5a23a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5a23a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5a23a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5a23a8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5a23a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5a23ac: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5a23acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5a23b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a23b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a23b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A23B4u;
    SET_GPR_U32(ctx, 31, 0x5A23BCu);
    ctx->pc = 0x5A23B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A23B4u;
    // 0x5a23b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A23B4u, 0x5A23BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A23BCu;
label_5a23bc:
    // 0x5a23bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5a23bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a23c0: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x5a23c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5a23c4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5A23C4u;
    SET_GPR_U32(ctx, 31, 0x5A23CCu);
    ctx->pc = 0x5A23C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A23C4u;
    // 0x5a23c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5A23C4u, 0x5A23CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A23CCu;
label_5a23cc:
    // 0x5a23cc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5a23ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a23d0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A23D0u;
    SET_GPR_U32(ctx, 31, 0x5A23D8u);
    ctx->pc = 0x5A23D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A23D0u;
    // 0x5a23d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A23D0u, 0x5A23D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A23D8u;
label_5a23d8:
    // 0x5a23d8: 0x12a00016  beqz        $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A23D8u;
    {
        const bool branch_taken_0x5a23d8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A23DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A23D8u;
        // 0x5a23dc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a23d8) {
            ctx->pc = 0x5A2434u;
            goto label_5a2434;
        }
    }
    ctx->pc = 0x5A23E0u;
    // 0x5a23e0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x5a23e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a23e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5a23e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a23e8: 0x52020012  beql        $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5A23E8u;
    {
        const bool branch_taken_0x5a23e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5a23e8) {
            ctx->pc = 0x5A23ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A23E8u;
            // 0x5a23ec: 0xa2b001fc  sb          $s0, 0x1FC($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 508), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A2434u;
            goto label_5a2434;
        }
    }
    ctx->pc = 0x5A23F0u;
    // 0x5a23f0: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x5A23F0u;
    SET_GPR_U32(ctx, 31, 0x5A23F8u);
    ctx->pc = 0x5A23F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A23F0u;
    // 0x5a23f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x5A23F0u, 0x5A23F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A23F8u;
label_5a23f8:
    // 0x5a23f8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5A23F8u;
    {
        const bool branch_taken_0x5a23f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A23FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A23F8u;
        // 0x5a23fc: 0x2e22000b  sltiu       $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a23f8) {
            ctx->pc = 0x5A2430u;
            goto label_5a2430;
        }
    }
    ctx->pc = 0x5A2400u;
    // 0x5a2400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A2400u;
    {
        const bool branch_taken_0x5a2400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a2400) {
            ctx->pc = 0x5A240Cu;
            goto label_5a240c;
        }
    }
    ctx->pc = 0x5A2408u;
label_5a2408:
    // 0x5a2408: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5a2408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_5a240c:
    // 0x5a240c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A240Cu;
    {
        const bool branch_taken_0x5a240c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A240Cu;
        // 0x5a2410: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a240c) {
            ctx->pc = 0x5A2430u;
            goto label_5a2430;
        }
    }
    ctx->pc = 0x5A2414u;
    // 0x5a2414: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x5a2414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x5a2418: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A2418u;
    SET_GPR_U32(ctx, 31, 0x5A2420u);
    ctx->pc = 0x5A241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2418u;
    // 0x5a241c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A2418u, 0x5A2420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2420u;
label_5a2420:
    // 0x5a2420: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x5a2420u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5a2424: 0x5472fff8  bnel        $v1, $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5A2424u;
    {
        const bool branch_taken_0x5a2424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x5a2424) {
            ctx->pc = 0x5A2428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A2424u;
            // 0x5a2428: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A2408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a2408;
        }
    }
    ctx->pc = 0x5A242Cu;
    // 0x5a242c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x5a242cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5a2430:
    // 0x5a2430: 0xa2b001fc  sb          $s0, 0x1FC($s5)
    ctx->pc = 0x5a2430u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 508), (uint8_t)GPR_U32(ctx, 16));
label_5a2434:
    // 0x5a2434: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5a2434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a2438: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5a2438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a243c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5a243cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a2440: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5a2440u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a2444: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5a2444u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a2448: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5a2448u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a244c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a244cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a2450: 0x3e00008  jr          $ra
    ctx->pc = 0x5A2450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A2454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2450u;
        // 0x5a2454: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A2450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A2458u;
}
