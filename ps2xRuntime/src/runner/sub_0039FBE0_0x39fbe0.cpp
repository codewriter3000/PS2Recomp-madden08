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

// Function: sub_0039FBE0
// Address: 0x39fbe0 - 0x39fc20
void sub_0039FBE0_0x39fbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039FBE0_0x39fbe0");
#endif

    switch (ctx->pc) {
        case 0x39fbfcu: goto label_39fbfc;
        default: break;
    }

    ctx->pc = 0x39fbe0u;

    // 0x39fbe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39fbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39fbe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39fbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39fbe8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x39fbe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fbec: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39FBECu;
    {
        const bool branch_taken_0x39fbec = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x39FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FBECu;
        // 0x39fbf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fbec) {
            ctx->pc = 0x39FC08u;
            goto label_39fc08;
        }
    }
    ctx->pc = 0x39FBF4u;
    // 0x39fbf4: 0xc0e36a6  jal         func_38DA98
    ctx->pc = 0x39FBF4u;
    SET_GPR_U32(ctx, 31, 0x39FBFCu);
    ctx->pc = 0x39FBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FBF4u;
    // 0x39fbf8: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DA98u, 0x39FBF4u, 0x39FBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FBFCu;
label_39fbfc:
    // 0x39fbfc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x39fbfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x39fc00: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x39FC00u;
    {
        const bool branch_taken_0x39fc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC00u;
        // 0x39fc04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fc00) {
            ctx->pc = 0x39FC0Cu;
            goto label_39fc0c;
        }
    }
    ctx->pc = 0x39FC08u;
label_39fc08:
    // 0x39fc08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x39fc08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39fc0c:
    // 0x39fc0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39fc0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39fc10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39fc14: 0x3e00008  jr          $ra
    ctx->pc = 0x39FC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FC14u;
        // 0x39fc18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FC1Cu;
    // 0x39fc1c: 0x0  nop
    ctx->pc = 0x39fc1cu;
    // NOP
}
