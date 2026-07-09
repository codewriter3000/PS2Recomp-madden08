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

// Function: FUN_001ef4c8
// Address: 0x1ef4c8 - 0x1ef570
void FUN_001ef4c8_0x1ef4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ef4c8_0x1ef4c8");
#endif

    switch (ctx->pc) {
        case 0x1ef4f8u: goto label_1ef4f8;
        case 0x1ef50cu: goto label_1ef50c;
        case 0x1ef520u: goto label_1ef520;
        case 0x1ef534u: goto label_1ef534;
        default: break;
    }

    ctx->pc = 0x1ef4c8u;

    // 0x1ef4c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ef4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ef4cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1ef4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1ef4d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1ef4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1ef4d4: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x1ef4d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ef4d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ef4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ef4dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ef4dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef4e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1ef4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1ef4e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ef4e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef4e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ef4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ef4ec: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1ef4ecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1ef4f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ef4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ef4f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ef4f8:
    // 0x1ef4f8: 0x2665efb0  addiu       $a1, $s3, -0x1050
    ctx->pc = 0x1ef4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963120));
    // 0x1ef4fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ef4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef500: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ef500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF504u;
    SET_GPR_U32(ctx, 31, 0x1EF50Cu);
    ctx->pc = 0x1EF508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF504u;
    // 0x1ef508: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF504u, 0x1EF50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF50Cu;
label_1ef50c:
    // 0x1ef50c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ef50cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef510: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1EF510u;
    {
        const bool branch_taken_0x1ef510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef510) {
            ctx->pc = 0x1EF514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF510u;
            // 0x1ef514: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF53Cu;
            goto label_1ef53c;
        }
    }
    ctx->pc = 0x1EF518u;
    // 0x1ef518: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EF518u;
    SET_GPR_U32(ctx, 31, 0x1EF520u);
    ctx->pc = 0x1EF51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF518u;
    // 0x1ef51c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EF518u, 0x1EF520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF520u;
label_1ef520:
    // 0x1ef520: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ef520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef524: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ef524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef528: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1ef528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1ef52c: 0xc07b81c  jal         func_1EE070
    ctx->pc = 0x1EF52Cu;
    SET_GPR_U32(ctx, 31, 0x1EF534u);
    ctx->pc = 0x1EF530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF52Cu;
    // 0x1ef530: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE070u, 0x1EF52Cu, 0x1EF534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF534u;
label_1ef534:
    // 0x1ef534: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ef534u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef538: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ef538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1ef53c:
    // 0x1ef53c: 0x2e020016  sltiu       $v0, $s0, 0x16
    ctx->pc = 0x1ef53cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x1ef540: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF540u;
    {
        const bool branch_taken_0x1ef540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef540) {
            ctx->pc = 0x1EF544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF540u;
            // 0x1ef544: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF554u;
            goto label_1ef554;
        }
    }
    ctx->pc = 0x1EF548u;
    // 0x1ef548: 0x1060ffeb  beqz        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1EF548u;
    {
        const bool branch_taken_0x1ef548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF548u;
        // 0x1ef54c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef548) {
            ctx->pc = 0x1EF4F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ef4f8;
        }
    }
    ctx->pc = 0x1EF550u;
    // 0x1ef550: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ef550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ef554:
    // 0x1ef554: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ef554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef558: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ef558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef55c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ef55cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef560: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1ef560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef564: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ef564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef568: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF568u;
        // 0x1ef56c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF570u;
}
