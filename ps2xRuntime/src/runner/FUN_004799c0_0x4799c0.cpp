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

// Function: FUN_004799c0
// Address: 0x4799c0 - 0x479a20
void FUN_004799c0_0x4799c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004799c0_0x4799c0");
#endif

    ctx->pc = 0x4799c0u;

    // 0x4799c0: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4799C0u;
    {
        const bool branch_taken_0x4799c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4799C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4799C0u;
        // 0x4799c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4799c0) {
            ctx->pc = 0x479A18u;
            goto label_479a18;
        }
    }
    ctx->pc = 0x4799C8u;
    // 0x4799c8: 0x8c821c48  lw          $v0, 0x1C48($a0)
    ctx->pc = 0x4799c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7240)));
    // 0x4799cc: 0x3c070040  lui         $a3, 0x40
    ctx->pc = 0x4799ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)64 << 16));
    // 0x4799d0: 0x8c831c44  lw          $v1, 0x1C44($a0)
    ctx->pc = 0x4799d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7236)));
    // 0x4799d4: 0x3c080080  lui         $t0, 0x80
    ctx->pc = 0x4799d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)128 << 16));
    // 0x4799d8: 0x30450080  andi        $a1, $v0, 0x80
    ctx->pc = 0x4799d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x4799dc: 0x30460800  andi        $a2, $v0, 0x800
    ctx->pc = 0x4799dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4799e0: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x4799e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x4799e4: 0x472024  and         $a0, $v0, $a3
    ctx->pc = 0x4799e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4799e8: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x4799e8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x4799ec: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x4799ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4799f0: 0x872026  xor         $a0, $a0, $a3
    ctx->pc = 0x4799f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 7));
    // 0x4799f4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x4799f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x4799f8: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x4799f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x4799fc: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x4799fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x479a00: 0x481026  xor         $v0, $v0, $t0
    ctx->pc = 0x479a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 8));
    // 0x479a04: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x479a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x479a08: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x479a08u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x479a0c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x479a0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x479a10: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x479a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x479a14: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x479a14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_479a18:
    // 0x479a18: 0x3e00008  jr          $ra
    ctx->pc = 0x479A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479A18u;
        // 0x479a1c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479A20u;
}
