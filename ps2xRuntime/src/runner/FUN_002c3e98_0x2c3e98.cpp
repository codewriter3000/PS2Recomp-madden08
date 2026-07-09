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

// Function: FUN_002c3e98
// Address: 0x2c3e98 - 0x2c3ed0
void FUN_002c3e98_0x2c3e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3e98_0x2c3e98");
#endif

    switch (ctx->pc) {
        case 0x2c3eb0u: goto label_2c3eb0;
        default: break;
    }

    ctx->pc = 0x2c3e98u;

    // 0x2c3e98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c3e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c3e9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c3e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c3ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c3ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3ea8: 0xc0b0f96  jal         func_2C3E58
    ctx->pc = 0x2C3EA8u;
    SET_GPR_U32(ctx, 31, 0x2C3EB0u);
    ctx->pc = 0x2C3EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3EA8u;
    // 0x2c3eac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3E58u, 0x2C3EA8u, 0x2C3EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3EB0u;
label_2c3eb0:
    // 0x2c3eb0: 0x278406c8  addiu       $a0, $gp, 0x6C8
    ctx->pc = 0x2c3eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 1736));
    // 0x2c3eb4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2c3eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c3eb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c3eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c3ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3ec0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2c3ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x2c3ec4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c3ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3EC8u;
        // 0x2c3ecc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3ED0u;
}
