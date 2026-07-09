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

// Function: FUN_002c0498
// Address: 0x2c0498 - 0x2c04cc
void FUN_002c0498_0x2c0498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c0498_0x2c0498");
#endif

    switch (ctx->pc) {
        case 0x2c04b0u: goto label_2c04b0;
        default: break;
    }

    ctx->pc = 0x2c0498u;

    // 0x2c0498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c0498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c049c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2c049cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c04a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c04a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c04a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c04a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c04a8: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C04A8u;
    SET_GPR_U32(ctx, 31, 0x2C04B0u);
    ctx->pc = 0x2C04ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C04A8u;
    // 0x2c04ac: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C04A8u, 0x2C04B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C04B0u;
label_2c04b0:
    // 0x2c04b0: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C04B0u;
    {
        const bool branch_taken_0x2c04b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C04B0u;
        // 0x2c04b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c04b0) {
            ctx->pc = 0x2C04BCu;
            goto label_2c04bc;
        }
    }
    ctx->pc = 0x2C04B8u;
    // 0x2c04b8: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x2c04b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
label_2c04bc:
    // 0x2c04bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c04bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c04c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c04c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c04c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C04C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C04C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C04C4u;
        // 0x2c04c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C04C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C04CCu;
}
