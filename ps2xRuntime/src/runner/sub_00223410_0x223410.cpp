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

// Function: sub_00223410
// Address: 0x223410 - 0x2234a8
void sub_00223410_0x223410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223410_0x223410");
#endif

    switch (ctx->pc) {
        case 0x223448u: goto label_223448;
        case 0x223468u: goto label_223468;
        default: break;
    }

    ctx->pc = 0x223410u;

    // 0x223410: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x223410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x223414: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x223414u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223418: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x223418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x22341c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22341cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x223420: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x223420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x223424: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x223424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223428: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x223428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x22342c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x22342cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223430: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x223430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x223434: 0x24523df8  addiu       $s2, $v0, 0x3DF8
    ctx->pc = 0x223434u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 15864));
    // 0x223438: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x223438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x22343c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22343cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x223440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x223444: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x223444u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
label_223448:
    // 0x223448: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x223448u;
    {
        const bool branch_taken_0x223448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x223448) {
            ctx->pc = 0x22344Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223448u;
            // 0x22344c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223470u;
            goto label_223470;
        }
    }
    ctx->pc = 0x223450u;
    // 0x223450: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x223450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x223454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223458: 0x26853330  addiu       $a1, $s4, 0x3330
    ctx->pc = 0x223458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 13104));
    // 0x22345c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x22345cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223460: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223460u;
    SET_GPR_U32(ctx, 31, 0x223468u);
    ctx->pc = 0x223464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223460u;
    // 0x223464: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223460u, 0x223468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223468u;
label_223468:
    // 0x223468: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x223468u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22346c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x22346cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_223470:
    // 0x223470: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x223470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x223474: 0x2e220027  sltiu       $v0, $s1, 0x27
    ctx->pc = 0x223474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
    // 0x223478: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x223478u;
    {
        const bool branch_taken_0x223478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223478u;
        // 0x22347c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223478) {
            ctx->pc = 0x223448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223448;
        }
    }
    ctx->pc = 0x223480u;
    // 0x223480: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x223480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x223484: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x223484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223488: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x223488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22348c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x22348cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x223490: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x223490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223494: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x223494u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x223498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x223498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22349c: 0x3e00008  jr          $ra
    ctx->pc = 0x22349Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2234A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22349Cu;
        // 0x2234a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22349Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2234A4u;
    // 0x2234a4: 0x0  nop
    ctx->pc = 0x2234a4u;
    // NOP
}
